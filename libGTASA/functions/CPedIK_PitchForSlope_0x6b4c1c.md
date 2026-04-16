# Function: `PitchForSlope`

> **Qualified Name:** `CPedIK::PitchForSlope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4c1c` |
| **Signature** | `void PitchForSlope(CPedIK * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 498 |
| **Body Range** | `0x6b4c1c` .. `0x6b53e3` |

## Function Metadata

**Comment:**

PedIK.cpp:428
DWARF DIE: dbe217
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PitchForSlope(CPedIK * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4c1c
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: void PitchForSlope(CPedIK * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: RotateX @ 0x31c330 | CMatrix
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: float | float
 * TYPE: RwObject * | RwObject
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 * TYPE: RtQuat * | RtQuat
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: ePedState | ePedState
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedIK * | CPedIK
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpClump * | RpClump
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CTask * | CTask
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
 * TYPE: CPedFlags * | CPedFlags
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:428
   DWARF DIE: dbe217
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PitchForSlope(CPedIK * this) */

void __thiscall CPedIK::PitchForSlope(CPedIK *this)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  ePedState eVar3;
  int iVar4;
  RwInt32 RVar5;
  RpClump *pClump;
  RpHAnimHierarchy *hierarchy;
  CTask *pCVar6;
  RwMatrix *pRVar7;
  CPed *pCVar8;
  RwObject *pRVar9;
  CMatrix *pCVar10;
  byte bVar11;
  ulong uVar12;
  RtQuat *pRVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CMatrix CStack_170;
  CMatrix CStack_120;
  CMatrix local_d0;
  
                    /* Unresolved local var: bool TEST_ABS_FOR_HIPS@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: bool bOnTheGround@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  pClump = (RpClump *)(this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject;
  lVar15 = *(long *)(&(pClump->object).type + ClumpOffset);
  hierarchy = GetAnimHierarchyFromSkinClump(pClump);
  pCVar8 = this->m_pPed;
  eVar3 = pCVar8->m_nPedState & ~PED_IDLE;
  if (eVar3 == PED_DIE) {
    bVar11 = 1;
  }
  else {
    bVar11 = (byte)(pCVar8->m_nPedFlags).field_0xa >> 4 & 1;
  }
  fVar16 = this->m_fSlopePitch;
  if ((fVar16 < -0.01 || 0.01 < fVar16) && (eVar3 != PED_DIE)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fDesiredLimit@[???]
                       Begin: inline eMoveState GetMoveState(CPed * this) */
    fVar18 = 0.5235988;
    fVar17 = *(float *)(&DAT_0085d6b4 + (ulong)(pCVar8->m_eMoveState == PEDMOVE_WALK) * 4) +
             this->m_fSlopePitchLimitMult * 0.9;
    this->m_fSlopePitchLimitMult = fVar17;
    if ((fVar17 * 0.5235988 < fVar16) || (fVar18 = -0.6108653, fVar16 < fVar17 * -0.6108653)) {
      fVar16 = fVar18 * fVar17;
      this->m_fSlopePitch = fVar16;
    }
  }
  fVar17 = this->m_fSlopeRoll;
  if (((0.01 < fVar17) || (fVar17 < -0.01)) && ((pCVar8->m_nPedState & ~PED_IDLE) != PED_DIE)) {
    if (fVar17 <= 0.7853982) {
      if (-0.7853982 <= fVar17) goto LAB_006b4d78;
      fVar17 = -0.7853982;
    }
    else {
      fVar17 = 0.7853982;
    }
    this->m_fSlopeRoll = fVar17;
  }
LAB_006b4d78:
  fVar17 = this->m_fBodyRoll;
  if ((0.01 < fVar17) || (fVar17 < -0.01)) {
    if (fVar17 <= 0.5235988) {
      if (-0.5235988 <= fVar17) goto LAB_006b4dc4;
      fVar17 = -0.5235988;
    }
    else {
      fVar17 = 0.5235988;
    }
    this->m_fBodyRoll = fVar17;
  }
LAB_006b4dc4:
  if (bVar11 != 0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CMatrix bodyMat@[???]
                       Unresolved local var: CMatrix rotMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    pRVar9 = (pCVar8->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar9 == (RwObject *)0x0) {
      pRVar7 = (RwMatrix *)0x0;
    }
    else {
      pRVar7 = (RwMatrix *)((long)pRVar9->parent + 0x20);
    }
    CMatrix::CMatrix(&CStack_120,pRVar7,false);
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_170.m_pRwMat = (RwMatrix *)0x0;
    CStack_170.m_owner = 0;
    CMatrix::SetTranslate(&CStack_170,0.0,0.0,1.0);
    CMatrix::RotateX(&CStack_170,-this->m_fSlopePitch);
    CMatrix::RotateY(&CStack_170,this->m_fSlopeRoll);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
    operator*(&local_d0,&CStack_120,&CStack_170);
    CMatrix::operator=(&CStack_120,&local_d0);
    CMatrix::~CMatrix(&local_d0);
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_120.tx = CStack_120.tx + 0.0;
    CStack_120.ty = CStack_120.ty + 0.0;
    CStack_120.tz = CStack_120.tz + -1.0;
    CMatrix::UpdateRW(&CStack_120);
    CEntity::UpdateRwFrame((CEntity *)this->m_pPed);
    CMatrix::~CMatrix(&CStack_170);
    CMatrix::~CMatrix(&CStack_120);
    goto LAB_006b53b0;
  }
  if ((0.01 < fVar16) || (fVar16 < -0.01)) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int32 boneIndex@[???]
                       Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[???] */
    RVar5 = RpHAnimIDGetIndex(hierarchy,2);
    pRVar13 = *(RtQuat **)(*(long *)(lVar15 + 0x20) + (long)RVar5 * 0x20 + 0x10);
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar6 = CTaskManager::GetActiveTask(&this->m_pPed->m_pPedIntelligence->m_taskManager);
    if (pCVar6 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar6 = CTaskManager::GetActiveTask(&this->m_pPed->m_pPedIntelligence->m_taskManager);
      iVar4 = (*pCVar6->_vptr_CTask[5])();
      if (iVar4 == 0x403) {
        RtQuatRotate(pRVar13,&ZaxisIK,(this->m_fSlopePitch * 180.0) / 3.1415927,rwCOMBINEPRECONCAT);
        pCVar1 = &this->m_pPed->m_nPedFlags;
        puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
        uVar12 = *(ulong *)pCVar1;
        *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
        *(ulong *)pCVar1 = uVar12 | 0x400000000000;
        goto LAB_006b5278;
      }
    }
                    /* Begin: lexical_block_4_4
                       Unresolved local var: float fApplyAngle@[???]
                       Unresolved local var: float fHipAngle@[???]
                       Unresolved local var: CMatrix bodyMat@[???]
                       Unresolved local var: CMatrix rotMat@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
    RtQuatRotate(pRVar13,&ZaxisIK,((this->m_fSlopePitch * -180.0) / 3.1415927) * 0.75,
                 rwCOMBINEPRECONCAT);
    pCVar1 = &this->m_pPed->m_nPedFlags;
    puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
    uVar12 = *(ulong *)pCVar1;
    *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
    *(ulong *)pCVar1 = uVar12 | 0x400000000000;
    pRVar7 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x33);
                    /* Begin: inline float ASin(float f) */
    fVar16 = asinf(pRVar7[RVar5].up.z);
    fVar17 = this->m_fSlopePitch;
    lVar14 = *(long *)(lVar15 + 0x20);
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x33);
    RtQuatRotate(*(RtQuat **)(lVar14 + (long)RVar5 * 0x20 + 0x10),&ZaxisIK,fVar16 * 30.0 * fVar17,
                 rwCOMBINEPOSTCONCAT);
    lVar14 = *(long *)(lVar15 + 0x20);
                    /* Begin: inline float Max(float v1, float v2) */
    fVar17 = -(fVar16 * this->m_fSlopePitch);
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x34);
    RtQuatRotate(*(RtQuat **)(lVar14 + (long)RVar5 * 0x20 + 0x10),&ZaxisIK,fVar17 * -30.0,
                 rwCOMBINEPOSTCONCAT);
    fVar17 = this->m_fSlopePitch;
    lVar14 = *(long *)(lVar15 + 0x20);
    if (fVar16 <= 0.0) {
      fVar16 = 0.0;
    }
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x35);
    RtQuatRotate(*(RtQuat **)(lVar14 + (long)RVar5 * 0x20 + 0x10),&ZaxisIK,fVar16 * -30.0 * fVar17,
                 rwCOMBINEPOSTCONCAT);
    pRVar7 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x29);
                    /* Begin: inline float ASin(float f) */
    fVar16 = asinf(pRVar7[RVar5].up.z);
    fVar17 = this->m_fSlopePitch;
    lVar14 = *(long *)(lVar15 + 0x20);
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x29);
    RtQuatRotate(*(RtQuat **)(lVar14 + (long)RVar5 * 0x20 + 0x10),&ZaxisIK,fVar16 * 30.0 * fVar17,
                 rwCOMBINEPOSTCONCAT);
    lVar14 = *(long *)(lVar15 + 0x20);
    fVar17 = -(fVar16 * this->m_fSlopePitch);
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x2a);
    RtQuatRotate(*(RtQuat **)(lVar14 + (long)RVar5 * 0x20 + 0x10),&ZaxisIK,fVar17 * -30.0,
                 rwCOMBINEPOSTCONCAT);
    fVar17 = this->m_fSlopePitch;
    lVar14 = *(long *)(lVar15 + 0x20);
    if (fVar16 <= 0.0) {
      fVar16 = 0.0;
    }
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x2b);
    RtQuatRotate(*(RtQuat **)(lVar14 + (long)RVar5 * 0x20 + 0x10),&ZaxisIK,fVar16 * -30.0 * fVar17,
                 rwCOMBINEPOSTCONCAT);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    pRVar9 = (this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar9 == (RwObject *)0x0) {
      pRVar7 = (RwMatrix *)0x0;
    }
    else {
      pRVar7 = (RwMatrix *)((long)pRVar9->parent + 0x20);
    }
    CMatrix::CMatrix(&CStack_120,pRVar7,false);
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_170.m_pRwMat = (RwMatrix *)0x0;
    CStack_170.m_owner = 0;
    CMatrix::SetTranslate(&CStack_170,0.0,0.0,0.0);
    CMatrix::RotateX(&CStack_170,this->m_fSlopePitch * -0.5);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
    operator*(&local_d0,&CStack_120,&CStack_170);
    CMatrix::operator=(&CStack_120,&local_d0);
    CMatrix::~CMatrix(&local_d0);
    fVar16 = sinf(this->m_fSlopePitch);
    fVar16 = fVar16 * 0.75;
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    pCVar10 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar18 = pCVar10->xy;
    fVar19 = pCVar10->yy;
    fVar20 = pCVar10->zy;
                    /* Begin: inline float Cos(float f) */
    fVar17 = cosf(this->m_fSlopeRoll);
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_120.tx = CStack_120.tx + fVar18 * fVar16 + 0.0;
    CStack_120.ty = CStack_120.ty + fVar19 * fVar16 + 0.0;
    CStack_120.tz = 0.3 / fVar17 + -0.3 + CStack_120.tz + fVar20 * fVar16;
    CMatrix::UpdateRW(&CStack_120);
    CEntity::UpdateRwFrame((CEntity *)this->m_pPed);
    CMatrix::~CMatrix(&CStack_170);
    CMatrix::~CMatrix(&CStack_120);
  }
  else {
    this->m_fSlopePitch = 0.0;
  }
LAB_006b5278:
  if ((0.01 < this->m_fSlopeRoll) || (this->m_fSlopeRoll < -0.01)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 boneIndex@[???]
                       Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[???]
                       Unresolved local var: float fFootYaw@[???]
                       Unresolved local var: RwV3d PitchAxis@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x2b);
    lVar14 = (long)RVar5;
    pRVar13 = *(RtQuat **)(*(long *)(lVar15 + 0x20) + lVar14 * 0x20 + 0x10);
    pRVar7 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    fVar16 = atan2f(pRVar7[lVar14].at.y,pRVar7[lVar14].at.x);
    fVar16 = CGeneral::LimitRadianAngle(fVar16 - this->m_pPed->m_fCurrentHeading);
    local_d0.xx = 0.0;
    local_d0.yx = cosf(fVar16);
                    /* Begin: inline float Sin(float f) */
    local_d0.zx = sinf(fVar16);
    RtQuatRotate(pRVar13,(RwV3d *)&local_d0,(this->m_fSlopeRoll * 180.0) / 3.1415927,
                 rwCOMBINEPRECONCAT);
    RVar5 = RpHAnimIDGetIndex(hierarchy,0x35);
    lVar14 = (long)RVar5;
    pRVar13 = *(RtQuat **)(*(long *)(lVar15 + 0x20) + lVar14 * 0x20 + 0x10);
    pRVar7 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    fVar16 = atan2f(pRVar7[lVar14].at.y,pRVar7[lVar14].at.x);
    fVar16 = CGeneral::LimitRadianAngle(fVar16 - this->m_pPed->m_fCurrentHeading);
    local_d0.yx = cosf(fVar16);
                    /* Begin: inline float Sin(float f) */
    local_d0.zx = sinf(fVar16);
    RtQuatRotate(pRVar13,(RwV3d *)&local_d0,(this->m_fSlopeRoll * 180.0) / 3.1415927,
                 rwCOMBINEPRECONCAT);
    pCVar1 = &this->m_pPed->m_nPedFlags;
    puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
    uVar12 = *(ulong *)pCVar1;
    *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
    *(ulong *)pCVar1 = uVar12 | 0x400000000000;
  }
  else {
    this->m_fSlopeRoll = 0.0;
  }
LAB_006b53b0:
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
  this->m_flags = this->m_flags & 0xfffffff7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b4c1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b4c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8)` | Load value from memory address |
| 10 | `0x6b4c4c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b4c54` | **LOAD** | `(unique, 0x10000842, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6b4c54` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b4c54` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b4c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b4c54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000842, 8)` | Type cast without changing bit representation |
| 16 | `0x6b4c58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6b4c5c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8)` | Load value from memory address |
| 18 | `0x6b4c5c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b4c5c` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b4c5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000067e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6b4c5c` | **CAST** | `(unique, 0x1000084a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 22 | `0x6b4c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6b4c60` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6b4c60` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6b4c60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b4c60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6b4c60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6b4c60` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b4c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 30 | `0x6b4c64` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b4c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6b4c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b4c70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 34 | `0x6b4c74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 35 | `0x6b4c78` | **CBRANCH** | `` | `(ram, 0x6b4c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6b4c7c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x6b4c80` | **BRANCH** | `` | `(ram, 0x6b4c8c, 1)` | Unconditional jump to target address |
| 38 | `0x6b4c84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x6b4c84` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b4c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000696, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b4c88` | **INT_RIGHT** | `(unique, 0x100002c6, 1)` | `(unique, 0x10000852, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x6b4c88` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x100002c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x6b4c88` | **CAST** | `(unique, 0x10000852, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 44 | `0x6b4c8c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x81f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6b4c90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6b4c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b4ca4` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 48 | `0x6b4ca8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 49 | `0x6b4cb4` | **CBRANCH** | `` | `(ram, 0x6b4d1c, 1), (unique, 0x100002d3, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6b4cb4` | **BOOL_OR** | `(unique, 0x100002d3, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 51 | `0x6b4cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 52 | `0x6b4cbc` | **CBRANCH** | `` | `(ram, 0x6b4d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6b4cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6b4cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b4cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 56 | `0x6b4cd4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x6b4cd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x6b4cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b4ce0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 60 | `0x6b4ce0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000030e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6b4ce0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000853, 8)` | Load value from memory address |
| 62 | `0x6b4ce0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0x85d6b4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b4ce0` | **CAST** | `(unique, 0x10000853, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 64 | `0x6b4ce8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f060a92, 4)` | Direct copy/assignment of a value |
| 65 | `0x6b4cec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 66 | `0x6b4cec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x6b4cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 68 | `0x6b4cf0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b4cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b4cf4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3f060a92, 4)` | Floating-point multiplication |
| 71 | `0x6b4cfc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 72 | `0x6b4cfc` | **CBRANCH** | `` | `(ram, 0x6b4d14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6b4d04` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf1c61ab, 4)` | Direct copy/assignment of a value |
| 74 | `0x6b4d08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xbf1c61ab, 4)` | Floating-point multiplication |
| 75 | `0x6b4d0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 76 | `0x6b4d10` | **CBRANCH** | `` | `(ram, 0x6b4d1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6b4d14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 78 | `0x6b4d14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6b4d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 80 | `0x6b4d18` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b4d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b4d1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x6b4d1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6b4d1c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6b4d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b4d24` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 87 | `0x6b4d24` | **CBRANCH** | `` | `(ram, 0x6b4d30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6b4d28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 89 | `0x6b4d2c` | **CBRANCH** | `` | `(ram, 0x6b4d78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6b4d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6b4d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b4d34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 93 | `0x6b4d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 94 | `0x6b4d3c` | **CBRANCH** | `` | `(ram, 0x6b4d78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6b4d4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f490fdb, 4)` | Floating-point less-than-or-equal |
| 96 | `0x6b4d4c` | **CBRANCH** | `` | `(ram, 0x6b4d5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6b4d54` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f490fdb, 4)` | Direct copy/assignment of a value |
| 98 | `0x6b4d58` | **BRANCH** | `` | `(ram, 0x6b4d74, 1)` | Unconditional jump to target address |
| 99 | `0x6b4d64` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 100 | `0x6b4d68` | **CBRANCH** | `` | `(ram, 0x6b4d78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6b4d70` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbf490fdb, 4)` | Direct copy/assignment of a value |
| 102 | `0x6b4d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 103 | `0x6b4d74` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6b4d74` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b4d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b4d78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x6b4d78` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6b4d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6b4d80` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 110 | `0x6b4d80` | **CBRANCH** | `` | `(ram, 0x6b4d8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6b4d84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 112 | `0x6b4d88` | **CBRANCH** | `` | `(ram, 0x6b4dc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6b4d98` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f060a92, 4)` | Floating-point less-than-or-equal |
| 114 | `0x6b4d98` | **CBRANCH** | `` | `(ram, 0x6b4da8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6b4da0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f060a92, 4)` | Direct copy/assignment of a value |
| 116 | `0x6b4da4` | **BRANCH** | `` | `(ram, 0x6b4dc0, 1)` | Unconditional jump to target address |
| 117 | `0x6b4db0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf060a92, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 118 | `0x6b4db4` | **CBRANCH** | `` | `(ram, 0x6b4dc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6b4dbc` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xbf060a92, 4)` | Direct copy/assignment of a value |
| 120 | `0x6b4dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 121 | `0x6b4dc0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6b4dc0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6b4dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6b4dc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x6b4dc4` | **CBRANCH** | `` | `(ram, 0x6b4ddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6b4dc4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6b4dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6b4dc8` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6b4dc8` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6b4dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ca, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b4dcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x6b4dcc` | **CBRANCH** | `` | `(ram, 0x6b4e9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6b4dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6b4dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b4dd4` | **INT_ADD** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x20, 8)` | Integer addition |
| 136 | `0x6b4dd4` | **CAST** | `(unique, 0x1000085b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 137 | `0x6b4dd4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000863, 8)` | Type cast without changing bit representation |
| 138 | `0x6b4dd8` | **BRANCH** | `` | `(ram, 0x6b4ea0, 1)` | Unconditional jump to target address |
| 139 | `0x6b4de0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 140 | `0x6b4de0` | **CBRANCH** | `` | `(ram, 0x6b4df4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6b4de4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 142 | `0x6b4de8` | **CBRANCH** | `` | `(ram, 0x6b4df4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6b4dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x6b4dec` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6b4dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6b4df0` | **BRANCH** | `` | `(ram, 0x6b5278, 1)` | Unconditional jump to target address |
| 147 | `0x6b4dfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 148 | `0x6b4dfc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b4dfc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b4dfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b4dfc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b4dfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b4dfc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b4e00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 155 | `0x6b4e00` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b4e04` | **INT_ADD** | `(unique, 0x10000873, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 157 | `0x6b4e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x6b4e04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8)` | Type cast without changing bit representation |
| 159 | `0x6b4e08` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 160 | `0x6b4e0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x6b4e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6b4e10` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer multiplication |
| 163 | `0x6b4e10` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 164 | `0x6b4e14` | **INT_ADD** | `(unique, 0x1000087b, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 165 | `0x6b4e14` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x6b4e14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 167 | `0x6b4e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b4e1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 169 | `0x6b4e1c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6b4e1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6b4e1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b4e1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b4e1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b4e1c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b4e20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x6b4e20` | **CBRANCH** | `` | `(ram, 0x6b4f58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6b4e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8)` | Load value from memory address |
| 178 | `0x6b4e24` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6b4e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x6b4e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6b4e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6b4e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 183 | `0x6b4e30` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b4e30` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b4e30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b4e30` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b4e30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b4e30` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b4e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 190 | `0x6b4e34` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b4e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6b4e38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6b4e3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 194 | `0x6b4e3c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b4e3c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b4e3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b4e3c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b4e3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b4e3c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b4e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| 201 | `0x6b4e44` | **CBRANCH** | `` | `(ram, 0x6b4f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6b4e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x6b4e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6b4e64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 205 | `0x6b4e68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 206 | `0x6b4e74` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x40b0, 8), (unique, 0x10000316, 8), (...` | Direct function call |
| 207 | `0x6b4e74` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6b4e74` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6b4e74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6b4e74` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6b4e74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6b4e74` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6b4e74` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6b4e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000426, 8)` | Load value from memory address |
| 215 | `0x6b4e78` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b4e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6b4e80` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6b4e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b4e84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000883, 8)` | Load value from memory address |
| 220 | `0x6b4e84` | **CAST** | `(unique, 0x10000883, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 221 | `0x6b4e88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000088b, 8)` | Load value from memory address |
| 222 | `0x6b4e88` | **CAST** | `(unique, 0x1000088b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 223 | `0x6b4e8c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 224 | `0x6b4e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000893, 8), (register, 0x4058, 8)` | Store value to memory address |
| 225 | `0x6b4e90` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6b4e90` | **CAST** | `(unique, 0x10000893, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x6b4e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089b, 8), (register, 0x4050, 8)` | Store value to memory address |
| 228 | `0x6b4e94` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b4e94` | **CAST** | `(unique, 0x1000089b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 230 | `0x6b4e98` | **BRANCH** | `` | `(ram, 0x6b5278, 1)` | Unconditional jump to target address |
| 231 | `0x6b4e9c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x6b4ea0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6b4ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6b4ea8` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 235 | `0x6b4ea8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6b4ea8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6b4ea8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6b4ea8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6b4ebc` | **COPY** | `(stack, 0xfffffffffffffed0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 240 | `0x6b4ec0` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x6b4ec8` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 242 | `0x6b4ec8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6b4ec8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6b4ec8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6b4ec8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6b4ec8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6b4ec8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6b4ecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x6b4ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6b4ed4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 251 | `0x6b4ed8` | **CALL** | `` | `(ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 252 | `0x6b4ed8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6b4ed8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6b4ed8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6b4ed8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6b4ed8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6b4ed8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b4edc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x6b4edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6b4ee4` | **CALL** | `` | `(ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 261 | `0x6b4ee4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b4ee4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6b4ee4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b4ee4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b4ee4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b4ee4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b4ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6b4eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6b4ef4` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 270 | `0x6b4ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6b4ef4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6b4ef4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6b4ef4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6b4ef4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b4ef4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b4ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6b4efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6b4f00` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 279 | `0x6b4f00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6b4f00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6b4f00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6b4f00` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6b4f00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6b4f00` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6b4f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6b4f08` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 287 | `0x6b4f08` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6b4f08` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6b4f08` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6b4f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6b4f18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x0, 4)` | Floating-point addition |
| 295 | `0x6b4f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x0, 4)` | Floating-point addition |
| 296 | `0x6b4f30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 297 | `0x6b4f38` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 298 | `0x6b4f38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6b4f38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6b4f38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6b4f38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6b4f38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6b4f38` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6b4f3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000476, 8)` | Load value from memory address |
| 305 | `0x6b4f3c` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6b4f40` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x1000086b, 8)` | Direct function call |
| 307 | `0x6b4f40` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6b4f40` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6b4f40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6b4f40` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6b4f40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6b4f40` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6b4f40` | **CAST** | `(unique, 0x1000086b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 314 | `0x6b4f48` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 315 | `0x6b4f48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6b4f48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6b4f48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6b4f48` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6b4f48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6b4f48` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6b4f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6b4f50` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 323 | `0x6b4f50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6b4f50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6b4f50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6b4f50` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6b4f50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6b4f50` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6b4f54` | **BRANCH** | `` | `(ram, 0x6b53b0, 1)` | Unconditional jump to target address |
| 330 | `0x6b4f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6b4f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6b4f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6b4f58` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6b4f5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x6b4f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6b4f74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3340000, 4)` | Floating-point multiplication |
| 337 | `0x6b4f78` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 338 | `0x6b4f80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 339 | `0x6b4f90` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x40b0, 8), (unique, 0x1000031e, 8), (...` | Direct function call |
| 340 | `0x6b4f90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6b4f90` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6b4f90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6b4f90` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6b4f90` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6b4f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 346 | `0x6b4f94` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6b4f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6b4fa0` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6b4fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000716, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6b4fa4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a3, 8)` | Load value from memory address |
| 351 | `0x6b4fa4` | **CAST** | `(unique, 0x100008a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 352 | `0x6b4fa8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ab, 8)` | Load value from memory address |
| 353 | `0x6b4fa8` | **CAST** | `(unique, 0x100008ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 354 | `0x6b4fac` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 355 | `0x6b4fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b3, 8), (register, 0x4058, 8)` | Store value to memory address |
| 356 | `0x6b4fb0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6b4fb0` | **CAST** | `(unique, 0x100008b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 358 | `0x6b4fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bb, 8), (register, 0x4050, 8)` | Store value to memory address |
| 359 | `0x6b4fb4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6b4fb4` | **CAST** | `(unique, 0x100008bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 361 | `0x6b4fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 362 | `0x6b4fb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6b4fb8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6b4fb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6b4fb8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6b4fc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x33, 4)` | Direct function call |
| 367 | `0x6b4fc8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6b4fc8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6b4fc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6b4fc8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6b4fcc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 372 | `0x6b4fd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x6b4fd4` | **PTRADD** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x6b4fd4` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6b4fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6b4fd8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 377 | `0x6b4fd8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6b4fd8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6b4fd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6b4fd8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6b4fe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x6b4fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6b4fe4` | **INT_ADD** | `(unique, 0x100008c3, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 384 | `0x6b4fe4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x6b4fe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008c3, 8)` | Type cast without changing bit representation |
| 386 | `0x6b4fec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 387 | `0x6b4ff8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 388 | `0x6b4ffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x33, 4)` | Direct function call |
| 389 | `0x6b4ffc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6b4ffc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6b4ffc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6b4ffc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6b5000` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 394 | `0x6b5004` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 395 | `0x6b5004` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 396 | `0x6b5008` | **INT_ADD** | `(unique, 0x100008cb, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 397 | `0x6b5008` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x6b5008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 399 | `0x6b5018` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x10000326, 8), (...` | Direct function call |
| 400 | `0x6b5018` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6b5018` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6b5018` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6b5018` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6b5018` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6b501c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x6b501c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6b5020` | **INT_ADD** | `(unique, 0x100008d3, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 408 | `0x6b5020` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x6b5020` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008d3, 8)` | Type cast without changing bit representation |
| 410 | `0x6b502c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 411 | `0x6b502c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 412 | `0x6b5030` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 413 | `0x6b5030` | **CBRANCH** | `` | `(ram, 0x6b5034, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 414 | `0x6b5030` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 415 | `0x6b5034` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6b503c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| 417 | `0x6b5040` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x34, 4)` | Direct function call |
| 418 | `0x6b5040` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6b5040` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6b5040` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6b5040` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6b5044` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x6b5048` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 424 | `0x6b5048` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 425 | `0x6b504c` | **INT_ADD** | `(unique, 0x100008db, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 426 | `0x6b504c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x6b504c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| 428 | `0x6b505c` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x1000032e, 8), (...` | Direct function call |
| 429 | `0x6b505c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6b505c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6b505c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6b505c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6b505c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6b5060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x6b5060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6b5064` | **INT_ADD** | `(unique, 0x100008e3, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 437 | `0x6b5064` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x6b5064` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008e3, 8)` | Type cast without changing bit representation |
| 439 | `0x6b5068` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 440 | `0x6b5068` | **CBRANCH** | `` | `(ram, 0x6b506c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 441 | `0x6b5068` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 442 | `0x6b506c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| 443 | `0x6b506c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6b5078` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 445 | `0x6b507c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x35, 4)` | Direct function call |
| 446 | `0x6b507c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6b507c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6b507c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6b507c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6b5080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 451 | `0x6b5084` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 452 | `0x6b5084` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 453 | `0x6b5088` | **INT_ADD** | `(unique, 0x100008eb, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 454 | `0x6b5088` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x6b5088` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008eb, 8)` | Type cast without changing bit representation |
| 456 | `0x6b5098` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x10000336, 8), (...` | Direct function call |
| 457 | `0x6b5098` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6b5098` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6b5098` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6b5098` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6b5098` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6b50a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 463 | `0x6b50a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6b50a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6b50a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6b50a0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6b50b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x29, 4)` | Direct function call |
| 468 | `0x6b50b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6b50b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6b50b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6b50b0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6b50b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 473 | `0x6b50bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 474 | `0x6b50bc` | **PTRADD** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x6b50bc` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6b50bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6b50c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 478 | `0x6b50c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6b50c0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6b50c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6b50c0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6b50c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x6b50c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6b50c8` | **INT_ADD** | `(unique, 0x100008f3, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 485 | `0x6b50c8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x6b50c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008f3, 8)` | Type cast without changing bit representation |
| 487 | `0x6b50d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 488 | `0x6b50dc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 489 | `0x6b50e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x29, 4)` | Direct function call |
| 490 | `0x6b50e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6b50e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6b50e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6b50e0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6b50e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 495 | `0x6b50e8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 496 | `0x6b50e8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 497 | `0x6b50ec` | **INT_ADD** | `(unique, 0x100008fb, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 498 | `0x6b50ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x6b50ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008fb, 8)` | Type cast without changing bit representation |
| 500 | `0x6b50fc` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x1000033e, 8), (...` | Direct function call |
| 501 | `0x6b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6b50fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6b50fc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6b50fc` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6b5100` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x6b5100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6b5104` | **INT_ADD** | `(unique, 0x10000903, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 509 | `0x6b5104` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 510 | `0x6b5104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000903, 8)` | Type cast without changing bit representation |
| 511 | `0x6b5110` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 512 | `0x6b5110` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 513 | `0x6b5114` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 514 | `0x6b5114` | **CBRANCH** | `` | `(ram, 0x6b5118, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 515 | `0x6b5114` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 516 | `0x6b5118` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| 517 | `0x6b5118` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6b511c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2a, 4)` | Direct function call |
| 519 | `0x6b511c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6b511c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6b511c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6b511c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6b5120` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 524 | `0x6b5124` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 525 | `0x6b5124` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 526 | `0x6b5128` | **INT_ADD** | `(unique, 0x1000090b, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 527 | `0x6b5128` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x6b5128` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000090b, 8)` | Type cast without changing bit representation |
| 529 | `0x6b5138` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x10000346, 8), (...` | Direct function call |
| 530 | `0x6b5138` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6b5138` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6b5138` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6b5138` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6b5138` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6b513c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x6b513c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6b5140` | **INT_ADD** | `(unique, 0x10000913, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 538 | `0x6b5140` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x6b5140` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000913, 8)` | Type cast without changing bit representation |
| 540 | `0x6b5144` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 541 | `0x6b5144` | **CBRANCH** | `` | `(ram, 0x6b5148, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 542 | `0x6b5144` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x6b5148` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| 544 | `0x6b5148` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6b5154` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 546 | `0x6b5158` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2b, 4)` | Direct function call |
| 547 | `0x6b5158` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6b5158` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6b5158` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6b5158` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6b515c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 552 | `0x6b5160` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer multiplication |
| 553 | `0x6b5160` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 554 | `0x6b5164` | **INT_ADD** | `(unique, 0x1000091b, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 555 | `0x6b5164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x6b5164` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000091b, 8)` | Type cast without changing bit representation |
| 557 | `0x6b5174` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x1000034e, 8), (...` | Direct function call |
| 558 | `0x6b5174` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6b5174` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6b5174` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6b5174` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6b5174` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6b5178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000506, 8)` | Load value from memory address |
| 564 | `0x6b5178` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6b517c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x6b517c` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6b517c` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6b517c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ea, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6b5180` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 570 | `0x6b5180` | **CBRANCH** | `` | `(ram, 0x6b5190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 571 | `0x6b5184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x6b5184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6b5188` | **INT_ADD** | `(unique, 0x1000092b, 8)` | `(unique, 0x10000923, 8), (const, 0x20, 8)` | Integer addition |
| 574 | `0x6b5188` | **CAST** | `(unique, 0x10000923, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 575 | `0x6b5188` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000092b, 8)` | Type cast without changing bit representation |
| 576 | `0x6b518c` | **BRANCH** | `` | `(ram, 0x6b5194, 1)` | Unconditional jump to target address |
| 577 | `0x6b5190` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 578 | `0x6b5194` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6b5194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6b519c` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 581 | `0x6b519c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6b519c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6b519c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6b519c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6b51b0` | **COPY** | `(stack, 0xfffffffffffffed0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 586 | `0x6b51b4` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 587 | `0x6b51b8` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 588 | `0x6b51b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6b51b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6b51b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6b51b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6b51b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6b51b8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6b51bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x6b51bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6b51c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 597 | `0x6b51cc` | **CALL** | `` | `(ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 598 | `0x6b51cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6b51cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6b51cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6b51cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6b51cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6b51cc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6b51d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6b51d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6b51dc` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 607 | `0x6b51dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6b51dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6b51dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6b51dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6b51dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6b51dc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6b51e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6b51e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6b51e8` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 616 | `0x6b51e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6b51e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6b51e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6b51e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6b51e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6b51e8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6b51ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6b51f0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 624 | `0x6b51f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6b51f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6b51f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6b51f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6b51f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6b51f0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6b51f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x6b51f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6b51f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 633 | `0x6b51f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6b51f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6b51f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6b51f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6b51f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6b51f8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6b51fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 640 | `0x6b51fc` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6b5200` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 642 | `0x6b520c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x6b520c` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6b520c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x1000074e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6b520c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6b520c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6b5210` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x6b5210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6b5214` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 650 | `0x6b5214` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 651 | `0x6b5214` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x6b5214` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x6b5218` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 654 | `0x6b5218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x6b521c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 656 | `0x6b521c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 657 | `0x6b5220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 658 | `0x6b5220` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 659 | `0x6b5224` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 660 | `0x6b5224` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 661 | `0x6b5228` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 662 | `0x6b5228` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6b5228` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6b5228` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6b523c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point addition |
| 666 | `0x6b5240` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point addition |
| 667 | `0x6b5244` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point division |
| 668 | `0x6b5248` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 669 | `0x6b524c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 670 | `0x6b5250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6b525c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 672 | `0x6b525c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6b525c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6b525c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5020, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6b525c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5080, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6b525c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6b525c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6b5260` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000566, 8)` | Load value from memory address |
| 679 | `0x6b5260` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x6b5264` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000933, 8)` | Direct function call |
| 681 | `0x6b5264` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6b5264` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6b5264` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6b5264` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6b5264` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6b5264` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6b5264` | **CAST** | `(unique, 0x10000933, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 688 | `0x6b526c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 689 | `0x6b526c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6b526c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6b526c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6b526c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6b526c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6b526c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6b5270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x6b5274` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 697 | `0x6b5274` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6b5274` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6b5274` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6b5274` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6b5274` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6b5274` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6b5278` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 704 | `0x6b5278` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6b5278` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6b5278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x6b5278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x6b5278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x6b5278` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x6b5278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6b5280` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 712 | `0x6b5280` | **CBRANCH** | `` | `(ram, 0x6b5294, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 713 | `0x6b5284` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 714 | `0x6b5288` | **CBRANCH** | `` | `(ram, 0x6b5294, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 715 | `0x6b528c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 716 | `0x6b528c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6b528c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x6b5290` | **BRANCH** | `` | `(ram, 0x6b53b0, 1)` | Unconditional jump to target address |
| 719 | `0x6b529c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2b, 4)` | Direct function call |
| 720 | `0x6b529c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6b529c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6b529c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6b529c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6b529c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6b529c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6b52a0` | **INT_ADD** | `(unique, 0x1000093b, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 727 | `0x6b52a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x6b52a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000093b, 8)` | Type cast without changing bit representation |
| 729 | `0x6b52a4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 730 | `0x6b52ac` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer multiplication |
| 731 | `0x6b52ac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 732 | `0x6b52b0` | **INT_ADD** | `(unique, 0x10000943, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 733 | `0x6b52b0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 734 | `0x6b52b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000943, 8)` | Type cast without changing bit representation |
| 735 | `0x6b52b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 736 | `0x6b52b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6b52b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6b52b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6b52b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6b52b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6b52b4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6b52bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8)` | Load value from memory address |
| 743 | `0x6b52bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 744 | `0x6b52bc` | **PTRADD** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x6b52bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005a6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6b52bc` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x6b52bc` | **PTRADD** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x6b52bc` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x100005be, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x6b52bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x6b52c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 751 | `0x6b52c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6b52c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6b52c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6b52c0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6b52c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6b52c0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6b52c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8)` | Load value from memory address |
| 758 | `0x6b52c4` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x6b52c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 760 | `0x6b52c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x6b52cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 762 | `0x6b52d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 763 | `0x6b52d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6b52d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6b52d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6b52d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6b52d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6b52d0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6b52d8` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 770 | `0x6b52dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 771 | `0x6b52dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6b52dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6b52dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6b52dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6b52dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6b52dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x6b52dc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6b52e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 779 | `0x6b52e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6b52e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6b52e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6b52e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6b52e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6b52e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6b52e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6b52e8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6b52f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 788 | `0x6b52f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x6b5304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x6b5308` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 791 | `0x6b5310` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 792 | `0x6b5318` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x40a8, 8), (unique, 0x1000094b, 8), (...` | Direct function call |
| 793 | `0x6b5318` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6b5318` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6b5318` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6b5318` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6b5318` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6b5318` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6b5318` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6b5318` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6b5318` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6b5318` | **CAST** | `(unique, 0x1000094b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 803 | `0x6b5324` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x35, 4)` | Direct function call |
| 804 | `0x6b5324` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6b5324` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6b5324` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6b5324` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6b5324` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6b5324` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6b5324` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6b5324` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6b5324` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6b5328` | **INT_ADD** | `(unique, 0x10000953, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 814 | `0x6b5328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 815 | `0x6b5328` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000953, 8)` | Type cast without changing bit representation |
| 816 | `0x6b532c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 817 | `0x6b5334` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer multiplication |
| 818 | `0x6b5334` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 819 | `0x6b5338` | **INT_ADD** | `(unique, 0x1000095b, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 820 | `0x6b5338` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 821 | `0x6b5338` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000095b, 8)` | Type cast without changing bit representation |
| 822 | `0x6b533c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 823 | `0x6b533c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6b533c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6b533c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6b533c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6b533c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6b533c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6b533c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6b533c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6b533c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6b5344` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 833 | `0x6b5344` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 834 | `0x6b5344` | **PTRADD** | `(unique, 0x1000060e, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x6b5344` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000060e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x6b5344` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x6b5344` | **PTRADD** | `(unique, 0x10000626, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x6b5344` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x6b5344` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x6b5348` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 841 | `0x6b5348` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6b5348` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6b5348` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6b5348` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6b5348` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6b5348` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6b5348` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6b5348` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6b5348` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6b534c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063e, 8)` | Load value from memory address |
| 851 | `0x6b534c` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x6b5350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 853 | `0x6b5350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x6b5354` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 855 | `0x6b5358` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 856 | `0x6b5358` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6b5358` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6b5358` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6b5358` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6b5358` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6b5358` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6b5358` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6b5358` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6b5358` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6b5360` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 866 | `0x6b5360` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6b5360` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6b5360` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6b5360` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6b5360` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6b5360` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6b5360` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6b5360` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6b5360` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6b536c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 876 | `0x6b536c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6b536c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6b536c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6b536c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6b536c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6b536c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6b536c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6b536c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6b536c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6b5374` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 886 | `0x6b5374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x6b5378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x6b5384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 889 | `0x6b5388` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 890 | `0x6b538c` | **CALL** | `` | `(ram, 0x31d160, 8), (register, 0x40a8, 8), (unique, 0x10000963, 8), (...` | Direct function call |
| 891 | `0x6b538c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6b538c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6b538c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6b538c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6b538c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6b538c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6b538c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6b538c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6b538c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6b538c` | **CAST** | `(unique, 0x10000963, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 901 | `0x6b5390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000656, 8)` | Load value from memory address |
| 902 | `0x6b5390` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6b5394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6b5398` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6b5398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000079e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x6b539c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096b, 8)` | Load value from memory address |
| 907 | `0x6b539c` | **CAST** | `(unique, 0x1000096b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 908 | `0x6b53a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000973, 8)` | Load value from memory address |
| 909 | `0x6b53a0` | **CAST** | `(unique, 0x10000973, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 910 | `0x6b53a4` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 911 | `0x6b53a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097b, 8), (register, 0x4058, 8)` | Store value to memory address |
| 912 | `0x6b53a8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6b53a8` | **CAST** | `(unique, 0x1000097b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 914 | `0x6b53ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000983, 8), (register, 0x4050, 8)` | Store value to memory address |
| 915 | `0x6b53ac` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6b53ac` | **CAST** | `(unique, 0x10000983, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 917 | `0x6b53b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 918 | `0x6b53b0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x6b53b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6b53b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 921 | `0x6b53b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 922 | `0x6b53b8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6b53b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x6b53e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 925 | `0x6b53e0` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_DIV | Floating-point division |
| INT_OR | Bitwise OR |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (unique, 0x53700, 4) | ? | — | 339 | 8231 | 7892 |
| fVar17 | (unique, 0x53700, 4) | ? | — | 1859 | 8231 | 6372 |
| fVar17 | (unique, 0x53700, 4) | ? | — | 404 | 8258 | 7854 |
| fVar17 | (unique, 0x53700, 4) | ? | — | 1834 | 8258 | 6424 |
| fVar17 | (register, 0x4050, 4) | ? | — | 343 | 8231 | 7888 |
| fVar17 | (register, 0x4050, 4) | ? | — | 408 | 8258 | 7850 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1225 | 1244 | 19 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1308 | 8349 | 7041 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1289 | 8349 | 7060 |
| fVar17 | (register, 0x5000, 4) | ? | — | 8349 | 8350 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1334 | 1360 | 26 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1481 | 8383 | 6902 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1464 | 8383 | 6919 |
| fVar17 | (register, 0x5000, 4) | ? | — | 8383 | 8384 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1507 | 1533 | 26 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1739 | 1764 | 25 |
| fVar17 | (register, 0x5020, 4) | ? | — | 206 | 256 | 50 |
| fVar17 | (register, 0x5020, 4) | ? | — | 264 | 8234 | 7970 |
| fVar17 | (register, 0x5020, 4) | ? | — | 345 | 8261 | 7916 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1411 | 1428 | 17 |
| fVar16 | (register, 0x5000, 4) | ? | — | 698 | 8276 | 7578 |
| fVar16 | (register, 0x5000, 4) | ? | — | 90 | 8203 | 8113 |
| fVar16 | (register, 0x5000, 4) | ? | — | 256 | 8169 | 7913 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1220 | 4174 | 2954 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1409 | 4173 | 2764 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1680 | 1683 | 3 |
| fVar16 | (register, 0x5000, 4) | ? | — | 799 | 808 | 9 |
| fVar16 | (register, 0x5000, 4) | ? | — | 814 | 829 | 15 |
| fVar16 | (register, 0x5000, 4) | ? | — | 914 | 923 | 9 |
| fVar16 | (register, 0x5000, 4) | ? | — | 929 | 941 | 12 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1353 | 4174 | 2821 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1348 | 4174 | 2826 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1526 | 4173 | 2647 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1521 | 4173 | 2652 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1683 | 1736 | 53 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 1721 | 1734 | 13 |
| fVar18 | (register, 0x5040, 4) | ? | — | 256 | 4520 | 4264 |
| fVar18 | (register, 0x5040, 4) | ? | — | 200 | 4520 | 4320 |
| fVar18 | (register, 0x5040, 4) | ? | — | 232 | 4520 | 4288 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1715 | 1732 | 17 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 1727 | 1736 | 9 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 412 | 10326 | 9914 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1561 | 10342 | 8781 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 67 | 10324 | 10257 |
| bVar11 | (unique, 0x81f00, 1) | ? | — | 10204 | 10205 | 1 |
| bVar11 | (register, 0x4048, 1) | ? | — | 409 | 10205 | 9796 |
| bVar11 | (register, 0x4048, 1) | ? | — | 10205 | 10206 | 1 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1707 | 10347 | 8640 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 775 | 872 | 97 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 890 | 970 | 80 |
| pRVar13 | (register, 0x40b0, 8) | ? | — | 1016 | 1170 | 154 |
| uVar12 | (register, 0x4050, 8) | ? | — | 1114 | 1117 | 3 |
| uVar12 | (register, 0x4050, 8) | ? | — | 1189 | 1192 | 3 |
| uVar12 | (register, 0x4050, 8) | ? | — | 988 | 991 | 3 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 63 | 1512 | 1449 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1231 | 1256 | 25 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1276 | 1320 | 44 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1340 | 1372 | 32 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1417 | 1440 | 23 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1460 | 1493 | 33 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1513 | 1545 | 32 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 764 | 10293 | 9529 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 879 | 10306 | 9427 |
| eVar3 | (unique, 0x24300, 4) | ? | — | 72 | 149 | 77 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 10364 | 10388 | 24 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 10365 | 10392 | 27 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 10370 | 10417 | 47 |
| this | (register, 0x4000, 8) | ? | — | 10225 | 10314 | 89 |
| RVar5 | (register, 0x4000, 4) | ? | — | 999 | 1004 | 5 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1203 | 1204 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1250 | 1251 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1314 | 1315 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1366 | 1367 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1392 | 1393 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1434 | 1435 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1487 | 1488 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1539 | 1540 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 761 | 764 | 3 |
| RVar5 | (register, 0x4000, 4) | ? | — | 876 | 879 | 3 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1047 | 1053 | 6 |
| hierarchy | (register, 0x4000, 8) | ? | — | 65 | 1539 | 1474 |
| pClump | (register, 0x4000, 8) | ? | — | 65 | 10377 | 10312 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 3057 | 10382 | 7325 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 3054 | 10407 | 7353 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1198 | 10257 | 9059 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1387 | 10264 | 8877 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 777 | 10293 | 9516 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 892 | 10306 | 9414 |
| pRVar7 | (register, 0x4008, 8) | ? | — | 435 | 3057 | 2622 |
| pRVar7 | (register, 0x4008, 8) | ? | — | 683 | 3057 | 2374 |
| pRVar7 | (register, 0x4008, 8) | ? | — | 1584 | 3054 | 1470 |
| pRVar7 | (register, 0x4008, 8) | ? | — | 1810 | 3054 | 1244 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1025 | 1026 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1040 | 10240 | 9200 |
| CStack_120 | (register, 0x5000, 4) | ? | — | 551 | 8675 | 8124 |
| CStack_120 | (register, 0x5020, 4) | ? | — | 1754 | 8649 | 6895 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8617 | 8617 | 0 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8617 | 8679 | 62 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8618 | 8619 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8619 | 8681 | 62 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8620 | 8621 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8621 | 8681 | 60 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8653 | 8679 | 26 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8668 | 8669 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8669 | 8670 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8670 | 8671 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8671 | 8672 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8672 | 8673 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8673 | 8674 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 551 | 8674 | 8123 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8675 | 8676 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8676 | 8677 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8677 | 8678 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8678 | 8678 | 0 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8622 | 8681 | 59 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8622 | 8623 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8623 | 8624 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8624 | 8625 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8625 | 8626 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8626 | 8627 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8627 | 8628 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8628 | 8629 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8629 | 8630 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8630 | 8631 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8631 | 8632 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8632 | 8633 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8633 | 8634 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8634 | 8635 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8635 | 8636 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8636 | 8637 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8637 | 8638 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8638 | 8639 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8639 | 8640 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8640 | 8641 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8641 | 8642 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8642 | 8643 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8643 | 8644 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8644 | 8645 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8645 | 8646 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8646 | 8647 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 1733 | 8647 | 6914 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8649 | 8650 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8650 | 8651 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8651 | 8652 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8652 | 8679 | 27 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8654 | 8679 | 25 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8654 | 8655 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8655 | 8656 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8656 | 8657 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8657 | 8658 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8658 | 8659 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8659 | 8660 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8660 | 8661 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8661 | 8662 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8662 | 8663 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8663 | 8664 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8664 | 8665 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8665 | 8666 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8666 | 8667 | 1 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | ? | — | 8667 | 8667 | 0 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8487 | 8487 | 0 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8487 | 8549 | 62 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8488 | 8489 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8489 | 8490 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8490 | 8491 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8491 | 8523 | 32 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8523 | 8549 | 26 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 456 | 8539 | 8083 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8539 | 8540 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8540 | 8541 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8541 | 8542 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8542 | 8543 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8543 | 8544 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8544 | 8545 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8545 | 8546 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8546 | 8547 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8547 | 8548 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8548 | 8548 | 0 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 1606 | 8512 | 6906 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8512 | 8513 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8513 | 8514 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8514 | 8515 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8515 | 8516 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8516 | 8517 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8517 | 8518 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8518 | 8519 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8519 | 8520 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8520 | 8521 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8521 | 8522 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8522 | 8549 | 27 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8524 | 8549 | 25 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8524 | 8525 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8525 | 8526 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8526 | 8527 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8527 | 8528 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8528 | 8529 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8529 | 8530 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8530 | 8531 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8531 | 8532 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8532 | 8533 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8533 | 8534 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8534 | 8535 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8535 | 8536 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8536 | 8537 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 8537 | 8537 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 10332 | 10389 | 57 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 10335 | 10393 | 58 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 10352 | 10418 | 66 |
| local_d0 | (register, 0x5000, 4) | ? | — | 934 | 8926 | 7992 |
| local_d0 | (register, 0x5000, 4) | ? | — | 822 | 8919 | 8097 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8919 | 8920 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8920 | 8921 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8921 | 8922 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8922 | 8923 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8923 | 8924 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8924 | 8925 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8925 | 8925 | 0 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8926 | 8927 | 1 |
| local_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 8927 | 8927 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIK * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x4050, 4) | 0x6b4d74 | STORE@0x6b4d74 |
| fVar17 | (register, 0x4050, 4) | 0x6b4dc0 | STORE@0x6b4dc0 |
| fVar17 | (register, 0x5000, 4) | 0x6b5034 | FLOAT_MULT@0x6b503c |
| fVar17 | (register, 0x5000, 4) | 0x6b5118 | FLOAT_MULT@0x6b5118 |
| fVar16 | (register, 0x5000, 4) | 0x6b4d1c | FLOAT_LESS@0x6b4de0, FLOAT_LESS@0x6b4de4 |
| fVar16 | (register, 0x5020, 4) | 0x6b506c | FLOAT_MULT@0x6b506c |
| fVar16 | (register, 0x5020, 4) | 0x6b5148 | FLOAT_MULT@0x6b5148 |
| fVar18 | (register, 0x5040, 4) | 0x6b4d14 | FLOAT_MULT@0x6b4d14 |
| bVar11 | (register, 0x4048, 1) | 0x6b4c8c | INT_NOTEQUAL@0x6b4dc4 |
| pRVar7 | (register, 0x4008, 8) | 0x6b4ea0 | CALL@0x6b4ea8 |
| pRVar7 | (register, 0x4008, 8) | 0x6b5194 | CALL@0x6b519c |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | 0x6b4f58 | INDIRECT@0x6b4f90 |
| CStack_120 | (stack, 0xffffffffffffff10, 4) | 0x6b5278 | INDIRECT@0x6b529c |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | 0x6b5278 | INDIRECT@0x6b529c |

### SSA Def-Use Graph

Nodes: 219 | Edges: 548

## Decompiler AST

Nodes: 1904 | Edges: 1903

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4c1c | — |
| block_1 | BlockNode | B1 | 0x6b4c84 | — |
| block_2 | BlockNode | B2 | 0x6b4c7c | — |
| block_3 | BlockNode | B3 | 0x6b4c8c | — |
| block_4 | BlockNode | B4 | 0x6b4cb8 | — |
| block_5 | BlockNode | B5 | 0x6b4cc0 | — |
| block_6 | BlockNode | B6 | 0x6b4d00 | — |
| block_7 | BlockNode | B7 | 0x6b4d14 | — |
| block_8 | BlockNode | B8 | 0x6b4d1c | — |
| block_9 | BlockNode | B9 | 0x6b4d28 | — |
| block_10 | BlockNode | B10 | 0x6b4d30 | — |
| block_11 | BlockNode | B11 | 0x6b4d40 | — |
| block_12 | BlockNode | B12 | 0x6b4d5c | — |
| block_13 | BlockNode | B13 | 0x6b4d6c | — |
| block_14 | BlockNode | B14 | 0x6b4d50 | — |
| block_15 | BlockNode | B15 | 0x6b4d74 | — |
| block_16 | BlockNode | B16 | 0x6b4d78 | — |
| block_17 | BlockNode | B17 | 0x6b4d84 | — |
| block_18 | BlockNode | B18 | 0x6b4d8c | — |
| block_19 | BlockNode | B19 | 0x6b4da8 | — |
| block_20 | BlockNode | B20 | 0x6b4db8 | — |
| block_21 | BlockNode | B21 | 0x6b4d9c | — |
| block_22 | BlockNode | B22 | 0x6b4dc0 | — |
| block_23 | BlockNode | B23 | 0x6b4dc4 | — |
| block_24 | BlockNode | B24 | 0x6b4dc8 | — |
| block_25 | BlockNode | B25 | 0x6b4e9c | — |
| block_26 | BlockNode | B26 | 0x6b4dd0 | — |
| block_27 | BlockNode | B27 | 0x6b4ea0 | — |
| block_28 | BlockNode | B28 | 0x6b4ddc | — |
| block_29 | BlockNode | B29 | 0x6b4de4 | — |
| block_30 | BlockNode | B30 | 0x6b4df4 | — |
| block_31 | BlockNode | B31 | 0x6b4e24 | — |
| block_32 | BlockNode | B32 | 0x6b4e48 | — |
| block_33 | BlockNode | B33 | 0x6b4f58 | — |
| block_34 | BlockNode | B34 | 0x6b5030 | — |
| block_35 | BlockNode | B35 | 0x6b5034 | — |
| block_36 | BlockNode | B36 | 0x6b5068 | — |
| block_37 | BlockNode | B37 | 0x6b506c | — |
| block_38 | BlockNode | B38 | 0x6b5114 | — |
| block_39 | BlockNode | B39 | 0x6b5118 | — |
| block_40 | BlockNode | B40 | 0x6b5144 | — |
| block_41 | BlockNode | B41 | 0x6b5148 | — |
| block_42 | BlockNode | B42 | 0x6b5190 | — |
| block_43 | BlockNode | B43 | 0x6b5184 | — |
| block_44 | BlockNode | B44 | 0x6b5194 | — |
| block_45 | BlockNode | B45 | 0x6b4dec | — |
| block_46 | BlockNode | B46 | 0x6b5278 | — |
| block_47 | BlockNode | B47 | 0x6b5284 | — |
| block_48 | BlockNode | B48 | 0x6b528c | — |
| block_49 | BlockNode | B49 | 0x6b5294 | — |
| block_50 | BlockNode | B50 | 0x6b53b0 | — |
| stmt_0 | StmtNode | assignment | 0x6b4c1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4c1c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b4c1c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b4c1c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b4c1c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b4c1c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b4c1c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b4c1c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b4c1c | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6b4c4c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000039e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b4c4c | 10 |
| expr_21 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6b4c54 | 11 |
| expr_23 | ExprNode | (unique, 0x10000842, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b4c54 | 12 |
| expr_25 | ExprNode | (unique, 0x1000066e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b4c54 | 13 |
| expr_27 | ExprNode | (unique, 0x100007b2, 8) (unique, 0x1000066e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b4c54 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007b2, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b4c54 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000842, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b4c58 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6b4c5c | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000084a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b4c5c | 18 |
| expr_37 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b4c5c | 19 |
| expr_39 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b4c5c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000067e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x6b4c5c | 21 |
| expr_43 | ExprNode | (unique, 0x1000084a, 8) (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6b4c60 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b4c60 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b4c60 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b4c60 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b4c60 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b4c60 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b4c60 | 28 |
| expr_57 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6b4c64 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b4c64 | 30 |
| expr_61 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6b4c6c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b4c6c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b4c70 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b4c74 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6b4c78 | 35 |
| expr_71 | ExprNode | None (ram, 0x6b4c84, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b4c7c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6b4c80 | 37 |
| expr_75 | ExprNode | None (ram, 0x6b4c8c, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6b4c84 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b4c84 | 39 |
| expr_79 | ExprNode | (unique, 0x10000696, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b4c84 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000696, 8), (const, 0xa, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b4c88 | 41 |
| expr_83 | ExprNode | (unique, 0x100002c6, 1) (unique, 0x10000852, 1), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b4c88 | 42 |
| expr_85 | ExprNode | (unique, 0x81f00, 1) (unique, 0x100002c6, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b4c88 | 43 |
| expr_87 | ExprNode | (unique, 0x10000852, 1) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b4c8c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x81f00, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6b4c90 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b4c90 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b4ca4 | 47 |
| expr_95 | ExprNode | (unique, 0x5d00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b4ca8 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbc23d70a, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6b4cb4 | 49 |
| expr_99 | ExprNode | None (ram, 0x6b4d1c, 1), (unique, 0x100002d3, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b4cb4 | 50 |
| expr_101 | ExprNode | (unique, 0x100002d3, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b4cb8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6b4cbc | 52 |
| expr_105 | ExprNode | None (ram, 0x6b4d1c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6b4cc0 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b4cc0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b4cd0 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b4cd4 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6b4cd8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b4cd8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b4ce0 | 59 |
| expr_119 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b4ce0 | 60 |
| expr_121 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000030e, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_122 | StmtNode | load | 0x6b4ce0 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000853, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b4ce0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000030e, 8) (const, 0x0, 8), (const, 0x85d6b4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b4ce0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000853, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b4ce8 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x3f060a92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b4cec | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f666666, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b4cec | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | store | 0x6b4cf0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b4cf0 | 68 |
| expr_137 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xd0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b4cf0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b4cf4 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3f060a92, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b4cfc | 71 |
| expr_143 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6b4cfc | 72 |
| expr_145 | ExprNode | None (ram, 0x6b4d14, 1), (unique, 0x2800, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b4d04 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0xbf1c61ab, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b4d08 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0xbf1c61ab, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b4d0c | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6b4d10 | 76 |
| expr_153 | ExprNode | None (ram, 0x6b4d1c, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b4d14 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b4d14 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | store | 0x6b4d18 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b4d18 | 80 |
| expr_161 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x106, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b4d18 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6b4d1c | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b4d1c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x6b4d1c | 84 |
| expr_169 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x6b4d1c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b4d24 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (const, 0x3c23d70a, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6b4d24 | 87 |
| expr_175 | ExprNode | None (ram, 0x6b4d30, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b4d28 | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xbc23d70a, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6b4d2c | 89 |
| expr_179 | ExprNode | None (ram, 0x6b4d78, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6b4d30 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b4d30 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b4d34 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b4d38 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6b4d3c | 94 |
| expr_189 | ExprNode | None (ram, 0x6b4d78, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b4d4c | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6b4d4c | 96 |
| expr_193 | ExprNode | None (ram, 0x6b4d5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b4d54 | 97 |
| expr_195 | ExprNode | (unique, 0x53700, 4) (const, 0x3f490fdb, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x6b4d58 | 98 |
| expr_197 | ExprNode | None (ram, 0x6b4d74, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b4d64 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (const, 0xbf490fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6b4d68 | 100 |
| expr_201 | ExprNode | None (ram, 0x6b4d78, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b4d70 | 101 |
| expr_203 | ExprNode | (unique, 0x53700, 4) (const, 0xbf490fdb, 4) | — | — |
| stmt_204 | StmtNode | store | 0x6b4d74 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b4d74 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 4) (unique, 0x53700, 4), (unique, 0x53700, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b4d74 | 104 |
| expr_209 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x157, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b4d74 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6b4d78 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b4d78 | 107 |
| expr_215 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x6b4d78 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b4d80 | 109 |
| expr_219 | ExprNode | (unique, 0x2800, 1) (const, 0x3c23d70a, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x6b4d80 | 110 |
| expr_221 | ExprNode | None (ram, 0x6b4d8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b4d84 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xbc23d70a, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6b4d88 | 112 |
| expr_225 | ExprNode | None (ram, 0x6b4dc4, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b4d98 | 113 |
| expr_227 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3f060a92, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6b4d98 | 114 |
| expr_229 | ExprNode | None (ram, 0x6b4da8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b4da0 | 115 |
| expr_231 | ExprNode | (unique, 0x53700, 4) (const, 0x3f060a92, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6b4da4 | 116 |
| expr_233 | ExprNode | None (ram, 0x6b4dc0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b4db0 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (const, 0xbf060a92, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x6b4db4 | 118 |
| expr_237 | ExprNode | None (ram, 0x6b4dc4, 1), (register, 0x100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b4dbc | 119 |
| expr_239 | ExprNode | (unique, 0x53700, 4) (const, 0xbf060a92, 4) | — | — |
| stmt_240 | StmtNode | store | 0x6b4dc0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b4dc0 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 4) (unique, 0x53700, 4), (unique, 0x53700, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b4dc0 | 122 |
| expr_245 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x198, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b4dc0 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b4dc4 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x6b4dc4 | 125 |
| expr_251 | ExprNode | None (ram, 0x6b4ddc, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b4dc4 | 126 |
| expr_253 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6b4dc8 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b4dc8 | 128 |
| expr_257 | ExprNode | (unique, 0x100006b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b4dc8 | 129 |
| expr_259 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100006b6, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b4dc8 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007ca, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b4dcc | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6b4dcc | 132 |
| expr_265 | ExprNode | None (ram, 0x6b4e9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | load | 0x6b4dd0 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b4dd0 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b4dd4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000863, 8) (unique, 0x1000085b, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b4dd4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000085b, 8) (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b4dd4 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000863, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6b4dd8 | 138 |
| expr_277 | ExprNode | None (ram, 0x6b4ea0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b4de0 | 139 |
| expr_279 | ExprNode | (unique, 0x2800, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x6b4de0 | 140 |
| expr_281 | ExprNode | None (ram, 0x6b4df4, 1), (unique, 0x2800, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b4de4 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbc23d70a, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6b4de8 | 142 |
| expr_285 | ExprNode | None (ram, 0x6b4df4, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | store | 0x6b4dec | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b4dec | 144 |
| expr_289 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2cc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b4dec | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6b4df0 | 146 |
| expr_293 | ExprNode | None (ram, 0x6b5278, 1) | — | — |
| stmt_294 | StmtNode | call | 0x6b4dfc | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b4dfc | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x3e7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b4dfc | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x3e7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b4dfc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x3e7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b4dfc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x3e7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b4dfc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x3e7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b4dfc | 153 |
| expr_307 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3e7, 4) | — | — |
| stmt_308 | StmtNode | load | 0x6b4e00 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b4e00 | 155 |
| expr_311 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b4e04 | 156 |
| expr_313 | ExprNode | (unique, 0x10000873, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6b4e04 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b4e04 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000873, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b4e08 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_320 | StmtNode | load | 0x6b4e0c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b4e0c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x538, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b4e10 | 162 |
| expr_325 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b4e10 | 163 |
| expr_327 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b4e14 | 164 |
| expr_329 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6b4e14 | 165 |
| expr_331 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b4e14 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000087b, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b4e18 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x6b4e1c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b4e1c | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x401, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b4e1c | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x401, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b4e1c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x401, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b4e1c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x401, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b4e1c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x401, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b4e1c | 174 |
| expr_349 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x401, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b4e20 | 175 |
| expr_351 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x6b4e20 | 176 |
| expr_353 | ExprNode | None (ram, 0x6b4f58, 1), (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | load | 0x6b4e24 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000040e, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b4e24 | 178 |
| expr_357 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x6b4e28 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b4e28 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b4e2c | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x6b4e30 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b4e30 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x410, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b4e30 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x410, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b4e30 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x410, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b4e30 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x410, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b4e30 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x410, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b4e30 | 188 |
| expr_377 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x410, 4) | — | — |
| stmt_378 | StmtNode | load | 0x6b4e34 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000416, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b4e34 | 190 |
| expr_381 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6b4e38 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b4e38 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | call | 0x6b4e3c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b4e3c | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x417, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b4e3c | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x417, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b4e3c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x417, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b4e3c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x417, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b4e3c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x417, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b4e3c | 199 |
| expr_399 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x417, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b4e40 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x403, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x6b4e44 | 201 |
| expr_403 | ExprNode | None (ram, 0x6b4f58, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | load | 0x6b4e4c | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b4e4c | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b4e64 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b4e68 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_412 | StmtNode | call | 0x6b4e74 | 206 |
| expr_413 | ExprNode | None (ram, 0x31d160, 8), (register, 0x40b0, 8), (unique, 0x10000316, 8), (reg... | — | — |
| stmt_414 | StmtNode | assignment | 0x6b4e74 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x448, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b4e74 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x448, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b4e74 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x448, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b4e74 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x448, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b4e74 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x448, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b4e74 | 212 |
| expr_425 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x448, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b4e74 | 213 |
| expr_427 | ExprNode | (unique, 0x10000316, 8) (const, 0x0, 8), (const, 0x98c244, 8) | — | — |
| stmt_428 | StmtNode | load | 0x6b4e78 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000426, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b4e78 | 215 |
| expr_431 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b4e7c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b4e80 | 217 |
| expr_435 | ExprNode | (unique, 0x100006fe, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b4e80 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006fe, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | load | 0x6b4e84 | 219 |
| expr_439 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000883, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b4e84 | 220 |
| expr_441 | ExprNode | (unique, 0x10000883, 8) (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | load | 0x6b4e88 | 221 |
| expr_443 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000088b, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b4e88 | 222 |
| expr_445 | ExprNode | (unique, 0x1000088b, 8) (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b4e8c | 223 |
| expr_447 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x400000000000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 1 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 2 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 3 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 4 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 5 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 6 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 7 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 8 | 0x6b4c1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 9 | 0x6b4c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039e, 8) | exact |
| 10 | 0x6b4c4c | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b4c54 | (unique, 0x10000842, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000842, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6b4c54 | (unique, 0x1000066e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b4c54 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b4c54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100007b2, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6b4c54 | (register, 0x4000, 8) = cast((unique, 0x10000842, 8)) | (register, 0x4000, 8) | (unique, 0x10000842, 8) | inferred |
| 16 | 0x6b4c58 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 17 | 0x6b4c5c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000084a, 8) | exact |
| 18 | 0x6b4c5c | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b4c5c | (unique, 0x1000067e, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6b4c5c | (unique, 0xe300, 8) = ptradd((unique, 0x1000067e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000067e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 21 | 0x6b4c5c | (unique, 0x1000084a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000084a, 8) | (unique, 0xe300, 8) | inferred |
| 22 | 0x6b4c60 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6b4c60 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x41, 4) | inferred |
| 24 | 0x6b4c60 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x41, 4) | inferred |
| 25 | 0x6b4c60 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x41, 4) | inferred |
| 26 | 0x6b4c60 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x41, 4) | inferred |
| 27 | 0x6b4c60 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x41, 4) | inferred |
| 28 | 0x6b4c60 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x41, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x41, 4) | inferred |
| 29 | 0x6b4c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 30 | 0x6b4c64 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b4c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6b4c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 33 | 0x6b4c70 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 34 | 0x6b4c74 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 35 | 0x6b4c78 | if ((register, 0x108, 1)) goto (ram, 0x6b4c84, 1) |  | (ram, 0x6b4c84, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6b4c7c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x6b4c80 | branch((ram, 0x6b4c8c, 1)) |  | (ram, 0x6b4c8c, 1) | inferred |
| 38 | 0x6b4c84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x6b4c84 | (unique, 0x10000696, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000696, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 40 | 0x6b4c84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000696, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000696, 8), (const, 0xa, 8) | inferred |
| 41 | 0x6b4c88 | (unique, 0x100002c6, 1) = int_right((unique, 0x10000852, 1), (const, 0x4, 4)) | (unique, 0x100002c6, 1) | (unique, 0x10000852, 1), (const, 0x4, 4) | inferred |
| 42 | 0x6b4c88 | (unique, 0x81f00, 1) = int_and((unique, 0x100002c6, 1), (const, 0x1, 1)) | (unique, 0x81f00, 1) | (unique, 0x100002c6, 1), (const, 0x1, 1) | inferred |
| 43 | 0x6b4c88 | (unique, 0x10000852, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000852, 1) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x6b4c8c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x81f00, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x81f00, 1) | inferred |
| 45 | 0x6b4c90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6b4c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6b4ca4 | (unique, 0x5d00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x6b4ca8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbc23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbc23d70a, 4) | inferred |
| 49 | 0x6b4cb4 | if ((unique, 0x100002d3, 1)) goto (ram, 0x6b4d1c, 1) |  | (ram, 0x6b4d1c, 1), (unique, 0x100002d3, 1) | inferred |
| 50 | 0x6b4cb4 | (unique, 0x100002d3, 1) = bool_or((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x100002d3, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 51 | 0x6b4cb8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 52 | 0x6b4cbc | if ((register, 0x108, 1)) goto (ram, 0x6b4d1c, 1) |  | (ram, 0x6b4d1c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6b4cc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6b4cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 55 | 0x6b4cd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 56 | 0x6b4cd4 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 57 | 0x6b4cd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x6b4cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 59 | 0x6b4ce0 | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 60 | 0x6b4ce0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000030e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000030e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 61 | 0x6b4ce0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000853, 8) | exact |
| 62 | 0x6b4ce0 | (unique, 0x1000030e, 8) = ptrsub((const, 0x0, 8), (const, 0x85d6b4, 8)) | (unique, 0x1000030e, 8) | (const, 0x0, 8), (const, 0x85d6b4, 8) | inferred |
| 63 | 0x6b4ce0 | (unique, 0x10000853, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000853, 8) | (unique, 0x1a5600, 8) | inferred |
| 64 | 0x6b4ce8 | (register, 0x5040, 4) = copy((const, 0x3f060a92, 4)) | (register, 0x5040, 4) | (const, 0x3f060a92, 4) | inferred |
| 65 | 0x6b4cec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 66 | 0x6b4cec | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x6b4cf0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 68 | 0x6b4cf0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xd0, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xd0, 4) | inferred |
| 69 | 0x6b4cf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 70 | 0x6b4cf4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x3f060a92, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3f060a92, 4) | inferred |
| 71 | 0x6b4cfc | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x6b4cfc | if ((unique, 0x2800, 1)) goto (ram, 0x6b4d14, 1) |  | (ram, 0x6b4d14, 1), (unique, 0x2800, 1) | inferred |
| 73 | 0x6b4d04 | (register, 0x5040, 4) = copy((const, 0xbf1c61ab, 4)) | (register, 0x5040, 4) | (const, 0xbf1c61ab, 4) | inferred |
| 74 | 0x6b4d08 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0xbf1c61ab, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0xbf1c61ab, 4) | inferred |
| 75 | 0x6b4d0c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x6b4d10 | if ((register, 0x100, 1)) goto (ram, 0x6b4d1c, 1) |  | (ram, 0x6b4d1c, 1), (register, 0x100, 1) | inferred |
| 77 | 0x6b4d14 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x6b4d14 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x6b4d18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 80 | 0x6b4d18 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x106, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x106, 4) | inferred |
| 81 | 0x6b4d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6b4d1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x6b4d1c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 84 | 0x6b4d1c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0... | inferred |
| 85 | 0x6b4d1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6b4d24 | (unique, 0x2800, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3c23d70a, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x6b4d24 | if ((unique, 0x2800, 1)) goto (ram, 0x6b4d30, 1) |  | (ram, 0x6b4d30, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x6b4d28 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xbc23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xbc23d70a, 4) | inferred |
| 89 | 0x6b4d2c | if ((register, 0x100, 1)) goto (ram, 0x6b4d78, 1) |  | (ram, 0x6b4d78, 1), (register, 0x100, 1) | inferred |
| 90 | 0x6b4d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6b4d30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 92 | 0x6b4d34 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 93 | 0x6b4d38 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 94 | 0x6b4d3c | if ((register, 0x108, 1)) goto (ram, 0x6b4d78, 1) |  | (ram, 0x6b4d78, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6b4d4c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3f490fdb, 4) | inferred |
| 96 | 0x6b4d4c | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4d5c, 1) |  | (ram, 0x6b4d5c, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x6b4d54 | (unique, 0x53700, 4) = copy((const, 0x3f490fdb, 4)) | (unique, 0x53700, 4) | (const, 0x3f490fdb, 4) | inferred |
| 98 | 0x6b4d58 | branch((ram, 0x6b4d74, 1)) |  | (ram, 0x6b4d74, 1) | inferred |
| 99 | 0x6b4d64 | (register, 0x100, 1) = float_lessequal((const, 0xbf490fdb, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xbf490fdb, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x6b4d68 | if ((register, 0x100, 1)) goto (ram, 0x6b4d78, 1) |  | (ram, 0x6b4d78, 1), (register, 0x100, 1) | inferred |
| 101 | 0x6b4d70 | (unique, 0x53700, 4) = copy((const, 0xbf490fdb, 4)) | (unique, 0x53700, 4) | (const, 0xbf490fdb, 4) | inferred |
| 102 | 0x6b4d74 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 103 | 0x6b4d74 | (register, 0x4050, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4)) | (register, 0x4050, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4) | inferred |
| 104 | 0x6b4d74 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x157, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x157, 4) | inferred |
| 105 | 0x6b4d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6b4d78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x6b4d78 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0... | inferred |
| 108 | 0x6b4d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 109 | 0x6b4d80 | (unique, 0x2800, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3c23d70a, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x6b4d80 | if ((unique, 0x2800, 1)) goto (ram, 0x6b4d8c, 1) |  | (ram, 0x6b4d8c, 1), (unique, 0x2800, 1) | inferred |
| 111 | 0x6b4d84 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xbc23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xbc23d70a, 4) | inferred |
| 112 | 0x6b4d88 | if ((register, 0x100, 1)) goto (ram, 0x6b4dc4, 1) |  | (ram, 0x6b4dc4, 1), (register, 0x100, 1) | inferred |
| 113 | 0x6b4d98 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f060a92, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3f060a92, 4) | inferred |
| 114 | 0x6b4d98 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4da8, 1) |  | (ram, 0x6b4da8, 1), (unique, 0x2b00, 1) | inferred |
| 115 | 0x6b4da0 | (unique, 0x53700, 4) = copy((const, 0x3f060a92, 4)) | (unique, 0x53700, 4) | (const, 0x3f060a92, 4) | inferred |
| 116 | 0x6b4da4 | branch((ram, 0x6b4dc0, 1)) |  | (ram, 0x6b4dc0, 1) | inferred |
| 117 | 0x6b4db0 | (register, 0x100, 1) = float_lessequal((const, 0xbf060a92, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xbf060a92, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x6b4db4 | if ((register, 0x100, 1)) goto (ram, 0x6b4dc4, 1) |  | (ram, 0x6b4dc4, 1), (register, 0x100, 1) | inferred |
| 119 | 0x6b4dbc | (unique, 0x53700, 4) = copy((const, 0xbf060a92, 4)) | (unique, 0x53700, 4) | (const, 0xbf060a92, 4) | inferred |
| 120 | 0x6b4dc0 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 121 | 0x6b4dc0 | (register, 0x4050, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4)) | (register, 0x4050, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4) | inferred |
| 122 | 0x6b4dc0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x198, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x198, 4) | inferred |
| 123 | 0x6b4dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 124 | 0x6b4dc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 125 | 0x6b4dc4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b4ddc, 1) |  | (ram, 0x6b4ddc, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x6b4dc4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 127 | 0x6b4dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6b4dc8 | (unique, 0x100006b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6b4dc8 | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6b4dc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ca, 8), (const, 0x20, 8) | inferred |
| 131 | 0x6b4dcc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6b4dcc | if ((unique, 0x31600, 1)) goto (ram, 0x6b4e9c, 1) |  | (ram, 0x6b4e9c, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x6b4dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6b4dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6b4dd4 | (unique, 0x10000863, 8) = (unique, 0x1000085b, 8) + (const, 0x20, 8) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x20, 8) | exact |
| 136 | 0x6b4dd4 | (unique, 0x1000085b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000085b, 8) | (register, 0x4040, 8) | inferred |
| 137 | 0x6b4dd4 | (unique, 0x23700, 8) = cast((unique, 0x10000863, 8)) | (unique, 0x23700, 8) | (unique, 0x10000863, 8) | inferred |
| 138 | 0x6b4dd8 | branch((ram, 0x6b4ea0, 1)) |  | (ram, 0x6b4ea0, 1) | inferred |
| 139 | 0x6b4de0 | (unique, 0x2800, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x6b4de0 | if ((unique, 0x2800, 1)) goto (ram, 0x6b4df4, 1) |  | (ram, 0x6b4df4, 1), (unique, 0x2800, 1) | inferred |
| 141 | 0x6b4de4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbc23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbc23d70a, 4) | inferred |
| 142 | 0x6b4de8 | if ((register, 0x100, 1)) goto (ram, 0x6b4df4, 1) |  | (ram, 0x6b4df4, 1), (register, 0x100, 1) | inferred |
| 143 | 0x6b4dec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 144 | 0x6b4dec | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2cc, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2cc, 4) | inferred |
| 145 | 0x6b4dec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x6b4df0 | branch((ram, 0x6b5278, 1)) |  | (ram, 0x6b5278, 1) | inferred |
| 147 | 0x6b4dfc | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 148 | 0x6b4dfc | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x3e7, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x3e7, 4) | inferred |
| 149 | 0x6b4dfc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x3e7, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x3e7, 4) | inferred |
| 150 | 0x6b4dfc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x3e7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x3e7, 4) | inferred |
| 151 | 0x6b4dfc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x3e7, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x3e7, 4) | inferred |
| 152 | 0x6b4dfc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3e7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3e7, 4) | inferred |
| 153 | 0x6b4dfc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3e7, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3e7, 4) | inferred |
| 154 | 0x6b4e00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 155 | 0x6b4e00 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6b4e04 | (unique, 0x10000873, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x10000873, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 157 | 0x6b4e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x6b4e04 | (unique, 0xc200, 8) = cast((unique, 0x10000873, 8)) | (unique, 0xc200, 8) | (unique, 0x10000873, 8) | inferred |
| 159 | 0x6b4e08 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 160 | 0x6b4e0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x6b4e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x538, 8) | inferred |
| 162 | 0x6b4e10 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 163 | 0x6b4e10 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | exact |
| 164 | 0x6b4e14 | (unique, 0x1000087b, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x1000087b, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 165 | 0x6b4e14 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x6b4e14 | (unique, 0xc200, 8) = cast((unique, 0x1000087b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000087b, 8) | inferred |
| 167 | 0x6b4e18 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6b4e1c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 169 | 0x6b4e1c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x401, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x401, 4) | inferred |
| 170 | 0x6b4e1c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x401, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x401, 4) | inferred |
| 171 | 0x6b4e1c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x401, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x401, 4) | inferred |
| 172 | 0x6b4e1c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x401, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x401, 4) | inferred |
| 173 | 0x6b4e1c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x401, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x401, 4) | inferred |
| 174 | 0x6b4e1c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x401, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x401, 4) | inferred |
| 175 | 0x6b4e20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6b4e20 | if ((unique, 0x31600, 1)) goto (ram, 0x6b4f58, 1) |  | (ram, 0x6b4f58, 1), (unique, 0x31600, 1) | inferred |
| 177 | 0x6b4e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000040e, 8) | exact |
| 178 | 0x6b4e24 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6b4e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x6b4e28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 181 | 0x6b4e2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 182 | 0x6b4e30 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x6b4e30 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x410, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x410, 4) | inferred |
| 184 | 0x6b4e30 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x410, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x410, 4) | inferred |
| 185 | 0x6b4e30 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x410, 4) | inferred |
| 186 | 0x6b4e30 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x410, 4) | inferred |
| 187 | 0x6b4e30 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x410, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x410, 4) | inferred |
| 188 | 0x6b4e30 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x410, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x410, 4) | inferred |
| 189 | 0x6b4e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 190 | 0x6b4e34 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6b4e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6b4e38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 193 | 0x6b4e3c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 194 | 0x6b4e3c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x417, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x417, 4) | inferred |
| 195 | 0x6b4e3c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x417, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x417, 4) | inferred |
| 196 | 0x6b4e3c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x417, 4) | inferred |
| 197 | 0x6b4e3c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x417, 4) | inferred |
| 198 | 0x6b4e3c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x417, 4) | inferred |
| 199 | 0x6b4e3c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x417, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x417, 4) | inferred |
| 200 | 0x6b4e40 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x403, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x403, 4) | inferred |
| 201 | 0x6b4e44 | if ((register, 0x108, 1)) goto (ram, 0x6b4f58, 1) |  | (ram, 0x6b4f58, 1), (register, 0x108, 1) | inferred |
| 202 | 0x6b4e4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x6b4e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 204 | 0x6b4e64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 205 | 0x6b4e68 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 206 | 0x6b4e74 | (ram, 0x31d160, 8)((register, 0x40b0, 8), (unique, 0x10000316, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x31d160, 8), (register, 0x40b0, 8), (unique, 0x10000316, 8),... | inferred |
| 207 | 0x6b4e74 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x448, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x448, 4) | inferred |
| 208 | 0x6b4e74 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x448, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x448, 4) | inferred |
| 209 | 0x6b4e74 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x448, 4) | inferred |
| 210 | 0x6b4e74 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x448, 4) | inferred |
| 211 | 0x6b4e74 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x448, 4) | inferred |
| 212 | 0x6b4e74 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x448, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x448, 4) | inferred |
| 213 | 0x6b4e74 | (unique, 0x10000316, 8) = ptrsub((const, 0x0, 8), (const, 0x98c244, 8)) | (unique, 0x10000316, 8) | (const, 0x0, 8), (const, 0x98c244, 8) | inferred |
| 214 | 0x6b4e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000426, 8) | exact |
| 215 | 0x6b4e78 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6b4e7c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 217 | 0x6b4e80 | (unique, 0x100006fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100006fe, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 218 | 0x6b4e80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fe, 8), (const, 0x8, 8) | inferred |
| 219 | 0x6b4e84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000883, 8) | exact |
| 220 | 0x6b4e84 | (unique, 0x10000883, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000883, 8) | (unique, 0x23700, 8) | inferred |
| 221 | 0x6b4e88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000088b, 8) | exact |
| 222 | 0x6b4e88 | (unique, 0x1000088b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000088b, 8) | (unique, 0x23700, 8) | inferred |
| 223 | 0x6b4e8c | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x400000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x400000000000, 8) | inferred |
| 224 | 0x6b4e90 | *((unique, 0x10000893, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000893, 8), (register, 0x4058, 8) | exact |
| 225 | 0x6b4e90 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x45f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x45f, 4) | inferred |
| 226 | 0x6b4e90 | (unique, 0x10000893, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000893, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x6b4e94 | *((unique, 0x1000089b, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000089b, 8), (register, 0x4050, 8) | exact |
| 228 | 0x6b4e94 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x461, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x461, 4) | inferred |
| 229 | 0x6b4e94 | (unique, 0x1000089b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089b, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x6b4e98 | branch((ram, 0x6b5278, 1)) |  | (ram, 0x6b5278, 1) | inferred |
| 231 | 0x6b4e9c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x6b4ea0 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 233 | 0x6b4ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 234 | 0x6b4ea8 | (ram, 0x320c40, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 235 | 0x6b4ea8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1b3, 4) | inferred |
| 236 | 0x6b4ea8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1b3, 4) | inferred |
| 237 | 0x6b4ea8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b3, 4) | inferred |
| 238 | 0x6b4ea8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1b3, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1b3, 4) | inferred |
| 239 | 0x6b4ebc | (stack, 0xfffffffffffffed0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffed0, 8) | (const, 0x0, 8) | inferred |
| 240 | 0x6b4ec0 | (stack, 0xfffffffffffffed8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffed8, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x6b4ec8 | (ram, 0x31e220, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 242 | 0x6b4ec8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1d3, 4) | inferred |
| 243 | 0x6b4ec8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1d3, 4) | inferred |
| 244 | 0x6b4ec8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4) | inferred |
| 245 | 0x6b4ec8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1d3, 4) | inferred |
| 246 | 0x6b4ec8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1d3, 4) | inferred |
| 247 | 0x6b4ec8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1d3, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1d3, 4) | inferred |
| 248 | 0x6b4ecc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x6b4ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 250 | 0x6b4ed4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x6b4ed8 | (ram, 0x31c330, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 252 | 0x6b4ed8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1e1, 4) | inferred |
| 253 | 0x6b4ed8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1e1, 4) | inferred |
| 254 | 0x6b4ed8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1e1, 4) | inferred |
| 255 | 0x6b4ed8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1e1, 4) | inferred |
| 256 | 0x6b4ed8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4) | inferred |
| 257 | 0x6b4ed8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1e1, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1e1, 4) | inferred |
| 258 | 0x6b4edc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x6b4edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 260 | 0x6b4ee4 | (ram, 0x31fcb0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 261 | 0x6b4ee4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1ea, 4) | inferred |
| 262 | 0x6b4ee4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1ea, 4) | inferred |
| 263 | 0x6b4ee4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1ea, 4) | inferred |
| 264 | 0x6b4ee4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1ea, 4) | inferred |
| 265 | 0x6b4ee4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ea, 4) | inferred |
| 266 | 0x6b4ee4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1ea, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1ea, 4) | inferred |
| 267 | 0x6b4ee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 268 | 0x6b4eec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 269 | 0x6b4ef4 | (ram, 0x325af0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 270 | 0x6b4ef4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1fb, 4) | inferred |
| 271 | 0x6b4ef4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1fb, 4) | inferred |
| 272 | 0x6b4ef4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1fb, 4) | inferred |
| 273 | 0x6b4ef4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1fb, 4) | inferred |
| 274 | 0x6b4ef4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4) | inferred |
| 275 | 0x6b4ef4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1fb, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1fb, 4) | inferred |
| 276 | 0x6b4ef8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 277 | 0x6b4efc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 278 | 0x6b4f00 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 279 | 0x6b4f00 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x20b, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x20b, 4) | inferred |
| 280 | 0x6b4f00 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x20b, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x20b, 4) | inferred |
| 281 | 0x6b4f00 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x20b, 4) | inferred |
| 282 | 0x6b4f00 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x20b, 4) | inferred |
| 283 | 0x6b4f00 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x20b, 4) | inferred |
| 284 | 0x6b4f00 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x20b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x20b, 4) | inferred |
| 285 | 0x6b4f04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 286 | 0x6b4f08 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 287 | 0x6b4f08 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x214, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x214, 4) | inferred |
| 288 | 0x6b4f08 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x214, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x214, 4) | inferred |
| 289 | 0x6b4f08 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x214, 4) | inferred |
| 290 | 0x6b4f08 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x214, 4) | inferred |
| 291 | 0x6b4f08 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x214, 4) | inferred |
| 292 | 0x6b4f08 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x214, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x214, 4) | inferred |
| 293 | 0x6b4f14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 294 | 0x6b4f18 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff10, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x0, 4) | inferred |
| 295 | 0x6b4f24 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff14, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x0, 4) | inferred |
| 296 | 0x6b4f30 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff18, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xbf800000, 4) | inferred |
| 297 | 0x6b4f38 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 298 | 0x6b4f38 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x249, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x249, 4) | inferred |
| 299 | 0x6b4f38 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x249, 4) | inferred |
| 300 | 0x6b4f38 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x249, 4) | inferred |
| 301 | 0x6b4f38 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5000, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5000, 4), (const, 0x249, 4) | inferred |
| 302 | 0x6b4f38 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5000, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5000, 4), (const, 0x249, 4) | inferred |
| 303 | 0x6b4f38 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x249, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x249, 4) | inferred |
| 304 | 0x6b4f3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000476, 8) | exact |
| 305 | 0x6b4f3c | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6b4f40 | (ram, 0x329750, 8)((unique, 0x1000086b, 8)) |  | (ram, 0x329750, 8), (unique, 0x1000086b, 8) | inferred |
| 307 | 0x6b4f40 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x24d, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x24d, 4) | inferred |
| 308 | 0x6b4f40 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x24d, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x24d, 4) | inferred |
| 309 | 0x6b4f40 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x24d, 4) | inferred |
| 310 | 0x6b4f40 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x24d, 4) | inferred |
| 311 | 0x6b4f40 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x24d, 4) | inferred |
| 312 | 0x6b4f40 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x24d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x24d, 4) | inferred |
| 313 | 0x6b4f40 | (unique, 0x1000086b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000086b, 8) | (register, 0x4000, 8) | inferred |
| 314 | 0x6b4f48 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 315 | 0x6b4f48 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x250, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x250, 4) | inferred |
| 316 | 0x6b4f48 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x250, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x250, 4) | inferred |
| 317 | 0x6b4f48 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x250, 4) | inferred |
| 318 | 0x6b4f48 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x250, 4) | inferred |
| 319 | 0x6b4f48 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x250, 4) | inferred |
| 320 | 0x6b4f48 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x250, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x250, 4) | inferred |
| 321 | 0x6b4f4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 322 | 0x6b4f50 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 323 | 0x6b4f50 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x259, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x259, 4) | inferred |
| 324 | 0x6b4f50 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x259, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x259, 4) | inferred |
| 325 | 0x6b4f50 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x259, 4) | inferred |
| 326 | 0x6b4f50 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x259, 4) | inferred |
| 327 | 0x6b4f50 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x259, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x259, 4) | inferred |
| 328 | 0x6b4f50 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x259, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x259, 4) | inferred |
| 329 | 0x6b4f54 | branch((ram, 0x6b53b0, 1)) |  | (ram, 0x6b53b0, 1) | inferred |
| 330 | 0x6b4f58 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 331 | 0x6b4f58 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 332 | 0x6b4f58 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 333 | 0x6b4f58 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 334 | 0x6b4f5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x6b4f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 336 | 0x6b4f74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc3340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3340000, 4) | inferred |
| 337 | 0x6b4f78 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 338 | 0x6b4f80 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 339 | 0x6b4f90 | (ram, 0x31d160, 8)((register, 0x40b0, 8), (unique, 0x1000031e, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x31d160, 8), (register, 0x40b0, 8), (unique, 0x1000031e, 8),... | inferred |
| 340 | 0x6b4f90 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x492, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x492, 4) | inferred |
| 341 | 0x6b4f90 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x492, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x492, 4) | inferred |
| 342 | 0x6b4f90 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x492, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x492, 4) | inferred |
| 343 | 0x6b4f90 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x492, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x492, 4) | inferred |
| 344 | 0x6b4f90 | (unique, 0x1000031e, 8) = ptrsub((const, 0x0, 8), (const, 0x98c244, 8)) | (unique, 0x1000031e, 8) | (const, 0x0, 8), (const, 0x98c244, 8) | inferred |
| 345 | 0x6b4f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048e, 8) | exact |
| 346 | 0x6b4f94 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6b4f9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 348 | 0x6b4fa0 | (unique, 0x10000716, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000716, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 349 | 0x6b4fa0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000716, 8), (const, 0x8, 8) | inferred |
| 350 | 0x6b4fa4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100008a3, 8) | exact |
| 351 | 0x6b4fa4 | (unique, 0x100008a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a3, 8) | (unique, 0x23700, 8) | inferred |
| 352 | 0x6b4fa8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100008ab, 8) | exact |
| 353 | 0x6b4fa8 | (unique, 0x100008ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ab, 8) | (unique, 0x23700, 8) | inferred |
| 354 | 0x6b4fac | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x400000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x400000000000, 8) | inferred |
| 355 | 0x6b4fb0 | *((unique, 0x100008b3, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100008b3, 8), (register, 0x4058, 8) | exact |
| 356 | 0x6b4fb0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4aa, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4aa, 4) | inferred |
| 357 | 0x6b4fb0 | (unique, 0x100008b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008b3, 8) | (unique, 0x23700, 8) | inferred |
| 358 | 0x6b4fb4 | *((unique, 0x100008bb, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100008bb, 8), (register, 0x4050, 8) | exact |
| 359 | 0x6b4fb4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4ac, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4ac, 4) | inferred |
| 360 | 0x6b4fb4 | (unique, 0x100008bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008bb, 8) | (unique, 0x23700, 8) | inferred |
| 361 | 0x6b4fb8 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 362 | 0x6b4fb8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4ae, 4) | inferred |
| 363 | 0x6b4fb8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4ae, 4) | inferred |
| 364 | 0x6b4fb8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4ae, 4) | inferred |
| 365 | 0x6b4fb8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4ae, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4ae, 4) | inferred |
| 366 | 0x6b4fc8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x33, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x33, 4) | inferred |
| 367 | 0x6b4fc8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4b3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4b3, 4) | inferred |
| 368 | 0x6b4fc8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4b3, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4b3, 4) | inferred |
| 369 | 0x6b4fc8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4b3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4b3, 4) | inferred |
| 370 | 0x6b4fc8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4b3, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4b3, 4) | inferred |
| 371 | 0x6b4fcc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 372 | 0x6b4fd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x6b4fd4 | (unique, 0x1000049e, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000049e, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 374 | 0x6b4fd4 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x10, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000049e, 8), (const, 0x10, 8) | inferred |
| 375 | 0x6b4fd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a6, 8), (const, 0x8, 8) | inferred |
| 376 | 0x6b4fd8 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 377 | 0x6b4fd8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4c4, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4c4, 4) | inferred |
| 378 | 0x6b4fd8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4c4, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4c4, 4) | inferred |
| 379 | 0x6b4fd8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4c4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4c4, 4) | inferred |
| 380 | 0x6b4fd8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4c4, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4c4, 4) | inferred |
| 381 | 0x6b4fe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 382 | 0x6b4fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 383 | 0x6b4fe4 | (unique, 0x100008c3, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x100008c3, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 384 | 0x6b4fe4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x6b4fe4 | (unique, 0xc200, 8) = cast((unique, 0x100008c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c3, 8) | inferred |
| 386 | 0x6b4fec | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 387 | 0x6b4ff8 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 388 | 0x6b4ffc | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x33, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x33, 4) | inferred |
| 389 | 0x6b4ffc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4e2, 4) | inferred |
| 390 | 0x6b4ffc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4e2, 4) | inferred |
| 391 | 0x6b4ffc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4e2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4e2, 4) | inferred |
| 392 | 0x6b4ffc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4e2, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4e2, 4) | inferred |
| 393 | 0x6b5000 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 394 | 0x6b5004 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 395 | 0x6b5004 | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (unique, 0x8800, 8) | exact |
| 396 | 0x6b5008 | (unique, 0x100008cb, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x100008cb, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 397 | 0x6b5008 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x6b5008 | (unique, 0xc200, 8) = cast((unique, 0x100008cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100008cb, 8) | inferred |
| 399 | 0x6b5018 | (ram, 0x31d160, 8)((register, 0x4000, 8), (unique, 0x10000326, 8), (register, 0x5120, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x10000326, 8),... | inferred |
| 400 | 0x6b5018 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4f4, 4) | inferred |
| 401 | 0x6b5018 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4f4, 4) | inferred |
| 402 | 0x6b5018 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4f4, 4) | inferred |
| 403 | 0x6b5018 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4f4, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4f4, 4) | inferred |
| 404 | 0x6b5018 | (unique, 0x10000326, 8) = ptrsub((const, 0x0, 8), (const, 0x98c244, 8)) | (unique, 0x10000326, 8) | (const, 0x0, 8), (const, 0x98c244, 8) | inferred |
| 405 | 0x6b501c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x6b501c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 407 | 0x6b5020 | (unique, 0x100008d3, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x100008d3, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 408 | 0x6b5020 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x6b5020 | (unique, 0xc200, 8) = cast((unique, 0x100008d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d3, 8) | inferred |
| 410 | 0x6b502c | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 411 | 0x6b502c | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 412 | 0x6b5030 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 413 | 0x6b5030 | if ((unique, 0x177b00, 1)) goto (ram, 0x6b5034, 1) |  | (ram, 0x6b5034, 1), (unique, 0x177b00, 1) | inferred |
| 414 | 0x6b5030 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 415 | 0x6b5034 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 416 | 0x6b503c | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 417 | 0x6b5040 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x34, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x34, 4) | inferred |
| 418 | 0x6b5040 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x522, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x522, 4) | inferred |
| 419 | 0x6b5040 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x522, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x522, 4) | inferred |
| 420 | 0x6b5040 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x522, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x522, 4) | inferred |
| 421 | 0x6b5040 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x522, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x522, 4) | inferred |
| 422 | 0x6b5044 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 423 | 0x6b5048 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 424 | 0x6b5048 | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (unique, 0x8800, 8) | exact |
| 425 | 0x6b504c | (unique, 0x100008db, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x100008db, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 426 | 0x6b504c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x6b504c | (unique, 0xc200, 8) = cast((unique, 0x100008db, 8)) | (unique, 0xc200, 8) | (unique, 0x100008db, 8) | inferred |
| 428 | 0x6b505c | (ram, 0x31d160, 8)((register, 0x4000, 8), (unique, 0x1000032e, 8), (register, 0x5120, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x1000032e, 8),... | inferred |
| 429 | 0x6b505c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x534, 4) | inferred |
| 430 | 0x6b505c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x534, 4) | inferred |
| 431 | 0x6b505c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x534, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x534, 4) | inferred |
| 432 | 0x6b505c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x534, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x534, 4) | inferred |
| 433 | 0x6b505c | (unique, 0x1000032e, 8) = ptrsub((const, 0x0, 8), (const, 0x98c244, 8)) | (unique, 0x1000032e, 8) | (const, 0x0, 8), (const, 0x98c244, 8) | inferred |
| 434 | 0x6b5060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x6b5060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 436 | 0x6b5064 | (unique, 0x100008e3, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x100008e3, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 437 | 0x6b5064 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x6b5064 | (unique, 0xc200, 8) = cast((unique, 0x100008e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e3, 8) | inferred |
| 439 | 0x6b5068 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 440 | 0x6b5068 | if ((unique, 0x177b00, 1)) goto (ram, 0x6b506c, 1) |  | (ram, 0x6b506c, 1), (unique, 0x177b00, 1) | inferred |
| 441 | 0x6b5068 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 442 | 0x6b506c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xc1f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc1f00000, 4) | inferred |
| 443 | 0x6b506c | (register, 0x5020, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 444 | 0x6b5078 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x6b507c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x35, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x35, 4) | inferred |
| 446 | 0x6b507c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x556, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x556, 4) | inferred |
| 447 | 0x6b507c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x556, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x556, 4) | inferred |
| 448 | 0x6b507c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x556, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x556, 4) | inferred |
| 449 | 0x6b507c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x556, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x556, 4) | inferred |
| 450 | 0x6b5080 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 451 | 0x6b5084 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 452 | 0x6b5084 | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (unique, 0x8800, 8) | exact |
| 453 | 0x6b5088 | (unique, 0x100008eb, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x100008eb, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 454 | 0x6b5088 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x6b5088 | (unique, 0xc200, 8) = cast((unique, 0x100008eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100008eb, 8) | inferred |
| 456 | 0x6b5098 | (ram, 0x31d160, 8)((register, 0x4000, 8), (unique, 0x10000336, 8), (register, 0x5100, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (register, 0x4000, 8), (unique, 0x10000336, 8),... | inferred |
| 457 | 0x6b5098 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x568, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x568, 4) | inferred |
| 458 | 0x6b5098 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x568, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x568, 4) | inferred |
| 459 | 0x6b5098 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x568, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x568, 4) | inferred |
| 460 | 0x6b5098 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x568, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x568, 4) | inferred |
| 461 | 0x6b5098 | (unique, 0x10000336, 8) = ptrsub((const, 0x0, 8), (const, 0x98c244, 8)) | (unique, 0x10000336, 8) | (const, 0x0, 8), (const, 0x98c244, 8) | inferred |
| 462 | 0x6b50a0 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x6b50a0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x56b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x56b, 4) | inferred |
| 464 | 0x6b50a0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x56b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x56b, 4) | inferred |
| 465 | 0x6b50a0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x56b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x56b, 4) | inferred |
| 466 | 0x6b50a0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x56b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x56b, 4) | inferred |
| 467 | 0x6b50b0 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x29, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x29, 4) | inferred |
| 468 | 0x6b50b0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x570, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x570, 4) | inferred |
| 469 | 0x6b50b0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x570, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x570, 4) | inferred |
| 470 | 0x6b50b0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x570, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x570, 4) | inferred |
| 471 | 0x6b50b0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x570, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x570, 4) | inferred |
| 472 | 0x6b50b4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 473 | 0x6b50bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 474 | 0x6b50bc | (unique, 0x100004d6, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 475 | 0x6b50bc | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x10, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x10, 8) | inferred |
| 476 | 0x6b50bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004de, 8), (const, 0x8, 8) | inferred |
| 477 | 0x6b50c0 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 478 | 0x6b50c0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x581, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x581, 4) | inferred |
| 479 | 0x6b50c0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x581, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x581, 4) | inferred |
| 480 | 0x6b50c0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x581, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x581, 4) | inferred |
| 481 | 0x6b50c0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x581, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x581, 4) | inferred |
| 482 | 0x6b50c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x6b50c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 484 | 0x6b50c8 | (unique, 0x100008f3, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x100008f3, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 485 | 0x6b50c8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x6b50c8 | (unique, 0xc200, 8) = cast((unique, 0x100008f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f3, 8) | inferred |
| 487 | 0x6b50d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 488 | 0x6b50dc | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 489 | 0x6b50e0 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x29, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x29, 4) | inferred |
| 490 | 0x6b50e0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x59a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x59a, 4) | inferred |
| 491 | 0x6b50e0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x59a, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x59a, 4) | inferred |
| 492 | 0x6b50e0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x59a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x59a, 4) | inferred |
| 493 | 0x6b50e0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x59a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x59a, 4) | inferred |
| 494 | 0x6b50e4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 495 | 0x6b50e8 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 496 | 0x6b50e8 | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (unique, 0x8800, 8) | exact |
| 497 | 0x6b50ec | (unique, 0x100008fb, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x100008fb, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 498 | 0x6b50ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x6b50ec | (unique, 0xc200, 8) = cast((unique, 0x100008fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100008fb, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4c1c\n0x6b4c78"]
    BB1["Block 1\n0x6b4c84\n0x6b4c88"]
    BB2["Block 2\n0x6b4c7c\n0x6b4c80"]
    BB3["Block 3\n0x6b4c8c\n0x6b4cb4"]
    BB4["Block 4\n0x6b4cb8\n0x6b4cbc"]
    BB5["Block 5\n0x6b4cc0\n0x6b4cfc"]
    BB6["Block 6\n0x6b4d00\n0x6b4d10"]
    BB7["Block 7\n0x6b4d14\n0x6b4d18"]
    BB8["Block 8\n0x6b4d1c\n0x6b4d24"]
    BB9["Block 9\n0x6b4d28\n0x6b4d2c"]
    BB10["Block 10\n0x6b4d30\n0x6b4d3c"]
    BB11["Block 11\n0x6b4d40\n0x6b4d4c"]
    BB12["Block 12\n0x6b4d5c\n0x6b4d68"]
    BB13["Block 13\n0x6b4d6c\n0x6b4d70"]
    BB14["Block 14\n0x6b4d50\n0x6b4d58"]
    BB15["Block 15\n0x6b4d74\n0x6b4d74"]
    BB16["Block 16\n0x6b4d78\n0x6b4d80"]
    BB17["Block 17\n0x6b4d84\n0x6b4d88"]
    BB18["Block 18\n0x6b4d8c\n0x6b4d98"]
    BB19["Block 19\n0x6b4da8\n0x6b4db4"]
    BB20["Block 20\n0x6b4db8\n0x6b4dbc"]
    BB21["Block 21\n0x6b4d9c\n0x6b4da4"]
    BB22["Block 22\n0x6b4dc0\n0x6b4dc0"]
    BB23["Block 23\n0x6b4dc4\n0x6b4dc4"]
    BB24["Block 24\n0x6b4dc8\n0x6b4dcc"]
    BB25["Block 25\n0x6b4e9c\n0x6b4e9c"]
    BB26["Block 26\n0x6b4dd0\n0x6b4dd8"]
    BB27["Block 27\n0x6b4ea0\n0x6b4f54"]
    BB28["Block 28\n0x6b4ddc\n0x6b4de0"]
    BB29["Block 29\n0x6b4de4\n0x6b4de8"]
    BB30["Block 30\n0x6b4df4\n0x6b4e20"]
    BB31["Block 31\n0x6b4e24\n0x6b4e44"]
    BB32["Block 32\n0x6b4e48\n0x6b4e98"]
    BB33["Block 33\n0x6b4f58\n0x6b5030"]
    BB34["Block 34\n0x6b5030\n0x6b5030"]
    BB35["Block 35\n0x6b5034\n0x6b5068"]
    BB36["Block 36\n0x6b5068\n0x6b5068"]
    BB37["Block 37\n0x6b506c\n0x6b5114"]
    BB38["Block 38\n0x6b5114\n0x6b5114"]
    BB39["Block 39\n0x6b5118\n0x6b5144"]
    BB40["Block 40\n0x6b5144\n0x6b5144"]
    BB41["Block 41\n0x6b5148\n0x6b5180"]
    BB42["Block 42\n0x6b5190\n0x6b5190"]
    BB43["Block 43\n0x6b5184\n0x6b518c"]
    BB44["Block 44\n0x6b5194\n0x6b5274"]
    BB45["Block 45\n0x6b4dec\n0x6b4df0"]
    BB46["Block 46\n0x6b5278\n0x6b5280"]
    BB47["Block 47\n0x6b5284\n0x6b5288"]
    BB48["Block 48\n0x6b528c\n0x6b5290"]
    BB49["Block 49\n0x6b5294\n0x6b53ac"]
    BB50["Block 50\n0x6b53b0\n0x6b53e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB50
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB45
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB46
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4c1c | 0x6b4c78 | 0 | 2 |
| 1 | 0x6b4c84 | 0x6b4c88 | 1 | 1 |
| 2 | 0x6b4c7c | 0x6b4c80 | 1 | 1 |
| 3 | 0x6b4c8c | 0x6b4cb4 | 2 | 2 |
| 4 | 0x6b4cb8 | 0x6b4cbc | 1 | 2 |
| 5 | 0x6b4cc0 | 0x6b4cfc | 1 | 2 |
| 6 | 0x6b4d00 | 0x6b4d10 | 1 | 2 |
| 7 | 0x6b4d14 | 0x6b4d18 | 2 | 1 |
| 8 | 0x6b4d1c | 0x6b4d24 | 4 | 2 |
| 9 | 0x6b4d28 | 0x6b4d2c | 1 | 2 |
| 10 | 0x6b4d30 | 0x6b4d3c | 2 | 2 |
| 11 | 0x6b4d40 | 0x6b4d4c | 1 | 2 |
| 12 | 0x6b4d5c | 0x6b4d68 | 1 | 2 |
| 13 | 0x6b4d6c | 0x6b4d70 | 1 | 1 |
| 14 | 0x6b4d50 | 0x6b4d58 | 1 | 1 |
| 15 | 0x6b4d74 | 0x6b4d74 | 2 | 1 |
| 16 | 0x6b4d78 | 0x6b4d80 | 4 | 2 |
| 17 | 0x6b4d84 | 0x6b4d88 | 1 | 2 |
| 18 | 0x6b4d8c | 0x6b4d98 | 2 | 2 |
| 19 | 0x6b4da8 | 0x6b4db4 | 1 | 2 |
| 20 | 0x6b4db8 | 0x6b4dbc | 1 | 1 |
| 21 | 0x6b4d9c | 0x6b4da4 | 1 | 1 |
| 22 | 0x6b4dc0 | 0x6b4dc0 | 2 | 1 |
| 23 | 0x6b4dc4 | 0x6b4dc4 | 3 | 2 |
| 24 | 0x6b4dc8 | 0x6b4dcc | 1 | 2 |
| 25 | 0x6b4e9c | 0x6b4e9c | 1 | 1 |
| 26 | 0x6b4dd0 | 0x6b4dd8 | 1 | 1 |
| 27 | 0x6b4ea0 | 0x6b4f54 | 2 | 1 |
| 28 | 0x6b4ddc | 0x6b4de0 | 1 | 2 |
| 29 | 0x6b4de4 | 0x6b4de8 | 1 | 2 |
| 30 | 0x6b4df4 | 0x6b4e20 | 2 | 2 |
| 31 | 0x6b4e24 | 0x6b4e44 | 1 | 2 |
| 32 | 0x6b4e48 | 0x6b4e98 | 1 | 1 |
| 33 | 0x6b4f58 | 0x6b5030 | 2 | 2 |
| 34 | 0x6b5030 | 0x6b5030 | 1 | 1 |
| 35 | 0x6b5034 | 0x6b5068 | 2 | 2 |
| 36 | 0x6b5068 | 0x6b5068 | 1 | 1 |
| 37 | 0x6b506c | 0x6b5114 | 2 | 2 |
| 38 | 0x6b5114 | 0x6b5114 | 1 | 1 |
| 39 | 0x6b5118 | 0x6b5144 | 2 | 2 |
| 40 | 0x6b5144 | 0x6b5144 | 1 | 1 |
| 41 | 0x6b5148 | 0x6b5180 | 2 | 2 |
| 42 | 0x6b5190 | 0x6b5190 | 1 | 1 |
| 43 | 0x6b5184 | 0x6b518c | 1 | 1 |
| 44 | 0x6b5194 | 0x6b5274 | 2 | 1 |
| 45 | 0x6b4dec | 0x6b4df0 | 1 | 1 |
| 46 | 0x6b5278 | 0x6b5280 | 3 | 2 |
| 47 | 0x6b5284 | 0x6b5288 | 1 | 2 |
| 48 | 0x6b528c | 0x6b5290 | 1 | 1 |
| 49 | 0x6b5294 | 0x6b53ac | 2 | 1 |
| 50 | 0x6b53b0 | 0x6b53e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4c1c\n0x6b4c7b"]
    BB1["Block 1\n0x6b4c7c\n0x6b4c83"]
    BB2["Block 2\n0x6b4c84\n0x6b4c8b"]
    BB3["Block 3\n0x6b4c8c\n0x6b4cb7"]
    BB4["Block 4\n0x6b4cb8\n0x6b4cbf"]
    BB5["Block 5\n0x6b4cc0\n0x6b4cff"]
    BB6["Block 6\n0x6b4d00\n0x6b4d13"]
    BB7["Block 7\n0x6b4d14\n0x6b4d1b"]
    BB8["Block 8\n0x6b4d1c\n0x6b4d27"]
    BB9["Block 9\n0x6b4d28\n0x6b4d2f"]
    BB10["Block 10\n0x6b4d30\n0x6b4d3f"]
    BB11["Block 11\n0x6b4d40\n0x6b4d4f"]
    BB12["Block 12\n0x6b4d50\n0x6b4d5b"]
    BB13["Block 13\n0x6b4d5c\n0x6b4d6b"]
    BB14["Block 14\n0x6b4d6c\n0x6b4d73"]
    BB15["Block 15\n0x6b4d74\n0x6b4d77"]
    BB16["Block 16\n0x6b4d78\n0x6b4d83"]
    BB17["Block 17\n0x6b4d84\n0x6b4d8b"]
    BB18["Block 18\n0x6b4d8c\n0x6b4d9b"]
    BB19["Block 19\n0x6b4d9c\n0x6b4da7"]
    BB20["Block 20\n0x6b4da8\n0x6b4db7"]
    BB21["Block 21\n0x6b4db8\n0x6b4dbf"]
    BB22["Block 22\n0x6b4dc0\n0x6b4dc3"]
    BB23["Block 23\n0x6b4dc4\n0x6b4dc7"]
    BB24["Block 24\n0x6b4dc8\n0x6b4dcf"]
    BB25["Block 25\n0x6b4dd0\n0x6b4ddb"]
    BB26["Block 26\n0x6b4ddc\n0x6b4de3"]
    BB27["Block 27\n0x6b4de4\n0x6b4deb"]
    BB28["Block 28\n0x6b4dec\n0x6b4df3"]
    BB29["Block 29\n0x6b4df4\n0x6b4e23"]
    BB30["Block 30\n0x6b4e24\n0x6b4e47"]
    BB31["Block 31\n0x6b4e48\n0x6b4e9b"]
    BB32["Block 32\n0x6b4e9c\n0x6b4e9f"]
    BB33["Block 33\n0x6b4ea0\n0x6b4f57"]
    BB34["Block 34\n0x6b4f58\n0x6b5183"]
    BB35["Block 35\n0x6b5184\n0x6b518f"]
    BB36["Block 36\n0x6b5190\n0x6b5193"]
    BB37["Block 37\n0x6b5194\n0x6b5277"]
    BB38["Block 38\n0x6b5278\n0x6b5283"]
    BB39["Block 39\n0x6b5284\n0x6b528b"]
    BB40["Block 40\n0x6b528c\n0x6b5293"]
    BB41["Block 41\n0x6b5294\n0x6b53af"]
    BB42["Block 42\n0x6b53b0\n0x6b53e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB38
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB42
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4c1c | 0x6b4c7b | 24 |
| 1 | 0x6b4c7c | 0x6b4c83 | 2 |
| 2 | 0x6b4c84 | 0x6b4c8b | 2 |
| 3 | 0x6b4c8c | 0x6b4cb7 | 11 |
| 4 | 0x6b4cb8 | 0x6b4cbf | 2 |
| 5 | 0x6b4cc0 | 0x6b4cff | 16 |
| 6 | 0x6b4d00 | 0x6b4d13 | 5 |
| 7 | 0x6b4d14 | 0x6b4d1b | 2 |
| 8 | 0x6b4d1c | 0x6b4d27 | 3 |
| 9 | 0x6b4d28 | 0x6b4d2f | 2 |
| 10 | 0x6b4d30 | 0x6b4d3f | 4 |
| 11 | 0x6b4d40 | 0x6b4d4f | 4 |
| 12 | 0x6b4d50 | 0x6b4d5b | 3 |
| 13 | 0x6b4d5c | 0x6b4d6b | 4 |
| 14 | 0x6b4d6c | 0x6b4d73 | 2 |
| 15 | 0x6b4d74 | 0x6b4d77 | 1 |
| 16 | 0x6b4d78 | 0x6b4d83 | 3 |
| 17 | 0x6b4d84 | 0x6b4d8b | 2 |
| 18 | 0x6b4d8c | 0x6b4d9b | 4 |
| 19 | 0x6b4d9c | 0x6b4da7 | 3 |
| 20 | 0x6b4da8 | 0x6b4db7 | 4 |
| 21 | 0x6b4db8 | 0x6b4dbf | 2 |
| 22 | 0x6b4dc0 | 0x6b4dc3 | 1 |
| 23 | 0x6b4dc4 | 0x6b4dc7 | 1 |
| 24 | 0x6b4dc8 | 0x6b4dcf | 2 |
| 25 | 0x6b4dd0 | 0x6b4ddb | 3 |
| 26 | 0x6b4ddc | 0x6b4de3 | 2 |
| 27 | 0x6b4de4 | 0x6b4deb | 2 |
| 28 | 0x6b4dec | 0x6b4df3 | 2 |
| 29 | 0x6b4df4 | 0x6b4e23 | 12 |
| 30 | 0x6b4e24 | 0x6b4e47 | 9 |
| 31 | 0x6b4e48 | 0x6b4e9b | 21 |
| 32 | 0x6b4e9c | 0x6b4e9f | 1 |
| 33 | 0x6b4ea0 | 0x6b4f57 | 46 |
| 34 | 0x6b4f58 | 0x6b5183 | 139 |
| 35 | 0x6b5184 | 0x6b518f | 3 |
| 36 | 0x6b5190 | 0x6b5193 | 1 |
| 37 | 0x6b5194 | 0x6b5277 | 57 |
| 38 | 0x6b5278 | 0x6b5283 | 3 |
| 39 | 0x6b5284 | 0x6b528b | 2 |
| 40 | 0x6b528c | 0x6b5293 | 2 |
| 41 | 0x6b5294 | 0x6b53af | 71 |
| 42 | 0x6b53b0 | 0x6b53e3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 15 |
| 8 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 18 | 22 |
| 16 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 23 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 29 | 45 |
| 28 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 23 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIK * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| global_write | addr: (unique, 0x10000893, 8) |
| global_write | addr: (unique, 0x1000089b, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x31c330, 8) |
| call_arg | callee: (ram, 0x31fcb0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| global_write | addr: (unique, 0x100008b3, 8) |
| global_write | addr: (unique, 0x100008bb, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |

## Call Graph

```mermaid
flowchart LR
    PitchForSlope["PitchForSlope"]
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> PitchForSlope
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    PitchForSlope -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    GetActiveTask_callee["GetActiveTask"]
    PitchForSlope -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    PitchForSlope -->|"call"| GetActiveTask_callee
    None_callee[""]
    PitchForSlope --->|"indirect"| None_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    CMatrix_callee["CMatrix"]
    PitchForSlope -->|"call"| CMatrix_callee
    SetTranslate_callee["SetTranslate"]
    PitchForSlope -->|"call"| SetTranslate_callee
    RotateX_callee["RotateX"]
    PitchForSlope -->|"call"| RotateX_callee
    RotateY_callee["RotateY"]
    PitchForSlope -->|"call"| RotateY_callee
    operator__callee["operator*"]
    PitchForSlope -->|"call"| operator__callee
    operator__callee["operator="]
    PitchForSlope -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PitchForSlope -->|"call"| _CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    PitchForSlope -->|"call"| UpdateRW_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    PitchForSlope -->|"call"| UpdateRwFrame_callee
    _CMatrix_callee["~CMatrix"]
    PitchForSlope -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PitchForSlope -->|"call"| _CMatrix_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PitchForSlope -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    asinf_callee["asinf"]
    PitchForSlope -->|"call"| asinf_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PitchForSlope -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    asinf_callee["asinf"]
    PitchForSlope -->|"call"| asinf_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    CMatrix_callee["CMatrix"]
    PitchForSlope -->|"call"| CMatrix_callee
    SetTranslate_callee["SetTranslate"]
    PitchForSlope -->|"call"| SetTranslate_callee
    RotateX_callee["RotateX"]
    PitchForSlope -->|"call"| RotateX_callee
    operator__callee["operator*"]
    PitchForSlope -->|"call"| operator__callee
    operator__callee["operator="]
    PitchForSlope -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PitchForSlope -->|"call"| _CMatrix_callee
    sinf_callee["sinf"]
    PitchForSlope -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PitchForSlope -->|"call"| cosf_callee
    UpdateRW_callee["UpdateRW"]
    PitchForSlope -->|"call"| UpdateRW_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    PitchForSlope -->|"call"| UpdateRwFrame_callee
    _CMatrix_callee["~CMatrix"]
    PitchForSlope -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PitchForSlope -->|"call"| _CMatrix_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PitchForSlope -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    atan2f_callee["atan2f"]
    PitchForSlope -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PitchForSlope -->|"call"| LimitRadianAngle_callee
    cosf_callee["cosf"]
    PitchForSlope -->|"call"| cosf_callee
    sinf_callee["sinf"]
    PitchForSlope -->|"call"| sinf_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PitchForSlope -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PitchForSlope -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    atan2f_callee["atan2f"]
    PitchForSlope -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PitchForSlope -->|"call"| LimitRadianAngle_callee
    cosf_callee["cosf"]
    PitchForSlope -->|"call"| cosf_callee
    sinf_callee["sinf"]
    PitchForSlope -->|"call"| sinf_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PitchForSlope -->|"call"| RtQuatRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PitchForSlope` | `CPedIK` | `0x327050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6b4c60` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b4dfc` | No | Yes | RpHAnimIDGetIndex |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6b4e1c` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6b4e30` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b4e3c` | Yes | No |  |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b4e74` | No | Yes | RtQuatRotate |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x6b4ea8` | No | Yes | CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x6b4ec8` | No | Yes | SetTranslate |
| `RotateX` | `CMatrix` | `0x31c330` | `0x6b4ed8` | No | Yes | RotateX |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x6b4ee4` | No | Yes | RotateY |
| `operator*` | `—` | `0x325af0` | `0x6b4ef4` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x6b4f00` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6b4f08` | No | Yes | ~CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x6b4f38` | No | Yes | UpdateRW |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x6b4f40` | No | Yes | UpdateRwFrame |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6b4f48` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6b4f50` | No | Yes | ~CMatrix |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b4f90` | No | Yes | RtQuatRotate |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6b4fb8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b4fc8` | No | Yes | RpHAnimIDGetIndex |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x6b4fd8` | No | Yes | asinf |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b4ffc` | No | Yes | RpHAnimIDGetIndex |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b5018` | No | Yes | RtQuatRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b5040` | No | Yes | RpHAnimIDGetIndex |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b505c` | No | Yes | RtQuatRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b507c` | No | Yes | RpHAnimIDGetIndex |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b5098` | No | Yes | RtQuatRotate |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6b50a0` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b50b0` | No | Yes | RpHAnimIDGetIndex |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x6b50c0` | No | Yes | asinf |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b50e0` | No | Yes | RpHAnimIDGetIndex |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b50fc` | No | Yes | RtQuatRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b511c` | No | Yes | RpHAnimIDGetIndex |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b5138` | No | Yes | RtQuatRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b5158` | No | Yes | RpHAnimIDGetIndex |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b5174` | No | Yes | RtQuatRotate |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x6b519c` | No | Yes | CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x6b51b8` | No | Yes | SetTranslate |
| `RotateX` | `CMatrix` | `0x31c330` | `0x6b51cc` | No | Yes | RotateX |
| `operator*` | `—` | `0x325af0` | `0x6b51dc` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x6b51e8` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6b51f0` | No | Yes | ~CMatrix |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6b51f8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b5228` | No | Yes | cosf |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x6b525c` | No | Yes | UpdateRW |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x6b5264` | No | Yes | UpdateRwFrame |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6b526c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6b5274` | No | Yes | ~CMatrix |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b529c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6b52b4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6b52c0` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6b52d0` | No | Yes | LimitRadianAngle |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b52dc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6b52e8` | No | Yes | sinf |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b5318` | No | Yes | RtQuatRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b5324` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6b533c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6b5348` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6b5358` | No | Yes | LimitRadianAngle |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b5360` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6b536c` | No | Yes | sinf |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b538c` | No | Yes | RtQuatRotate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448d8` | — | — | DATA | No | Yes |
| `0x32705c` | CPedIK::PitchForSlope | CPedIK | COMPUTED_CALL | Yes | Yes |
| `0x87d880` | — | — | INDIRECTION | No | Yes |
| `0x8e58b8` | — | — | DATA | No | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

