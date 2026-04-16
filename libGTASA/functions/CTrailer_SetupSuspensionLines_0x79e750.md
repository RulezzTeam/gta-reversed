# Function: `SetupSuspensionLines`

> **Qualified Name:** `CTrailer::SetupSuspensionLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e750` |
| **Signature** | `void SetupSuspensionLines(CTrailer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 242 |
| **Body Range** | `0x79e750` .. `0x79eb17` |

## Function Metadata

**Comment:**

Trailer.cpp:137
DWARF DIE: 118213a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupSuspensionLines(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e750
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void SetupSuspensionLines(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: SetupSuspensionLines @ 0x320de0 | CAutomobile
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: float * | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
 * TYPE: CTrailer * | CTrailer
 * TYPE: undefined8 * | undefined8
 * TYPE: CColModel * | CColModel
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined4 | undefined4
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CColLine * | CColLine
 * TYPE: tHandlingData * | tHandlingData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:137
   DWARF DIE: 118213a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupSuspensionLines(CTrailer * this) */

void __thiscall CTrailer::SetupSuspensionLines(CTrailer *this)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  CColModel *pCVar4;
  RwReal RVar5;
  RwFrame *pRVar6;
  CColModel *pCVar7;
  CColLine *pCVar8;
  tHandlingData *ptVar9;
  RwFrame *pRVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  CVehicleModelInfo *this_00;
  int num;
  CVector *pCVar13;
  CCollisionData *pCVar14;
  long lVar15;
  RwFrame *pRVar16;
  float *pfVar17;
  float fVar18;
  RwReal RVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwMatrix local_a0;
  RwV3d local_60;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: float fMaxDist@[???]
                       Unresolved local var: float fStart@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fFracOnWheels@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
  pCVar7 = CEntity::GetColModel((CEntity *)this);
  if (this->m_fSupportExtension != -1000.0) {
    pCVar14 = pCVar7->m_pColData;
    if ((pCVar14->field_9).m_pLineArray == (CColLine *)0x0) {
      (pCVar14->field_3).m_nNoOfLines = '\x06';
      pCVar8 = CMemoryMgr::Malloc(0xc0);
      (pCVar14->field_9).m_pLineArray = pCVar8;
    }
    lVar15 = 0;
    num = 0;
    pfVar17 = (this->super_CAutomobile).m_fLineLength;
    do {
      CVehicleModelInfo::GetWheelPosn(this_00,num,(CVector *)&local_60,false);
      num = num + 1;
      pfVar17[-0x14] = local_60.z;
      local_60.z = ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionUpperLimit +
                   local_60.z;
      puVar3 = (undefined8 *)
               ((long)&(((pCVar14->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar15);
      *(RwReal *)(puVar3 + 1) = local_60.z;
      *puVar3 = local_60._0_8_;
      ptVar9 = (this->super_CAutomobile).super_CVehicle.pHandling;
      local_60.z = local_60.z +
                   (ptVar9->fSuspensionLowerLimit - ptVar9->fSuspensionUpperLimit) +
                   this_00->m_wheelScale * -0.5;
      pCVar8 = (pCVar14->field_9).m_pLineArray;
      *(RwReal *)((long)&(pCVar8->m_vecEnd).super_RwV3d.z + lVar15) = local_60.z;
      *(undefined8 *)((long)&(pCVar8->m_vecEnd).super_RwV3d.x + lVar15) = local_60._0_8_;
      ptVar9 = (this->super_CAutomobile).super_CVehicle.pHandling;
      pfVar17[-4] = ptVar9->fSuspensionUpperLimit - ptVar9->fSuspensionLowerLimit;
      pfVar1 = (float *)((long)&(((pCVar14->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z +
                        lVar15);
      pfVar2 = (float *)((long)&(((pCVar14->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z + lVar15
                        );
      lVar15 = lVar15 + 0x20;
      *pfVar17 = *pfVar1 - *pfVar2;
      pfVar17 = pfVar17 + 1;
    } while (lVar15 != 0x80);
    fVar20 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    fVar18 = (((pCVar14->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z;
    if (fVar18 < fVar20) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = fVar18;
      fVar20 = fVar18;
    }
    fVar21 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    fVar18 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    pCVar13 = &(pCVar7->super_CBoundingBox).m_boxBound.m_vecMax;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = (pCVar13->super_RwV3d).x;
    fVar23 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    RVar19 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    pCVar4 = pCVar7;
    if (SQRT(fVar18 * fVar18 + fVar21 * fVar21 + fVar20 * fVar20) <=
        SQRT(fVar23 * fVar23 + fVar22 * fVar22 + RVar19 * RVar19)) {
      pCVar4 = (CColModel *)pCVar13;
    }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar18 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    fVar20 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    fVar21 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    fVar20 = SQRT(fVar20 * fVar20 + fVar18 * fVar18 + fVar21 * fVar21);
    if ((pCVar7->super_CBoundingBox).m_sphereBound.m_fRadius < fVar20) {
      (pCVar7->super_CBoundingBox).m_sphereBound.m_fRadius = fVar20;
    }
    pRVar16 = (this->super_CAutomobile).m_aCarNodes[0x14];
    if (pRVar16 == (RwFrame *)0x0) {
      uVar12 = (pCVar13->super_RwV3d).y;
      local_60.y = (RwReal)uVar12;
    }
    else {
                    /* Begin: lexical_block_6
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwMatrix tempNodeMatrx@[???] */
      local_a0._56_8_ = *(undefined8 *)&(pRVar16->modelling).pos.z;
      local_a0.pos.x = (pRVar16->modelling).pos.x;
      local_a0.pos.y = (pRVar16->modelling).pos.y;
      local_a0._40_8_ = *(undefined8 *)&(pRVar16->modelling).at.z;
      local_a0.at.x = (pRVar16->modelling).at.x;
      local_a0.at.y = (pRVar16->modelling).at.y;
      local_a0._24_8_ = *(undefined8 *)&(pRVar16->modelling).up.z;
      local_a0.up.x = (pRVar16->modelling).up.x;
      local_a0.up.y = (pRVar16->modelling).up.y;
      local_a0._8_8_ = *(undefined8 *)&(pRVar16->modelling).right.z;
      local_a0.right.x = (pRVar16->modelling).right.x;
      local_a0.right.y = (pRVar16->modelling).right.y;
      pRVar6 = (pRVar16->object).parent;
      while (pRVar6 != (RwFrame *)0x0) {
        RwMatrixTransform(&local_a0,&pRVar6->modelling,rwCOMBINEPOSTCONCAT);
        pRVar10 = (pRVar6->object).parent;
        pRVar6 = (RwFrame *)0x0;
        if (pRVar10 != pRVar16) {
          pRVar6 = pRVar10;
        }
      }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      this->m_fSupportStartZ = local_a0.pos.z;
      uVar11 = (pCVar13->super_RwV3d).y;
      RVar19 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
      local_60.y = (RwReal)uVar11;
    }
    RVar5 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    pCVar8 = (pCVar14->field_9).m_pLineArray;
    pCVar8[4].m_vecStart.super_RwV3d.z = RVar19;
    pCVar8[4].m_vecStart.super_RwV3d.x = RVar5;
    pCVar8[4].m_vecStart.super_RwV3d.y = local_60.y;
    RVar19 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    pCVar8 = (pCVar14->field_9).m_pLineArray;
    pCVar8[4].m_vecEnd.super_RwV3d.x = RVar5;
    pCVar8[4].m_vecEnd.super_RwV3d.y = local_60.y;
    pCVar8[4].m_vecEnd.super_RwV3d.z = RVar19;
    local_60._0_8_ = CONCAT44(local_60.y,RVar5) ^ 0x80000000;
    pCVar8 = (pCVar14->field_9).m_pLineArray;
    pCVar8[5].m_vecStart.super_RwV3d.z =
         (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    pCVar8[5].m_vecStart.super_RwV3d.x = local_60.x;
    pCVar8[5].m_vecStart.super_RwV3d.y = local_60.y;
    RVar19 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    pCVar8 = (pCVar14->field_9).m_pLineArray;
    pCVar8[5].m_vecEnd.super_RwV3d.x = local_60.x;
    pCVar8[5].m_vecEnd.super_RwV3d.y = local_60.y;
    pCVar8[5].m_vecEnd.super_RwV3d.z = RVar19;
    pCVar8 = (pCVar14->field_9).m_pLineArray;
    fVar18 = ABS(pCVar8[4].m_vecStart.super_RwV3d.y);
    fVar18 = fVar18 / (fVar18 + ABS((pCVar8->m_vecStart).super_RwV3d.y +
                                    pCVar8[1].m_vecStart.super_RwV3d.y) * 0.5);
    fVar20 = ((this->super_CAutomobile).m_fSuspensionLength[0] *
              (fVar18 / (((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionForce *
                        -4.0) + 1.0) - (pCVar8->m_vecStart).super_RwV3d.z) +
             this_00->m_wheelScale * 0.5;
    (this->super_CAutomobile).m_fHeightAboveRoad = fVar20;
    (this->super_CAutomobile).m_fRearHeightAboveRoad = fVar20;
    fVar21 = (pCVar14->field_9).m_pLineArray[4].m_vecStart.super_RwV3d.z;
    (pCVar14->field_9).m_pLineArray[4].m_vecEnd.super_RwV3d.z =
         fVar21 - (fVar21 + fVar20) / ((1.0 - fVar18) / (m_fTrailerSuspensionForce * -2.0) + 1.0);
    (pCVar14->field_9).m_pLineArray[5].m_vecEnd.super_RwV3d.z =
         (pCVar14->field_9).m_pLineArray[4].m_vecEnd.super_RwV3d.z;
    fVar20 = (this->super_CAutomobile).m_fHeightAboveRoad;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
    (this->super_CAutomobile).m_aWheelSuspensionHeights[0] = this_00->m_wheelScale * 0.5 - fVar20;
    (this->super_CAutomobile).m_aWheelSuspensionHeights[1] = this_00->m_wheelScale * 0.5 - fVar20;
    (this->super_CAutomobile).m_aWheelSuspensionHeights[2] = this_00->m_wheelScale * 0.5 - fVar20;
    (this->super_CAutomobile).m_aWheelSuspensionHeights[3] = this_00->m_wheelScale * 0.5 - fVar20;
    return;
  }
  CAutomobile::SetupSuspensionLines(&this->super_CAutomobile);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e750` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79e778` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x79e778` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x79e778` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79e778` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79e778` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79e778` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000a33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79e778` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c6b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79e780` | **LOAD** | `(unique, 0x10001003, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x79e780` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79e780` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x79e780` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001003, 8)` | Type cast without changing bit representation |
| 12 | `0x79e784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000100b, 8)` | Direct function call |
| 13 | `0x79e784` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x79e784` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x79e784` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x79e784` | **CAST** | `(unique, 0x1000100b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x79e78c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x79e78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79e798` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point inequality comparison |
| 20 | `0x79e79c` | **CBRANCH** | `` | `(ram, 0x79e7c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 21 | `0x79e7c0` | **CALL** | `` | `(ram, 0x320de0, 8), (unique, 0x10001013, 8)` | Direct function call |
| 22 | `0x79e7c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x79e7c0` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x79e7c0` | **COPY** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4)` | Direct copy/assignment of a value |
| 25 | `0x79e7c0` | **PTRSUB** | `(unique, 0x10001013, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x79e7c4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x79e7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x79e7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000101b, 8)` | Load value from memory address |
| 29 | `0x79e7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79e7c8` | **PTRSUB** | `(unique, 0x1000101b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x79e7cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x79e7cc` | **CBRANCH** | `` | `(ram, 0x79e7e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x79e7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001023, 8), (const, 0x6, 1)` | Store value to memory address |
| 34 | `0x79e7d8` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x79e7d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x79e7d8` | **PTRSUB** | `(unique, 0x10001023, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x79e7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0xc0, 8)` | Direct function call |
| 38 | `0x79e7dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x79e7dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x79e7dc` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x79e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000102b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x79e7e0` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x79e7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79e7e0` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x79e7e4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x79e7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x79e7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x79e7e4` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x79e7e8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x79e7ec` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79e7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000151, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x79e7f0` | **COPY** | `(unique, 0x10000fcb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x79e7f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x79e7f4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000fcb, 8), (unique, 0x10000fd3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x79e7f4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x79e7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x79e7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x79e7f4` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x79e7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x79e804` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (register, 0x40b0, 4), (un...` | Direct function call |
| 61 | `0x79e804` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x79e804` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x79e804` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x79e804` | **CAST** | `(unique, 0x10001033, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x79e80c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x79e810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 67 | `0x79e810` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x79e810` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x79e814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x79e814` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x79e814` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79e814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e2, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x79e81c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x79e81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x79e820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 76 | `0x79e828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000103b, 8)` | Load value from memory address |
| 77 | `0x79e828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79e828` | **PTRSUB** | `(unique, 0x1000103b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x79e830` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79e830` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79e830` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x79e830` | **INT_ADD** | `(unique, 0x1000104b, 8)` | `(unique, 0x10001043, 8), (register, 0x40c0, 8)` | Integer addition |
| 83 | `0x79e830` | **CAST** | `(unique, 0x10001043, 8)` | `(unique, 0x10000a4b, 8)` | Type cast without changing bit representation |
| 84 | `0x79e830` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000104b, 8)` | Type cast without changing bit representation |
| 85 | `0x79e834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001053, 8), (register, 0x5000, 4)` | Store value to memory address |
| 86 | `0x79e834` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x79e834` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x79e834` | **CAST** | `(unique, 0x10001053, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 89 | `0x79e83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 90 | `0x79e83c` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x79e840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x79e840` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79e840` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79e840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000702, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x79e844` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x79e844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x79e84c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 98 | `0x79e84c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x79e84c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x79e84c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x79e850` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 102 | `0x79e854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 103 | `0x79e854` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x79e858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 105 | `0x79e860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000105b, 8)` | Load value from memory address |
| 106 | `0x79e860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x79e860` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x79e86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x79e86c` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x79e86c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x79e86c` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x79e86c` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000712, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x79e86c` | **INT_ADD** | `(unique, 0x1000106b, 8)` | `(unique, 0x10001063, 8), (register, 0x40c0, 8)` | Integer addition |
| 114 | `0x79e86c` | **CAST** | `(unique, 0x10001063, 8)` | `(unique, 0x10000a6b, 8)` | Type cast without changing bit representation |
| 115 | `0x79e86c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000106b, 8)` | Type cast without changing bit representation |
| 116 | `0x79e874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 117 | `0x79e874` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x79e874` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x79e874` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x79e874` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x79e874` | **INT_ADD** | `(unique, 0x1000107b, 8)` | `(unique, 0x10001073, 8), (register, 0x40c0, 8)` | Integer addition |
| 122 | `0x79e874` | **CAST** | `(unique, 0x10001073, 8)` | `(unique, 0x10000a7b, 8)` | Type cast without changing bit representation |
| 123 | `0x79e874` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000107b, 8)` | Type cast without changing bit representation |
| 124 | `0x79e878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x79e878` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x79e878` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x79e878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000732, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x79e87c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 129 | `0x79e87c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x79e87c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x79e87c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x79e880` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 133 | `0x79e884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 134 | `0x79e884` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x79e884` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x79e888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001083, 8)` | Load value from memory address |
| 137 | `0x79e888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x79e888` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x79e890` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x79e890` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x79e890` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x79e890` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x10000742, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x79e890` | **INT_ADD** | `(unique, 0x10001093, 8)` | `(unique, 0x1000108b, 8), (register, 0x40c0, 8)` | Integer addition |
| 144 | `0x79e890` | **CAST** | `(unique, 0x1000108b, 8)` | `(unique, 0x10000a9b, 8)` | Type cast without changing bit representation |
| 145 | `0x79e890` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001093, 8)` | Type cast without changing bit representation |
| 146 | `0x79e894` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x79e894` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x79e894` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x79e894` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(unique, 0x10000752, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x79e894` | **INT_ADD** | `(unique, 0x100010a3, 8)` | `(unique, 0x1000109b, 8), (register, 0x40c0, 8)` | Integer addition |
| 151 | `0x79e894` | **CAST** | `(unique, 0x1000109b, 8)` | `(unique, 0x10000ab3, 8)` | Type cast without changing bit representation |
| 152 | `0x79e894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010a3, 8)` | Type cast without changing bit representation |
| 153 | `0x79e898` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Integer addition |
| 154 | `0x79e89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 155 | `0x79e8a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 156 | `0x79e8a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 157 | `0x79e8a4` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x79e8a4` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x79e8a8` | **CBRANCH** | `` | `(ram, 0x79e7f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x79e8a8` | **COPY** | `(unique, 0x10000fd3, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 161 | `0x79e8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010ab, 8)` | Load value from memory address |
| 162 | `0x79e8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x79e8ac` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x79e8b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x79e8b0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x79e8b0` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x79e8b0` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x79e8b0` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x10000ac3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x79e8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x79e8b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x79e8b4` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x79e8b4` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x79e8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000772, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x79e8b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 175 | `0x79e8bc` | **CBRANCH** | `` | `(ram, 0x79e8c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 176 | `0x79e8bc` | **COPY** | `(unique, 0x10000fdb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 177 | `0x79e8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x79e8c4` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x79e8c4` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79e8c4` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x79e8c4` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x79e8c4` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(unique, 0x10000adb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x79e8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x79e8c4` | **COPY** | `(unique, 0x10000fdf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 185 | `0x79e8c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8)` | Load value from memory address |
| 186 | `0x79e8c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 187 | `0x79e8c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000fdb, 4), (unique, 0x10000fdf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x79e8c8` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x79e8c8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x79e8c8` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x79e8c8` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x79e8c8` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79e8c8` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x79e8c8` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x79e8c8` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x79e8c8` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(unique, 0x10000af3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x79e8c8` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000c9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x79e8c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ca3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x79e8d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8)` | Load value from memory address |
| 200 | `0x79e8d0` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x79e8d0` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x79e8d0` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x79e8d0` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x79e8d0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100007b2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x79e8d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x79e8d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 207 | `0x79e8d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x79e8dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 209 | `0x79e8dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 210 | `0x79e8dc` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x79e8dc` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x79e8dc` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x79e8dc` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x79e8dc` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0x100007c2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x79e8dc` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(unique, 0x100007d2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x79e8dc` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x79e8dc` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(unique, 0x10000b23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x79e8dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cb3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x79e8dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x79e8e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 221 | `0x79e8e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x79e8e4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 223 | `0x79e8e8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 224 | `0x79e8ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 225 | `0x79e8ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x79e8f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 227 | `0x79e8f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x79e8f4` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 229 | `0x79e8fc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 230 | `0x79e8fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 231 | `0x79e8fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fbb, 8), (unique, 0x10000fc3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x79e8fc` | **COPY** | `(unique, 0x10000fbb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 233 | `0x79e8fc` | **COPY** | `(unique, 0x10000fc3, 8)` | `(unique, 0x100010b3, 8)` | Direct copy/assignment of a value |
| 234 | `0x79e8fc` | **CAST** | `(unique, 0x100010b3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 235 | `0x79e900` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d7b, 8)` | Load value from memory address |
| 236 | `0x79e900` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 237 | `0x79e900` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x79e900` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x79e900` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x79e900` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x79e900` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x79e900` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x79e900` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x79e900` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000b3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x79e900` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000cd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x79e900` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cdb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x79e904` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x79e904` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x79e904` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x79e904` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x79e904` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000b4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x79e904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ceb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x79e908` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x79e908` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x79e908` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000339, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x79e908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000080a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x79e90c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 258 | `0x79e910` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 259 | `0x79e910` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x79e914` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 261 | `0x79e914` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 262 | `0x79e918` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 263 | `0x79e91c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 264 | `0x79e920` | **CBRANCH** | `` | `(ram, 0x79e928, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 265 | `0x79e924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 266 | `0x79e924` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x79e924` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x79e924` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000349, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x79e924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x79e928` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x79e928` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x79e928` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x79e928` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x10000359, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x79e928` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000082a, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x79e92c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 276 | `0x79e92c` | **CBRANCH** | `` | `(ram, 0x79e9a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x79e930` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100010bf, 8)` | Load value from memory address |
| 278 | `0x79e930` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x79e930` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x10000379, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x79e930` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000842, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x79e930` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x79e930` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x10000dbb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x79e930` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x10000dc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x79e930` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x79e930` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x10000dd3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x79e930` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000ddb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x79e930` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 288 | `0x79e930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dcb, 8)` | Load value from memory address |
| 289 | `0x79e930` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de3, 8)` | Load value from memory address |
| 290 | `0x79e930` | **CAST** | `(unique, 0x100010bf, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 291 | `0x79e938` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100010c7, 8)` | Load value from memory address |
| 292 | `0x79e938` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x79e938` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000399, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x79e938` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000085a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x79e938` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x79e938` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x10000deb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x79e938` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0x10000df3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x79e938` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x79e938` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(unique, 0x10000e03, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x79e938` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x10000e0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x79e938` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 302 | `0x79e938` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dfb, 8)` | Load value from memory address |
| 303 | `0x79e938` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e13, 8)` | Load value from memory address |
| 304 | `0x79e938` | **CAST** | `(unique, 0x100010c7, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 305 | `0x79e940` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100010cf, 8)` | Load value from memory address |
| 306 | `0x79e940` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x79e940` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x100003b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x79e940` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000872, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x79e940` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x79e940` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000e1b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x79e940` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000e23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x79e940` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x79e940` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(unique, 0x10000e33, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x79e940` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x10000e3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x79e940` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 316 | `0x79e940` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e2b, 8)` | Load value from memory address |
| 317 | `0x79e940` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e43, 8)` | Load value from memory address |
| 318 | `0x79e940` | **CAST** | `(unique, 0x100010cf, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 319 | `0x79e948` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100010d7, 8)` | Load value from memory address |
| 320 | `0x79e948` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x79e948` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x79e948` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000882, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x79e948` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x79e948` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(unique, 0x10000e4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x79e948` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(unique, 0x10000e53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x79e948` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x79e948` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000e63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x79e948` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x10000e6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x79e948` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 330 | `0x79e948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e5b, 8)` | Load value from memory address |
| 331 | `0x79e948` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e73, 8)` | Load value from memory address |
| 332 | `0x79e948` | **CAST** | `(unique, 0x100010d7, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 333 | `0x79e950` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x79e950` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x79e950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x79e954` | **INT_NOTEQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 337 | `0x79e954` | **CBRANCH** | `` | `(ram, 0x79e978, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 338 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000feb, 8), (unique, 0x10000ff3, 8), (unique, 0x10000ffb...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000c0, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000c8, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000e0, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000e8, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000f0, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x79e954` | **MULTIEQUAL** | `(unique, 0x100000f8, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x79e954` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x79e954` | **COPY** | `(unique, 0x10000feb, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 350 | `0x79e958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x79e964` | **CALL** | `` | `(ram, 0x325550, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 352 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100000f0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100000f8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100000e0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100000e8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100000d0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100000d8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100000c0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000c8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x79e964` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000b3, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x79e964` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x79e968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x79e968` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x79e968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x79e96c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 366 | `0x79e970` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 367 | `0x79e970` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x79e970` | **COPY** | `(unique, 0x10000ff3, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 369 | `0x79e970` | **COPY** | `(unique, 0x10000ffb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 370 | `0x79e97c` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x79e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 372 | `0x79e988` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x79e988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x79e994` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x79e994` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(unique, 0x10000e8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x79e994` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e93, 8)` | Load value from memory address |
| 377 | `0x79e99c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x79e99c` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x79e99c` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x79e99c` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0x100008aa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x79e99c` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(unique, 0x10000b9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x79e99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x79e9a0` | **BRANCH** | `` | `(ram, 0x79e9b8, 1)` | Unconditional jump to target address |
| 384 | `0x79e9a0` | **COPY** | `(unique, 0x10000fe3, 4)` | `(unique, 0x100010df, 4)` | Direct copy/assignment of a value |
| 385 | `0x79e9a0` | **CAST** | `(unique, 0x100010df, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 386 | `0x79e9ac` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x79e9ac` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000eab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x79e9ac` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eb3, 8)` | Load value from memory address |
| 389 | `0x79e9b4` | **COPY** | `(unique, 0x10000fe7, 4)` | `(unique, 0x100010bb, 4)` | Direct copy/assignment of a value |
| 390 | `0x79e9b4` | **CAST** | `(unique, 0x100010bb, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 391 | `0x79e9b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d9b, 8)` | Load value from memory address |
| 392 | `0x79e9b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x79e9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000fe3, 4), (unique, 0x10000fe7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x79e9b8` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x79e9b8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x79e9b8` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x79e9b8` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(unique, 0x100008c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x79e9b8` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000bb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x79e9b8` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000d0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x79e9cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100010e3, 8)` | Load value from memory address |
| 401 | `0x79e9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x79e9cc` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0x79e9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 404 | `0x79e9d8` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x79e9d8` | **PTRADD** | `(unique, 0x10000449, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x79e9d8` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x79e9d8` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x79e9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x79e9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 410 | `0x79e9e0` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x79e9e0` | **PTRADD** | `(unique, 0x10000ebb, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x79e9e0` | **PTRSUB** | `(unique, 0x10000ec3, 8)` | `(unique, 0x10000ebb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x79e9e0` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(unique, 0x10000ec3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x79e9e0` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(unique, 0x10000ecb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x79e9e0` | **PTRADD** | `(unique, 0x10000edb, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x79e9e0` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(unique, 0x10000edb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x79e9e0` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(unique, 0x10000ee3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x79e9e0` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(unique, 0x10000eeb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x79e9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef3, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 420 | `0x79e9e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x79e9e4` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x79e9e4` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x79e9e4` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x100008e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x79e9e4` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000bc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x79e9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x79e9f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100010eb, 8)` | Load value from memory address |
| 427 | `0x79e9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x79e9f0` | **PTRSUB** | `(unique, 0x100010eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 429 | `0x79e9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f13, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 430 | `0x79e9f4` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x79e9f4` | **PTRADD** | `(unique, 0x10000efb, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x79e9f4` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(unique, 0x10000efb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x79e9f4` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(unique, 0x10000f03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x79e9f4` | **PTRSUB** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000f0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x79e9f4` | **PTRADD** | `(unique, 0x10000f1b, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x79e9f4` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(unique, 0x10000f1b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x79e9f4` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000f23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x79e9f4` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000f2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x79e9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f33, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 440 | `0x79e9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 441 | `0x79e9f8` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x79e9f8` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x79e9f8` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x79e9f8` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x79e9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x79e9fc` | **INT_XOR** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000ab, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| 447 | `0x79e9fc` | **PIECE** | `(unique, 0x100000ab, 8)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 448 | `0x79ea00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x79ea00` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x79ea00` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x79ea00` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000902, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x79ea00` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0x10000bdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x79ea00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x79ea08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010f3, 8)` | Load value from memory address |
| 455 | `0x79ea08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x79ea08` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 457 | `0x79ea0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 458 | `0x79ea0c` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x79ea0c` | **PTRADD** | `(unique, 0x100004d1, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x79ea0c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x79ea0c` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x79ea0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000912, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x79ea14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f53, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 464 | `0x79ea14` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x79ea14` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 466 | `0x79ea14` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x79ea14` | **PTRADD** | `(unique, 0x10000f3b, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x79ea14` | **PTRSUB** | `(unique, 0x10000f43, 8)` | `(unique, 0x10000f3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x79ea14` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000f43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x79ea14` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x79ea14` | **PTRADD** | `(unique, 0x10000f5b, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x79ea14` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000f5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x79ea14` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(unique, 0x10000f63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x79ea14` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000f6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x79ea14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f73, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 476 | `0x79ea18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 477 | `0x79ea18` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x79ea18` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x79ea18` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x79ea18` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(unique, 0x10000bf3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x79ea18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d33, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x79ea24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010fb, 8)` | Load value from memory address |
| 483 | `0x79ea24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x79ea24` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 485 | `0x79ea28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f93, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 486 | `0x79ea28` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x79ea28` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x79ea28` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x79ea28` | **PTRADD** | `(unique, 0x10000f7b, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x79ea28` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(unique, 0x10000f7b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x79ea28` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x79ea28` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000f8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x79ea28` | **PTRADD** | `(unique, 0x10000f9b, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x79ea28` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000f9b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x79ea28` | **PTRSUB** | `(unique, 0x10000fab, 8)` | `(unique, 0x10000fa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x79ea28` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000fab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x79ea28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb3, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 498 | `0x79ea2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 499 | `0x79ea2c` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x79ea2c` | **PTRADD** | `(unique, 0x10000529, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x79ea2c` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000529, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x79ea2c` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x79ea2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x79ea30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001103, 8)` | Load value from memory address |
| 505 | `0x79ea30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x79ea30` | **PTRSUB** | `(unique, 0x10001103, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x79ea34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x79ea34` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x79ea34` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x79ea34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094a, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x79ea38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x79ea38` | **PTRADD** | `(unique, 0x10000559, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x79ea38` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x79ea38` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x79ea38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x79ea3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 517 | `0x79ea3c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 518 | `0x79ea3c` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x79ea3c` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x79ea3c` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x79ea3c` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x79ea3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000096a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x79ea3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000097a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x79ea40` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x79ea40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x79ea44` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 527 | `0x79ea48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 528 | `0x79ea48` | **PTRADD** | `(unique, 0x10000599, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x79ea48` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x79ea48` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x79ea48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x79ea50` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 533 | `0x79ea58` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 534 | `0x79ea5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 535 | `0x79ea60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x79ea60` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x79ea60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x79ea64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 539 | `0x79ea64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 540 | `0x79ea68` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 541 | `0x79ea6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 542 | `0x79ea6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x79ea70` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 544 | `0x79ea74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 545 | `0x79ea78` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 546 | `0x79ea78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 547 | `0x79ea7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 548 | `0x79ea7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 549 | `0x79ea80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 550 | `0x79ea80` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x79ea80` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x79ea80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c9, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x79ea84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 554 | `0x79ea84` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x79ea84` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x79ea84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d9, 8), (const, 0xab8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x79ea88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000110b, 8)` | Load value from memory address |
| 558 | `0x79ea88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x79ea88` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 560 | `0x79ea94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 561 | `0x79ea98` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x79ea98` | **PTRADD** | `(unique, 0x100005f1, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x79ea98` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x79ea98` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x79ea98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x79ea9c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x98dc64, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 567 | `0x79eaa0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 568 | `0x79eaa4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 569 | `0x79eaa8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 570 | `0x79eaac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 571 | `0x79eab0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 572 | `0x79eab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 573 | `0x79eab4` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x79eab4` | **PTRADD** | `(unique, 0x10000609, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x79eab4` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000609, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x79eab4` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x79eab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x79eab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001113, 8)` | Load value from memory address |
| 579 | `0x79eab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x79eab8` | **PTRSUB** | `(unique, 0x10001113, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x79eabc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x79eabc` | **PTRADD** | `(unique, 0x10000629, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x79eabc` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000629, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x79eabc` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x79eabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x79eac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 587 | `0x79eac0` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x79eac0` | **PTRADD** | `(unique, 0x10000641, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x79eac0` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000641, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x79eac0` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x79eac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x79eac4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 593 | `0x79eac4` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x79eac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000659, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x79eac8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x79eac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x79eacc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 598 | `0x79eacc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 599 | `0x79ead0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 600 | `0x79ead0` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x79ead0` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x79ead0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000671, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x79ead4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 604 | `0x79ead4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x79ead8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 606 | `0x79ead8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 607 | `0x79eadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 608 | `0x79eadc` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x79eadc` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x79eadc` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x10000689, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x79eadc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a02, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x79eae0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x79eae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x79eae4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 615 | `0x79eae4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 616 | `0x79eae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 617 | `0x79eae8` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x79eae8` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x79eae8` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x100006a1, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x79eae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a12, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x79eaec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x79eaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x79eaf0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 624 | `0x79eaf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 625 | `0x79eaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 626 | `0x79eaf4` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x79eaf4` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x79eaf4` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x100006b9, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x79eaf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a22, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x79eb14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 631 | `0x79eb14` | **COPY** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar16 | (register, 0x40c0, 8) | ? | — | 510 | 2701 | 2191 |
| pfVar17 | (unique, 0x10000fcb, 8) | ? | — | 1254 | 2768 | 1514 |
| pfVar17 | (unique, 0x10000fd3, 8) | ? | — | 1254 | 2769 | 1515 |
| pfVar17 | (register, 0x40c8, 8) | ? | — | 341 | 2310 | 1969 |
| fVar18 | (register, 0x5000, 4) | ? | — | 353 | 2771 | 2418 |
| fVar18 | (register, 0x5000, 4) | ? | — | 384 | 396 | 12 |
| fVar18 | (register, 0x5040, 4) | ? | — | 456 | 484 | 28 |
| fVar18 | (register, 0x5040, 4) | ? | — | 732 | 778 | 46 |
| fVar18 | (register, 0x5060, 4) | ? | — | 714 | 732 | 18 |
| RVar19 | (unique, 0x48f00, 4) | ? | — | 591 | 1946 | 1355 |
| RVar19 | (unique, 0x48f00, 4) | ? | — | 627 | 638 | 11 |
| RVar19 | (unique, 0x48f00, 4) | ? | — | 655 | 666 | 11 |
| RVar19 | (register, 0x4040, 4) | ? | — | 621 | 1946 | 1325 |
| RVar19 | (register, 0x5000, 4) | ? | — | 410 | 1946 | 1536 |
| num | (unique, 0x22f00, 4) | ? | — | 172 | 1867 | 1695 |
| num | (register, 0x40b0, 4) | ? | — | 165 | 1867 | 1702 |
| num | (register, 0x40b0, 4) | ? | — | 1866 | 1867 | 1 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 2323 | 2799 | 476 |
| pCVar14 | (register, 0x40b8, 8) | ? | — | 120 | 2426 | 2306 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 320 | 1250 | 930 |
| lVar15 | (register, 0x40c0, 8) | ? | — | 320 | 2575 | 2255 |
| lVar15 | (register, 0x40c0, 8) | ? | — | 138 | 1250 | 1112 |
| fVar20 | (unique, 0x10000fdb, 4) | ? | — | 1904 | 2770 | 866 |
| fVar20 | (unique, 0x10000fdf, 4) | ? | — | 1904 | 2771 | 867 |
| fVar20 | (register, 0x5020, 4) | ? | — | 415 | 1904 | 1489 |
| fVar20 | (register, 0x5020, 4) | ? | — | 347 | 2770 | 2423 |
| fVar20 | (register, 0x5020, 4) | ? | — | 462 | 479 | 17 |
| fVar20 | (register, 0x5020, 4) | ? | — | 488 | 1939 | 1451 |
| fVar20 | (register, 0x5020, 4) | ? | — | 760 | 804 | 44 |
| fVar20 | (register, 0x5020, 4) | ? | — | 829 | 883 | 54 |
| fVar21 | (register, 0x5040, 4) | ? | — | 378 | 401 | 23 |
| fVar21 | (register, 0x5060, 4) | ? | — | 468 | 486 | 18 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 784 | 814 | 30 |
| fVar22 | (register, 0x5060, 4) | ? | — | 391 | 427 | 36 |
| fVar23 | (register, 0x5080, 4) | ? | — | 404 | 422 | 18 |
| this | (register, 0x4000, 8) | ? | — | 2264 | 2779 | 515 |
| pfVar2 | (unique, 0xc000, 8) | ? | — | 312 | 2797 | 2485 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 216 | 2786 | 2570 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1025 | 2331 | 1306 |
| pCVar4 | (unique, 0x10000fbb, 8) | ? | — | 1025 | 2766 | 1741 |
| pCVar4 | (unique, 0x10000fc3, 8) | ? | — | 1025 | 2767 | 1742 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 595 | 2208 | 1613 |
| local_a0 | (unique, 0x100000c0, 8) | ? | — | 2044 | 2212 | 168 |
| local_a0 | (register, 0x5000, 8) | ? | — | 2212 | 2677 | 465 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 2044 | 2212 | 168 |
| pfVar1 | (unique, 0xc000, 8) | ? | — | 306 | 2795 | 2489 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2066 | 2066 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2066 | 2075 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2067 | 2075 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2074 | 2075 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2068 | 2074 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 216 | 2074 | 1858 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2065 | 2756 | 691 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 553 | 2776 | 2223 |
| uVar11 | (register, 0x4044, 4) | ? | — | 2713 | 2805 | 92 |
| uVar12 | (register, 0x404c, 4) | ? | — | 2720 | 2800 | 80 |
| this_00 | (register, 0x40a0, 8) | ? | — | 165 | 2777 | 2612 |
| pRVar6 | (unique, 0x100000b7, 8) | ? | — | 539 | 2358 | 1819 |
| pRVar6 | (unique, 0x10000feb, 8) | ? | — | 2210 | 2774 | 564 |
| pRVar6 | (unique, 0x10000ff3, 8) | ? | — | 2210 | 2775 | 565 |
| pRVar6 | (unique, 0x10000ffb, 8) | ? | — | 2210 | 2776 | 566 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 49 | 2766 | 2717 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 135 | 137 | 2 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 258 | 2295 | 2037 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 668 | 2409 | 1741 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 647 | 2750 | 2103 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 662 | 2761 | 2099 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 612 | 2728 | 2116 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 634 | 2739 | 2105 |
| ptVar9 | (register, 0x4040, 8) | ? | — | 218 | 2287 | 2069 |
| ptVar9 | (register, 0x4040, 8) | ? | — | 276 | 2300 | 2024 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar17 | (register, 0x40c8, 8) | 0x79e7f4 | PTRADD@0x79e810, PTRADD@0x79e884, PTRADD@0x79e8a4, STORE@0x79e8a4 |
| RVar19 | (register, 0x4040, 4) | 0x79e9b8 | STORE@0x79e9d8 |
| num | (register, 0x40b0, 4) | 0x79e7f4 | CALL@0x79e804, INT_ADD@0x79e80c |
| lVar15 | (register, 0x40c0, 8) | 0x79e7f4 | INT_ADD@0x79e830, INT_ADD@0x79e86c, INT_ADD@0x79e874, INT_ADD@0x79e890, INT_ADD@0x79e89... |
| fVar20 | (register, 0x5020, 4) | 0x79e8c8 | FLOAT_MULT@0x79e8e0, FLOAT_MULT@0x79e8e0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x79e8fc | PTRSUB@0x79e900, PTRSUB@0x79e900, PTRSUB@0x79e904 |
| local_a0 | (unique, 0x100000c0, 8) | 0x79e954 | INDIRECT@0x79e964 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x79e7e4 | MULTIEQUAL@0x79e7f4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x79e7f4 | INDIRECT@0x79e804 |
| pRVar6 | (unique, 0x100000b7, 8) | 0x79e954 | INT_NOTEQUAL@0x79e954, PTRSUB@0x79e958, PTRSUB@0x79e968 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 270

## Decompiler AST

Nodes: 1285 | Edges: 1284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79e750 | — |
| block_1 | BlockNode | B1 | 0x79e7a0 | — |
| block_2 | BlockNode | B2 | 0x79e7c4 | — |
| block_3 | BlockNode | B3 | 0x79e7d0 | — |
| block_4 | BlockNode | B4 | 0x79e7e4 | — |
| block_5 | BlockNode | B5 | 0x79e7f4 | — |
| block_6 | BlockNode | B6 | 0x79e8ac | — |
| block_7 | BlockNode | B7 | 0x79e8c0 | — |
| block_8 | BlockNode | B8 | 0x79e8c8 | — |
| block_9 | BlockNode | B9 | 0x79e8fc | — |
| block_10 | BlockNode | B10 | 0x79e8fc | — |
| block_11 | BlockNode | B11 | 0x79e924 | — |
| block_12 | BlockNode | B12 | 0x79e928 | — |
| block_13 | BlockNode | B13 | 0x79e9a4 | — |
| block_14 | BlockNode | B14 | 0x79e930 | — |
| block_15 | BlockNode | B15 | 0x79e954 | — |
| block_16 | BlockNode | B16 | 0x79e958 | — |
| block_17 | BlockNode | B17 | 0x79e970 | — |
| block_18 | BlockNode | B18 | 0x79e978 | — |
| block_19 | BlockNode | B19 | 0x79e9b8 | — |
| stmt_0 | StmtNode | assignment | 0x79e750 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x79e778 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79e778 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x79e778 | 3 |
| expr_7 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79e778 | 4 |
| expr_9 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79e778 | 5 |
| expr_11 | ExprNode | (unique, 0x10000a33, 8) (unique, 0x100006ca, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79e778 | 6 |
| expr_13 | ExprNode | (unique, 0x10000c6b, 8) (unique, 0x10000a33, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79e778 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000c6b, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | load | 0x79e780 | 8 |
| expr_17 | ExprNode | (unique, 0x10001003, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79e780 | 9 |
| expr_19 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79e780 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x79e780 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x10001003, 8) | — | — |
| stmt_24 | StmtNode | call | 0x79e784 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x1000100b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79e784 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x79e784 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79e784 | 15 |
| expr_31 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x79e784 | 16 |
| expr_33 | ExprNode | (unique, 0x1000100b, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x79e78c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79e78c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79e798 | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x79e79c | 20 |
| expr_41 | ExprNode | None (ram, 0x79e7c4, 1), (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | call | 0x79e7c0 | 21 |
| expr_43 | ExprNode | None (ram, 0x320de0, 8), (unique, 0x10001013, 8) | — | — |
| stmt_44 | StmtNode | return | 0x79e7c0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79e7c0 | 23 |
| expr_47 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x75, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x79e7c0 | 24 |
| expr_49 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79e7c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10001013, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x79e7c4 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79e7c4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | load | 0x79e7c8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000101b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79e7c8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79e7c8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000101b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x79e7cc | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x79e7cc | 32 |
| expr_65 | ExprNode | None (ram, 0x79e7e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | store | 0x79e7d8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001023, 8), (const, 0x6, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x79e7d8 | 34 |
| expr_69 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x85, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79e7d8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79e7d8 | 36 |
| expr_73 | ExprNode | (unique, 0x10001023, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x79e7dc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0xc0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79e7dc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x79e7dc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79e7dc | 40 |
| expr_81 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x87, 4) | — | — |
| stmt_82 | StmtNode | store | 0x79e7e0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000102b, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79e7e0 | 42 |
| expr_85 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x89, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x79e7e0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79e7e0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000102b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x79e7e4 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79e7e4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x79e7e4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x79e7e4 | 48 |
| expr_97 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79e7e8 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x79e7ec | 50 |
| expr_101 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79e7ec | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000151, 8), (const, 0xaa4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x79e7f0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000fcb, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x79e7f4 | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x79e7f4 | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000fcb, 8), (unique, 0x10000fd3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79e7f4 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x79e7f4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x79e7f4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5... | — | — |
| stmt_116 | StmtNode | assignment | 0x79e7f4 | 58 |
| expr_117 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79e7f4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x79e804 | 60 |
| expr_121 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (register, 0x40b0, 4), (uniqu... | — | — |
| stmt_122 | StmtNode | assignment | 0x79e804 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x79e804 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79e804 | 63 |
| expr_127 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0xa5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x79e804 | 64 |
| expr_129 | ExprNode | (unique, 0x10001033, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x79e80c | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | store | 0x79e810 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79e810 | 67 |
| expr_135 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0xb2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79e810 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffec, 8), (c... | — | — |
| stmt_138 | StmtNode | load | 0x79e814 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79e814 | 70 |
| expr_141 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79e814 | 71 |
| expr_143 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79e814 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006e2, 8), (const, 0x4a8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x79e81c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79e81c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xb8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x79e820 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_152 | StmtNode | load | 0x79e828 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000103b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79e828 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x79e828 | 78 |
| expr_157 | ExprNode | (unique, 0x1000103b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x79e830 | 79 |
| expr_159 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79e830 | 80 |
| expr_161 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79e830 | 81 |
| expr_163 | ExprNode | (unique, 0x10000a4b, 8) (unique, 0x100006f2, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79e830 | 82 |
| expr_165 | ExprNode | (unique, 0x1000104b, 8) (unique, 0x10001043, 8), (register, 0x40c0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79e830 | 83 |
| expr_167 | ExprNode | (unique, 0x10001043, 8) (unique, 0x10000a4b, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79e830 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000104b, 8) | — | — |
| stmt_170 | StmtNode | store | 0x79e834 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001053, 8), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x79e834 | 86 |
| expr_173 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0xd4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x79e834 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79e834 | 88 |
| expr_177 | ExprNode | (unique, 0x10001053, 8) (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | store | 0x79e83c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x79e83c | 90 |
| expr_181 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0xd8, 4) | — | — |
| stmt_182 | StmtNode | load | 0x79e840 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79e840 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79e840 | 93 |
| expr_187 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79e840 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000702, 8), (const, 0x4a8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x79e844 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x79e844 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_194 | StmtNode | load | 0x79e84c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x79e84c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x79e84c | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79e84c | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0xbc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x79e850 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79e854 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xbf000000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79e854 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79e858 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | load | 0x79e860 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000105b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x79e860 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x79e860 | 107 |
| expr_215 | ExprNode | (unique, 0x1000105b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x79e86c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79e86c | 109 |
| expr_219 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x10e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x79e86c | 110 |
| expr_221 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x79e86c | 111 |
| expr_223 | ExprNode | (unique, 0x10000712, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x79e86c | 112 |
| expr_225 | ExprNode | (unique, 0x10000a6b, 8) (unique, 0x10000712, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x79e86c | 113 |
| expr_227 | ExprNode | (unique, 0x1000106b, 8) (unique, 0x10001063, 8), (register, 0x40c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x79e86c | 114 |
| expr_229 | ExprNode | (unique, 0x10001063, 8) (unique, 0x10000a6b, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x79e86c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000106b, 8) | — | — |
| stmt_232 | StmtNode | store | 0x79e874 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x79e874 | 117 |
| expr_235 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x112, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x79e874 | 118 |
| expr_237 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x79e874 | 119 |
| expr_239 | ExprNode | (unique, 0x10000722, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x79e874 | 120 |
| expr_241 | ExprNode | (unique, 0x10000a7b, 8) (unique, 0x10000722, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x79e874 | 121 |
| expr_243 | ExprNode | (unique, 0x1000107b, 8) (unique, 0x10001073, 8), (register, 0x40c0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x79e874 | 122 |
| expr_245 | ExprNode | (unique, 0x10001073, 8) (unique, 0x10000a7b, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x79e874 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000107b, 8) | — | — |
| stmt_248 | StmtNode | load | 0x79e878 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x79e878 | 125 |
| expr_251 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x79e878 | 126 |
| expr_253 | ExprNode | (unique, 0x10000732, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x79e878 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000732, 8), (const, 0x4a8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x79e87c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_258 | StmtNode | load | 0x79e87c | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x79e87c | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x79e87c | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0xbc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x79e880 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | store | 0x79e884 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x79e884 | 134 |
| expr_269 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x127, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x79e884 | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_272 | StmtNode | load | 0x79e888 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001083, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79e888 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79e888 | 138 |
| expr_277 | ExprNode | (unique, 0x10001083, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | load | 0x79e890 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x79e890 | 140 |
| expr_281 | ExprNode | (unique, 0x10000259, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x79e890 | 141 |
| expr_283 | ExprNode | (unique, 0x10000742, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x79e890 | 142 |
| expr_285 | ExprNode | (unique, 0x10000a9b, 8) (unique, 0x10000742, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x79e890 | 143 |
| expr_287 | ExprNode | (unique, 0x10001093, 8) (unique, 0x1000108b, 8), (register, 0x40c0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x79e890 | 144 |
| expr_289 | ExprNode | (unique, 0x1000108b, 8) (unique, 0x10000a9b, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x79e890 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001093, 8) | — | — |
| stmt_292 | StmtNode | load | 0x79e894 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x79e894 | 147 |
| expr_295 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x79e894 | 148 |
| expr_297 | ExprNode | (unique, 0x10000752, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x79e894 | 149 |
| expr_299 | ExprNode | (unique, 0x10000ab3, 8) (unique, 0x10000752, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x79e894 | 150 |
| expr_301 | ExprNode | (unique, 0x100010a3, 8) (unique, 0x1000109b, 8), (register, 0x40c0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x79e894 | 151 |
| expr_303 | ExprNode | (unique, 0x1000109b, 8) (unique, 0x10000ab3, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x79e894 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100010a3, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x79e898 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x79e89c | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x79e8a0 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | store | 0x79e8a4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x79e8a4 | 157 |
| expr_315 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x155, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x79e8a4 | 158 |
| expr_317 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x79e8a8 | 159 |
| expr_319 | ExprNode | None (ram, 0x79e7f4, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x79e8a8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000fd3, 8) (register, 0x40c8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x79e8ac | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100010ab, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x79e8ac | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x79e8ac | 163 |
| expr_327 | ExprNode | (unique, 0x100010ab, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | load | 0x79e8b0 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x79e8b0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x79e8b0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000762, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x79e8b0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000ac3, 8) (unique, 0x10000762, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x79e8b0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000c7b, 8) (unique, 0x10000ac3, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x79e8b0 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c7b, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x79e8b4 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x79e8b4 | 171 |
| expr_343 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x79e8b4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000772, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x79e8b4 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000772, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x79e8b8 | 174 |
| expr_349 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x79e8bc | 175 |
| expr_351 | ExprNode | None (ram, 0x79e8c8, 1), (register, 0x100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x79e8bc | 176 |
| expr_353 | ExprNode | (unique, 0x10000fdb, 4) (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | store | 0x79e8c4 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x79e8c4 | 178 |
| expr_357 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x178, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x79e8c4 | 179 |
| expr_359 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x79e8c4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000782, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x79e8c4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000adb, 8) (unique, 0x10000782, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x79e8c4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000c8b, 8) (unique, 0x10000adb, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x79e8c4 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c8b, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x79e8c4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000fdf, 4) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | load | 0x79e8c8 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000d5b, 8) | — | — |
| stmt_372 | StmtNode | load | 0x79e8c8 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x79e8c8 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (unique, 0x10000fdb, 4), (unique, 0x10000fdf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x79e8c8 | 188 |
| expr_377 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x79e8c8 | 189 |
| expr_379 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x79e8c8 | 190 |
| expr_381 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x79e8c8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000792, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x79e8c8 | 192 |
| expr_385 | ExprNode | (unique, 0x1000079a, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x79e8c8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000aeb, 8) (unique, 0x10000792, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79e8c8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000af3, 8) (unique, 0x1000079a, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79e8c8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000c9b, 8) (unique, 0x10000aeb, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79e8c8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000ca3, 8) (unique, 0x10000af3, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x79e8c8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000d5b, 8) (unique, 0x10000c9b, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x79e8c8 | 198 |
| expr_397 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000ca3, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | load | 0x79e8d0 | 199 |
| expr_399 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100007aa, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x79e8d0 | 200 |
| expr_401 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x79e8d0 | 201 |
| expr_403 | ExprNode | (unique, 0x100002e9, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x79e8d0 | 202 |
| expr_405 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x79e8d0 | 203 |
| expr_407 | ExprNode | (unique, 0x100007b2, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79e8d0 | 204 |
| expr_409 | ExprNode | (register, 0x40b0, 8) (unique, 0x100007b2, 8), (const, 0xc, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x79e8d4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x79e8d8 | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x79e8d8 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | load | 0x79e8dc | 208 |
| expr_417 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_418 | StmtNode | load | 0x79e8dc | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x79e8dc | 210 |
| expr_421 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x79e8dc | 211 |
| expr_423 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x79e8dc | 212 |
| expr_425 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x79e8dc | 213 |
| expr_427 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x79e8dc | 214 |
| expr_429 | ExprNode | (unique, 0x10000b13, 8) (unique, 0x100007c2, 8), (const, 0xc, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x79e8dc | 215 |
| expr_431 | ExprNode | (unique, 0x10000b23, 8) (unique, 0x100007d2, 8), (const, 0xc, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x79e8dc | 216 |
| expr_433 | ExprNode | (unique, 0x10000cb3, 8) (unique, 0x10000b13, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x79e8dc | 217 |
| expr_435 | ExprNode | (unique, 0x10000cc3, 8) (unique, 0x10000b23, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x79e8dc | 218 |
| expr_437 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000cb3, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x79e8dc | 219 |
| expr_439 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000cc3, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x79e8e0 | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x79e8e0 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x79e8e4 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x79e8e8 | 223 |
| expr_447 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x79e8ec | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x79e8ec | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x79e8f0 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x79e8f0 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x79e8f4 | 228 |
| expr_457 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x79e8fc | 229 |
| expr_459 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x79e8fc | 230 |
| expr_461 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x79e8fc | 231 |
| expr_463 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fbb, 8), (unique, 0x10000fc3, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x79e8fc | 232 |
| expr_465 | ExprNode | (unique, 0x10000fbb, 8) (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x79e8fc | 233 |
| expr_467 | ExprNode | (unique, 0x10000fc3, 8) (unique, 0x100010b3, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x79e8fc | 234 |
| expr_469 | ExprNode | (unique, 0x100010b3, 8) (register, 0x40b0, 8) | — | — |
| stmt_470 | StmtNode | load | 0x79e900 | 235 |
| expr_471 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000d7b, 8) | — | — |
| stmt_472 | StmtNode | load | 0x79e900 | 236 |
| expr_473 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x79e900 | 237 |
| expr_475 | ExprNode | (unique, 0x10000311, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x79e900 | 238 |
| expr_477 | ExprNode | (unique, 0x10000319, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x79e900 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79e750 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x79e778 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x79e778 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x79e778 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79e778 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79e778 | (unique, 0x10000a33, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x10000a33, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79e778 | (unique, 0x10000c6b, 8) = ptrsub((unique, 0x10000a33, 8), (const, 0x0, 8)) | (unique, 0x10000c6b, 8) | (unique, 0x10000a33, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79e778 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c6b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c6b, 8), (const, 0x32, 8) | inferred |
| 8 | 0x79e780 | (unique, 0x10001003, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001003, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x79e780 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x79e780 | (unique, 0xe300, 8) = ptradd((unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x79e780 | (register, 0x40a0, 8) = cast((unique, 0x10001003, 8)) | (register, 0x40a0, 8) | (unique, 0x10001003, 8) | inferred |
| 12 | 0x79e784 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x1000100b, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x1000100b, 8) | inferred |
| 13 | 0x79e784 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x31, 4) | inferred |
| 14 | 0x79e784 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x31, 4) | inferred |
| 15 | 0x79e784 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x31, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x31, 4) | inferred |
| 16 | 0x79e784 | (unique, 0x1000100b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000100b, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x79e78c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x79e78c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 19 | 0x79e798 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 20 | 0x79e79c | if ((register, 0x101, 1)) goto (ram, 0x79e7c4, 1) |  | (ram, 0x79e7c4, 1), (register, 0x101, 1) | inferred |
| 21 | 0x79e7c0 | (ram, 0x320de0, 8)((unique, 0x10001013, 8)) |  | (ram, 0x320de0, 8), (unique, 0x10001013, 8) | inferred |
| 22 | 0x79e7c0 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x79e7c0 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x75, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x75, 4) | inferred |
| 24 | 0x79e7c0 | (ram, 0x98dc64, 4) = copy((ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4) | inferred |
| 25 | 0x79e7c0 | (unique, 0x10001013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001013, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x79e7c4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x79e7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x79e7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000101b, 8) | exact |
| 29 | 0x79e7c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 30 | 0x79e7c8 | (unique, 0x1000101b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000101b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 31 | 0x79e7cc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x79e7cc | if ((unique, 0x31400, 1)) goto (ram, 0x79e7e4, 1) |  | (ram, 0x79e7e4, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x79e7d8 | *((unique, 0x10001023, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x10001023, 8), (const, 0x6, 1) | exact |
| 34 | 0x79e7d8 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x85, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x85, 4) | inferred |
| 35 | 0x79e7d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x6, 8) | inferred |
| 36 | 0x79e7d8 | (unique, 0x10001023, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10001023, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 37 | 0x79e7dc | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0xc0, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0xc0, 8) | inferred |
| 38 | 0x79e7dc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | inferred |
| 39 | 0x79e7dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | inferred |
| 40 | 0x79e7dc | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x87, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x87, 4) | inferred |
| 41 | 0x79e7e0 | *((unique, 0x1000102b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000102b, 8), (register, 0x4000, 8) | exact |
| 42 | 0x79e7e0 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x89, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x89, 4) | inferred |
| 43 | 0x79e7e0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 44 | 0x79e7e0 | (unique, 0x1000102b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000102b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 45 | 0x79e7e4 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x79e7e4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 47 | 0x79e7e4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 48 | 0x79e7e4 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 49 | 0x79e7e8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x79e7ec | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x79e7ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000151, 8), (const, 0xaa4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000151, 8), (const, 0xaa4, 8) | inferred |
| 52 | 0x79e7f0 | (unique, 0x10000fcb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fcb, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x79e7f4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x79e7f4 | (register, 0x40c8, 8) = phi((unique, 0x10000fcb, 8), (unique, 0x10000fd3, 8)) | (register, 0x40c8, 8) | (unique, 0x10000fcb, 8), (unique, 0x10000fd3, 8) | inferred |
| 55 | 0x79e7f4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x79e7f4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 57 | 0x79e7f4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x79e7f4 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 59 | 0x79e7f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 60 | 0x79e804 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (register, 0x40b0, 4), (unique, 0x10001033, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (register, 0x40b0, 4), (... | inferred |
| 61 | 0x79e804 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa5, 4) | inferred |
| 62 | 0x79e804 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4) | inferred |
| 63 | 0x79e804 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0xa5, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0xa5, 4) | inferred |
| 64 | 0x79e804 | (unique, 0x10001033, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001033, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x79e80c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 66 | 0x79e810 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 67 | 0x79e810 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0xb2, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0xb2, 4) | inferred |
| 68 | 0x79e810 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8) | inferred |
| 69 | 0x79e814 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x79e814 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x79e814 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 72 | 0x79e814 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e2, 8), (const, 0x4a8, 8) | inferred |
| 73 | 0x79e81c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x79e81c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xb8, 8) | inferred |
| 75 | 0x79e820 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 76 | 0x79e828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000103b, 8) | exact |
| 77 | 0x79e828 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 78 | 0x79e828 | (unique, 0x1000103b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000103b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 79 | 0x79e830 | (unique, 0x10000191, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x79e830 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 81 | 0x79e830 | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x100006f2, 8), (const, 0x0, 8) | inferred |
| 82 | 0x79e830 | (unique, 0x1000104b, 8) = (unique, 0x10001043, 8) + (register, 0x40c0, 8) | (unique, 0x1000104b, 8) | (unique, 0x10001043, 8), (register, 0x40c0, 8) | exact |
| 83 | 0x79e830 | (unique, 0x10001043, 8) = cast((unique, 0x10000a4b, 8)) | (unique, 0x10001043, 8) | (unique, 0x10000a4b, 8) | inferred |
| 84 | 0x79e830 | (unique, 0x24100, 8) = cast((unique, 0x1000104b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000104b, 8) | inferred |
| 85 | 0x79e834 | *((unique, 0x10001053, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001053, 8), (register, 0x5000, 4) | exact |
| 86 | 0x79e834 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0xd4, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0xd4, 4) | inferred |
| 87 | 0x79e834 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x79e834 | (unique, 0x10001053, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001053, 8) | (unique, 0xc000, 8) | inferred |
| 89 | 0x79e83c | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffffa0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa0... | exact |
| 90 | 0x79e83c | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0xd8, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0xd8, 4) | inferred |
| 91 | 0x79e840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x79e840 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x79e840 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 94 | 0x79e840 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000702, 8), (const, 0x4a8, 8) | inferred |
| 95 | 0x79e844 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x79e844 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 97 | 0x79e84c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 98 | 0x79e84c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x79e84c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 100 | 0x79e84c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0xbc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | inferred |
| 101 | 0x79e850 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x79e854 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xbf000000, 4) | inferred |
| 103 | 0x79e854 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x79e858 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x79e860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000105b, 8) | exact |
| 106 | 0x79e860 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 107 | 0x79e860 | (unique, 0x1000105b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000105b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 108 | 0x79e86c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 109 | 0x79e86c | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x10e, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x10e, 4) | inferred |
| 110 | 0x79e86c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 111 | 0x79e86c | (unique, 0x10000712, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 112 | 0x79e86c | (unique, 0x10000a6b, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x8, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x10000712, 8), (const, 0x8, 8) | inferred |
| 113 | 0x79e86c | (unique, 0x1000106b, 8) = (unique, 0x10001063, 8) + (register, 0x40c0, 8) | (unique, 0x1000106b, 8) | (unique, 0x10001063, 8), (register, 0x40c0, 8) | exact |
| 114 | 0x79e86c | (unique, 0x10001063, 8) = cast((unique, 0x10000a6b, 8)) | (unique, 0x10001063, 8) | (unique, 0x10000a6b, 8) | inferred |
| 115 | 0x79e86c | (unique, 0xc000, 8) = cast((unique, 0x1000106b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000106b, 8) | inferred |
| 116 | 0x79e874 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffffa0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffa0, 8) | exact |
| 117 | 0x79e874 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x112, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x112, 4) | inferred |
| 118 | 0x79e874 | (unique, 0x10000209, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 119 | 0x79e874 | (unique, 0x10000722, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 120 | 0x79e874 | (unique, 0x10000a7b, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 8)) | (unique, 0x10000a7b, 8) | (unique, 0x10000722, 8), (const, 0x0, 8) | inferred |
| 121 | 0x79e874 | (unique, 0x1000107b, 8) = (unique, 0x10001073, 8) + (register, 0x40c0, 8) | (unique, 0x1000107b, 8) | (unique, 0x10001073, 8), (register, 0x40c0, 8) | exact |
| 122 | 0x79e874 | (unique, 0x10001073, 8) = cast((unique, 0x10000a7b, 8)) | (unique, 0x10001073, 8) | (unique, 0x10000a7b, 8) | inferred |
| 123 | 0x79e874 | (unique, 0xc200, 8) = cast((unique, 0x1000107b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000107b, 8) | inferred |
| 124 | 0x79e878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x79e878 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x79e878 | (unique, 0x10000732, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 127 | 0x79e878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000732, 8), (const, 0x4a8, 8) | inferred |
| 128 | 0x79e87c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 129 | 0x79e87c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x79e87c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 131 | 0x79e87c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0xbc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | inferred |
| 132 | 0x79e880 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x79e884 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 134 | 0x79e884 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x127, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x127, 4) | inferred |
| 135 | 0x79e884 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 136 | 0x79e888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001083, 8) | exact |
| 137 | 0x79e888 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 138 | 0x79e888 | (unique, 0x10001083, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10001083, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 139 | 0x79e890 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x79e890 | (unique, 0x10000259, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x79e890 | (unique, 0x10000742, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 142 | 0x79e890 | (unique, 0x10000a9b, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x8, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x10000742, 8), (const, 0x8, 8) | inferred |
| 143 | 0x79e890 | (unique, 0x10001093, 8) = (unique, 0x1000108b, 8) + (register, 0x40c0, 8) | (unique, 0x10001093, 8) | (unique, 0x1000108b, 8), (register, 0x40c0, 8) | exact |
| 144 | 0x79e890 | (unique, 0x1000108b, 8) = cast((unique, 0x10000a9b, 8)) | (unique, 0x1000108b, 8) | (unique, 0x10000a9b, 8) | inferred |
| 145 | 0x79e890 | (unique, 0xc000, 8) = cast((unique, 0x10001093, 8)) | (unique, 0xc000, 8) | (unique, 0x10001093, 8) | inferred |
| 146 | 0x79e894 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x79e894 | (unique, 0x10000271, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 148 | 0x79e894 | (unique, 0x10000752, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 149 | 0x79e894 | (unique, 0x10000ab3, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x8, 8)) | (unique, 0x10000ab3, 8) | (unique, 0x10000752, 8), (const, 0x8, 8) | inferred |
| 150 | 0x79e894 | (unique, 0x100010a3, 8) = (unique, 0x1000109b, 8) + (register, 0x40c0, 8) | (unique, 0x100010a3, 8) | (unique, 0x1000109b, 8), (register, 0x40c0, 8) | exact |
| 151 | 0x79e894 | (unique, 0x1000109b, 8) = cast((unique, 0x10000ab3, 8)) | (unique, 0x1000109b, 8) | (unique, 0x10000ab3, 8) | inferred |
| 152 | 0x79e894 | (unique, 0xc000, 8) = cast((unique, 0x100010a3, 8)) | (unique, 0xc000, 8) | (unique, 0x100010a3, 8) | inferred |
| 153 | 0x79e898 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | exact |
| 154 | 0x79e89c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 155 | 0x79e8a0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x79e8a4 | *((register, 0x40c8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5000, 4) | exact |
| 157 | 0x79e8a4 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x155, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x155, 4) | inferred |
| 158 | 0x79e8a4 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 159 | 0x79e8a8 | if ((register, 0x108, 1)) goto (ram, 0x79e7f4, 1) |  | (ram, 0x79e7f4, 1), (register, 0x108, 1) | inferred |
| 160 | 0x79e8a8 | (unique, 0x10000fd3, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000fd3, 8) | (register, 0x40c8, 8) | inferred |
| 161 | 0x79e8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100010ab, 8) | exact |
| 162 | 0x79e8ac | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 163 | 0x79e8ac | (unique, 0x100010ab, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100010ab, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 164 | 0x79e8b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x79e8b0 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x79e8b0 | (unique, 0x10000762, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 167 | 0x79e8b0 | (unique, 0x10000ac3, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x0, 8)) | (unique, 0x10000ac3, 8) | (unique, 0x10000762, 8), (const, 0x0, 8) | inferred |
| 168 | 0x79e8b0 | (unique, 0x10000c7b, 8) = ptrsub((unique, 0x10000ac3, 8), (const, 0x0, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x10000ac3, 8), (const, 0x0, 8) | inferred |
| 169 | 0x79e8b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c7b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c7b, 8), (const, 0x8, 8) | inferred |
| 170 | 0x79e8b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x79e8b4 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100002a1, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 172 | 0x79e8b4 | (unique, 0x10000772, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 173 | 0x79e8b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000772, 8), (const, 0x8, 8) | inferred |
| 174 | 0x79e8b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x79e8bc | if ((register, 0x100, 1)) goto (ram, 0x79e8c8, 1) |  | (ram, 0x79e8c8, 1), (register, 0x100, 1) | inferred |
| 176 | 0x79e8bc | (unique, 0x10000fdb, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000fdb, 4) | (register, 0x5020, 4) | inferred |
| 177 | 0x79e8c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 178 | 0x79e8c4 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x178, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x178, 4) | inferred |
| 179 | 0x79e8c4 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x79e8c4 | (unique, 0x10000782, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 181 | 0x79e8c4 | (unique, 0x10000adb, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x10000adb, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 182 | 0x79e8c4 | (unique, 0x10000c8b, 8) = ptrsub((unique, 0x10000adb, 8), (const, 0x0, 8)) | (unique, 0x10000c8b, 8) | (unique, 0x10000adb, 8), (const, 0x0, 8) | inferred |
| 183 | 0x79e8c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c8b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c8b, 8), (const, 0x8, 8) | inferred |
| 184 | 0x79e8c4 | (unique, 0x10000fdf, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000fdf, 4) | (register, 0x5000, 4) | inferred |
| 185 | 0x79e8c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000d5b, 8) | exact |
| 186 | 0x79e8c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 187 | 0x79e8c8 | (register, 0x5020, 4) = phi((unique, 0x10000fdb, 4), (unique, 0x10000fdf, 4)) | (register, 0x5020, 4) | (unique, 0x10000fdb, 4), (unique, 0x10000fdf, 4) | inferred |
| 188 | 0x79e8c8 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 189 | 0x79e8c8 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x79e8c8 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x79e8c8 | (unique, 0x10000792, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 192 | 0x79e8c8 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 193 | 0x79e8c8 | (unique, 0x10000aeb, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x0, 8)) | (unique, 0x10000aeb, 8) | (unique, 0x10000792, 8), (const, 0x0, 8) | inferred |
| 194 | 0x79e8c8 | (unique, 0x10000af3, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x0, 8)) | (unique, 0x10000af3, 8) | (unique, 0x1000079a, 8), (const, 0x0, 8) | inferred |
| 195 | 0x79e8c8 | (unique, 0x10000c9b, 8) = ptrsub((unique, 0x10000aeb, 8), (const, 0x0, 8)) | (unique, 0x10000c9b, 8) | (unique, 0x10000aeb, 8), (const, 0x0, 8) | inferred |
| 196 | 0x79e8c8 | (unique, 0x10000ca3, 8) = ptrsub((unique, 0x10000af3, 8), (const, 0x0, 8)) | (unique, 0x10000ca3, 8) | (unique, 0x10000af3, 8), (const, 0x0, 8) | inferred |
| 197 | 0x79e8c8 | (unique, 0x10000d5b, 8) = ptrsub((unique, 0x10000c9b, 8), (const, 0x0, 8)) | (unique, 0x10000d5b, 8) | (unique, 0x10000c9b, 8), (const, 0x0, 8) | inferred |
| 198 | 0x79e8c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ca3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ca3, 8), (const, 0x4, 8) | inferred |
| 199 | 0x79e8d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007aa, 8) | exact |
| 200 | 0x79e8d0 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x79e8d0 | (unique, 0x100002e9, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 202 | 0x79e8d0 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 203 | 0x79e8d0 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 204 | 0x79e8d0 | (register, 0x40b0, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0xc, 8)) | (register, 0x40b0, 8) | (unique, 0x100007b2, 8), (const, 0xc, 8) | inferred |
| 205 | 0x79e8d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x79e8d8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 207 | 0x79e8d8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x79e8dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 209 | 0x79e8dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 210 | 0x79e8dc | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x79e8dc | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x79e8dc | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 213 | 0x79e8dc | (unique, 0x100007d2, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 214 | 0x79e8dc | (unique, 0x10000b13, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0xc, 8)) | (unique, 0x10000b13, 8) | (unique, 0x100007c2, 8), (const, 0xc, 8) | inferred |
| 215 | 0x79e8dc | (unique, 0x10000b23, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0xc, 8)) | (unique, 0x10000b23, 8) | (unique, 0x100007d2, 8), (const, 0xc, 8) | inferred |
| 216 | 0x79e8dc | (unique, 0x10000cb3, 8) = ptrsub((unique, 0x10000b13, 8), (const, 0x0, 8)) | (unique, 0x10000cb3, 8) | (unique, 0x10000b13, 8), (const, 0x0, 8) | inferred |
| 217 | 0x79e8dc | (unique, 0x10000cc3, 8) = ptrsub((unique, 0x10000b23, 8), (const, 0x0, 8)) | (unique, 0x10000cc3, 8) | (unique, 0x10000b23, 8), (const, 0x0, 8) | inferred |
| 218 | 0x79e8dc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000cb3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000cb3, 8), (const, 0x4, 8) | inferred |
| 219 | 0x79e8dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000cc3, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000cc3, 8), (const, 0x8, 8) | inferred |
| 220 | 0x79e8e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 221 | 0x79e8e0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x79e8e4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 223 | 0x79e8e8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 224 | 0x79e8ec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 225 | 0x79e8ec | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x79e8f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x79e8f0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x79e8f4 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 229 | 0x79e8fc | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 230 | 0x79e8fc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 231 | 0x79e8fc | (unique, 0x3b500, 8) = phi((unique, 0x10000fbb, 8), (unique, 0x10000fc3, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fbb, 8), (unique, 0x10000fc3, 8) | inferred |
| 232 | 0x79e8fc | (unique, 0x10000fbb, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000fbb, 8) | (register, 0x4000, 8) | inferred |
| 233 | 0x79e8fc | (unique, 0x10000fc3, 8) = copy((unique, 0x100010b3, 8)) | (unique, 0x10000fc3, 8) | (unique, 0x100010b3, 8) | inferred |
| 234 | 0x79e8fc | (unique, 0x100010b3, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100010b3, 8) | (register, 0x40b0, 8) | inferred |
| 235 | 0x79e900 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000d7b, 8) | exact |
| 236 | 0x79e900 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 237 | 0x79e900 | (unique, 0x10000311, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x79e900 | (unique, 0x10000319, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 239 | 0x79e900 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 240 | 0x79e900 | (unique, 0x100007ea, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x100007ea, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 241 | 0x79e900 | (unique, 0x10000b33, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x0, 8)) | (unique, 0x10000b33, 8) | (unique, 0x100007e2, 8), (const, 0x0, 8) | inferred |
| 242 | 0x79e900 | (unique, 0x10000b3b, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x0, 8)) | (unique, 0x10000b3b, 8) | (unique, 0x100007ea, 8), (const, 0x0, 8) | inferred |
| 243 | 0x79e900 | (unique, 0x10000cd3, 8) = ptrsub((unique, 0x10000b33, 8), (const, 0x0, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x10000b33, 8), (const, 0x0, 8) | inferred |
| 244 | 0x79e900 | (unique, 0x10000cdb, 8) = ptrsub((unique, 0x10000b3b, 8), (const, 0x0, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x10000b3b, 8), (const, 0x0, 8) | inferred |
| 245 | 0x79e900 | (unique, 0x10000d7b, 8) = ptrsub((unique, 0x10000cd3, 8), (const, 0x0, 8)) | (unique, 0x10000d7b, 8) | (unique, 0x10000cd3, 8), (const, 0x0, 8) | inferred |
| 246 | 0x79e900 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000cdb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000cdb, 8), (const, 0x4, 8) | inferred |
| 247 | 0x79e904 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x79e904 | (unique, 0x10000329, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79e904 | (unique, 0x100007fa, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 250 | 0x79e904 | (unique, 0x10000b4b, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x0, 8)) | (unique, 0x10000b4b, 8) | (unique, 0x100007fa, 8), (const, 0x0, 8) | inferred |
| 251 | 0x79e904 | (unique, 0x10000ceb, 8) = ptrsub((unique, 0x10000b4b, 8), (const, 0x0, 8)) | (unique, 0x10000ceb, 8) | (unique, 0x10000b4b, 8), (const, 0x0, 8) | inferred |
| 252 | 0x79e904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ceb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ceb, 8), (const, 0x8, 8) | inferred |
| 253 | 0x79e908 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x79e908 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x79e908 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x18, 8)) | (unique, 0x1000080a, 8) | (unique, 0x10000339, 8), (const, 0x18, 8) | inferred |
| 256 | 0x79e908 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000080a, 8), (const, 0xc, 8) | inferred |
| 257 | 0x79e90c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 258 | 0x79e910 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 259 | 0x79e910 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x79e914 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 261 | 0x79e914 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 262 | 0x79e918 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 263 | 0x79e91c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x79e920 | if ((register, 0x100, 1)) goto (ram, 0x79e928, 1) |  | (ram, 0x79e928, 1), (register, 0x100, 1) | inferred |
| 265 | 0x79e924 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 266 | 0x79e924 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x1fc, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x1fc, 4) | inferred |
| 267 | 0x79e924 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x79e924 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x18, 8)) | (unique, 0x1000081a, 8) | (unique, 0x10000349, 8), (const, 0x18, 8) | inferred |
| 269 | 0x79e924 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081a, 8), (const, 0xc, 8) | inferred |
| 270 | 0x79e928 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x79e928 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 272 | 0x79e928 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x79e928 | (unique, 0x1000082a, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x800, 8)) | (unique, 0x1000082a, 8) | (unique, 0x10000359, 8), (const, 0x800, 8) | inferred |
| 274 | 0x79e928 | (unique, 0xc200, 8) = ptradd((unique, 0x1000082a, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082a, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 275 | 0x79e92c | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 276 | 0x79e92c | if ((unique, 0x31600, 1)) goto (ram, 0x79e9a4, 1) |  | (ram, 0x79e9a4, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x79e930 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100010bf, 8) | exact |
| 278 | 0x79e930 | (unique, 0x10000379, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000379, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 279 | 0x79e930 | (unique, 0x10000842, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x30, 8)) | (unique, 0x10000842, 8) | (unique, 0x10000379, 8), (const, 0x30, 8) | inferred |
| 280 | 0x79e930 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x10000842, 8), (const, 0x8, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000842, 8), (const, 0x8, 8) | inferred |
| 281 | 0x79e930 | (unique, 0x10000dbb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000dbb, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 282 | 0x79e930 | (unique, 0x10000dc3, 8) = ptrsub((unique, 0x10000dbb, 8), (const, 0x30, 8)) | (unique, 0x10000dc3, 8) | (unique, 0x10000dbb, 8), (const, 0x30, 8) | inferred |
| 283 | 0x79e930 | (unique, 0x10000dcb, 8) = ptrsub((unique, 0x10000dc3, 8), (const, 0x0, 8)) | (unique, 0x10000dcb, 8) | (unique, 0x10000dc3, 8), (const, 0x0, 8) | inferred |
| 284 | 0x79e930 | (unique, 0x10000dd3, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000dd3, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 285 | 0x79e930 | (unique, 0x10000ddb, 8) = ptrsub((unique, 0x10000dd3, 8), (const, 0x30, 8)) | (unique, 0x10000ddb, 8) | (unique, 0x10000dd3, 8), (const, 0x30, 8) | inferred |
| 286 | 0x79e930 | (unique, 0x10000de3, 8) = ptrsub((unique, 0x10000ddb, 8), (const, 0x4, 8)) | (unique, 0x10000de3, 8) | (unique, 0x10000ddb, 8), (const, 0x4, 8) | inferred |
| 287 | 0x79e930 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x79e930 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000dcb, 8) | exact |
| 289 | 0x79e930 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000de3, 8) | exact |
| 290 | 0x79e930 | (unique, 0x100010bf, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100010bf, 8) | (unique, 0x1000002d, 8) | inferred |
| 291 | 0x79e938 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100010c7, 8) | exact |
| 292 | 0x79e938 | (unique, 0x10000399, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000399, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 293 | 0x79e938 | (unique, 0x1000085a, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x20, 8)) | (unique, 0x1000085a, 8) | (unique, 0x10000399, 8), (const, 0x20, 8) | inferred |
| 294 | 0x79e938 | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000085a, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000085a, 8), (const, 0x8, 8) | inferred |
| 295 | 0x79e938 | (unique, 0x10000deb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000deb, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 296 | 0x79e938 | (unique, 0x10000df3, 8) = ptrsub((unique, 0x10000deb, 8), (const, 0x20, 8)) | (unique, 0x10000df3, 8) | (unique, 0x10000deb, 8), (const, 0x20, 8) | inferred |
| 297 | 0x79e938 | (unique, 0x10000dfb, 8) = ptrsub((unique, 0x10000df3, 8), (const, 0x0, 8)) | (unique, 0x10000dfb, 8) | (unique, 0x10000df3, 8), (const, 0x0, 8) | inferred |
| 298 | 0x79e938 | (unique, 0x10000e03, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000e03, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 299 | 0x79e938 | (unique, 0x10000e0b, 8) = ptrsub((unique, 0x10000e03, 8), (const, 0x20, 8)) | (unique, 0x10000e0b, 8) | (unique, 0x10000e03, 8), (const, 0x20, 8) | inferred |
| 300 | 0x79e938 | (unique, 0x10000e13, 8) = ptrsub((unique, 0x10000e0b, 8), (const, 0x4, 8)) | (unique, 0x10000e13, 8) | (unique, 0x10000e0b, 8), (const, 0x4, 8) | inferred |
| 301 | 0x79e938 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x79e938 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000dfb, 8) | exact |
| 303 | 0x79e938 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000e13, 8) | exact |
| 304 | 0x79e938 | (unique, 0x100010c7, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x100010c7, 8) | (unique, 0x10000035, 8) | inferred |
| 305 | 0x79e940 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100010cf, 8) | exact |
| 306 | 0x79e940 | (unique, 0x100003b9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100003b9, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 307 | 0x79e940 | (unique, 0x10000872, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x10, 8)) | (unique, 0x10000872, 8) | (unique, 0x100003b9, 8), (const, 0x10, 8) | inferred |
| 308 | 0x79e940 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000872, 8), (const, 0x8, 8) | inferred |
| 309 | 0x79e940 | (unique, 0x10000e1b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000e1b, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 310 | 0x79e940 | (unique, 0x10000e23, 8) = ptrsub((unique, 0x10000e1b, 8), (const, 0x10, 8)) | (unique, 0x10000e23, 8) | (unique, 0x10000e1b, 8), (const, 0x10, 8) | inferred |
| 311 | 0x79e940 | (unique, 0x10000e2b, 8) = ptrsub((unique, 0x10000e23, 8), (const, 0x0, 8)) | (unique, 0x10000e2b, 8) | (unique, 0x10000e23, 8), (const, 0x0, 8) | inferred |
| 312 | 0x79e940 | (unique, 0x10000e33, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000e33, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 313 | 0x79e940 | (unique, 0x10000e3b, 8) = ptrsub((unique, 0x10000e33, 8), (const, 0x10, 8)) | (unique, 0x10000e3b, 8) | (unique, 0x10000e33, 8), (const, 0x10, 8) | inferred |
| 314 | 0x79e940 | (unique, 0x10000e43, 8) = ptrsub((unique, 0x10000e3b, 8), (const, 0x4, 8)) | (unique, 0x10000e43, 8) | (unique, 0x10000e3b, 8), (const, 0x4, 8) | inferred |
| 315 | 0x79e940 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x79e940 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e2b, 8) | exact |
| 317 | 0x79e940 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000e43, 8) | exact |
| 318 | 0x79e940 | (unique, 0x100010cf, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100010cf, 8) | (unique, 0x1000003d, 8) | inferred |
| 319 | 0x79e948 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100010d7, 8) | exact |
| 320 | 0x79e948 | (unique, 0x100003d9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100003d9, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 321 | 0x79e948 | (unique, 0x10000882, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 322 | 0x79e948 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x8, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000882, 8), (const, 0x8, 8) | inferred |
| 323 | 0x79e948 | (unique, 0x10000e4b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000e4b, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 324 | 0x79e948 | (unique, 0x10000e53, 8) = ptrsub((unique, 0x10000e4b, 8), (const, 0x0, 8)) | (unique, 0x10000e53, 8) | (unique, 0x10000e4b, 8), (const, 0x0, 8) | inferred |
| 325 | 0x79e948 | (unique, 0x10000e5b, 8) = ptrsub((unique, 0x10000e53, 8), (const, 0x0, 8)) | (unique, 0x10000e5b, 8) | (unique, 0x10000e53, 8), (const, 0x0, 8) | inferred |
| 326 | 0x79e948 | (unique, 0x10000e63, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000e63, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 327 | 0x79e948 | (unique, 0x10000e6b, 8) = ptrsub((unique, 0x10000e63, 8), (const, 0x0, 8)) | (unique, 0x10000e6b, 8) | (unique, 0x10000e63, 8), (const, 0x0, 8) | inferred |
| 328 | 0x79e948 | (unique, 0x10000e73, 8) = ptrsub((unique, 0x10000e6b, 8), (const, 0x4, 8)) | (unique, 0x10000e73, 8) | (unique, 0x10000e6b, 8), (const, 0x4, 8) | inferred |
| 329 | 0x79e948 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x79e948 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e5b, 8) | exact |
| 331 | 0x79e948 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000e73, 8) | exact |
| 332 | 0x79e948 | (unique, 0x100010d7, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x100010d7, 8) | (unique, 0x10000045, 8) | inferred |
| 333 | 0x79e950 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x79e950 | (unique, 0x100003e9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 335 | 0x79e950 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e9, 8), (const, 0x8, 8) | inferred |
| 336 | 0x79e954 | (unique, 0x100000bf, 1) = int_notequal((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 1) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 337 | 0x79e954 | if ((unique, 0x100000bf, 1)) goto (ram, 0x79e978, 1) |  | (ram, 0x79e978, 1), (unique, 0x100000bf, 1) | inferred |
| 338 | 0x79e954 | (unique, 0x100000b3, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x100000b3, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xff... | inferred |
| 339 | 0x79e954 | (unique, 0x100000b7, 8) = phi((unique, 0x10000feb, 8), (unique, 0x10000ff3, 8), (unique, 0x10000ffb, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000feb, 8), (unique, 0x10000ff3, 8), (unique, 0x10000f... | inferred |
| 340 | 0x79e954 | (unique, 0x100000c0, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100000c0, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff... | inferred |
| 341 | 0x79e954 | (unique, 0x100000c8, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100000c8, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 342 | 0x79e954 | (unique, 0x100000d0, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x100000d0, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff... | inferred |
| 343 | 0x79e954 | (unique, 0x100000d8, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x100000d8, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff... | inferred |
| 344 | 0x79e954 | (unique, 0x100000e0, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x100000e0, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xff... | inferred |
| 345 | 0x79e954 | (unique, 0x100000e8, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x100000e8, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xff... | inferred |
| 346 | 0x79e954 | (unique, 0x100000f0, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x100000f0, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xff... | inferred |
| 347 | 0x79e954 | (unique, 0x100000f8, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x100000f8, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xff... | inferred |
| 348 | 0x79e954 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 349 | 0x79e954 | (unique, 0x10000feb, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000feb, 8) | (register, 0x40c8, 8) | inferred |
| 350 | 0x79e958 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b7, 8), (const, 0x20, 8) | inferred |
| 351 | 0x79e964 | (ram, 0x325550, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 352 | 0x79e964 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x100000f0, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100000f0, 8), (const, 0x227, 4) | inferred |
| 353 | 0x79e964 | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x100000f8, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x100000f8, 8), (const, 0x227, 4) | inferred |
| 354 | 0x79e964 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100000e0, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100000e0, 8), (const, 0x227, 4) | inferred |
| 355 | 0x79e964 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x100000e8, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100000e8, 8), (const, 0x227, 4) | inferred |
| 356 | 0x79e964 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100000d0, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100000d0, 8), (const, 0x227, 4) | inferred |
| 357 | 0x79e964 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100000d8, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100000d8, 8), (const, 0x227, 4) | inferred |
| 358 | 0x79e964 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100000c0, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100000c0, 8), (const, 0x227, 4) | inferred |
| 359 | 0x79e964 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000c8, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000c8, 8), (const, 0x227, 4) | inferred |
| 360 | 0x79e964 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100000b3, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100000b3, 4), (const, 0x227, 4) | inferred |
| 361 | 0x79e964 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x227, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x227, 4) | inferred |
| 362 | 0x79e968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x79e968 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 364 | 0x79e968 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 365 | 0x79e96c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 366 | 0x79e970 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 367 | 0x79e970 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 368 | 0x79e970 | (unique, 0x10000ff3, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000ff3, 8) | (unique, 0x3b500, 8) | inferred |
| 369 | 0x79e970 | (unique, 0x10000ffb, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000ffb, 8) | (register, 0x4040, 8) | inferred |
| 370 | 0x79e97c | (stack, 0xffffffffffffff98, 4) = subpiece((unique, 0x100000c8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 371 | 0x79e988 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 372 | 0x79e988 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x244, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x244, 4) | inferred |
| 373 | 0x79e988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 374 | 0x79e994 | (unique, 0x10000e8b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000e8b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 375 | 0x79e994 | (unique, 0x10000e93, 8) = ptrsub((unique, 0x10000e8b, 8), (const, 0x4, 8)) | (unique, 0x10000e93, 8) | (unique, 0x10000e8b, 8), (const, 0x4, 8) | inferred |
| 376 | 0x79e994 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000e93, 8) | exact |
| 377 | 0x79e99c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x79e99c | (unique, 0x10000421, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x79e99c | (unique, 0x100008aa, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 380 | 0x79e99c | (unique, 0x10000b9b, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0xc, 8)) | (unique, 0x10000b9b, 8) | (unique, 0x100008aa, 8), (const, 0xc, 8) | inferred |
| 381 | 0x79e99c | (unique, 0x10000cfb, 8) = ptrsub((unique, 0x10000b9b, 8), (const, 0x0, 8)) | (unique, 0x10000cfb, 8) | (unique, 0x10000b9b, 8), (const, 0x0, 8) | inferred |
| 382 | 0x79e99c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cfb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cfb, 8), (const, 0x8, 8) | inferred |
| 383 | 0x79e9a0 | branch((ram, 0x79e9b8, 1)) |  | (ram, 0x79e9b8, 1) | inferred |
| 384 | 0x79e9a0 | (unique, 0x10000fe3, 4) = copy((unique, 0x100010df, 4)) | (unique, 0x10000fe3, 4) | (unique, 0x100010df, 4) | inferred |
| 385 | 0x79e9a0 | (unique, 0x100010df, 4) = cast((register, 0x4044, 4)) | (unique, 0x100010df, 4) | (register, 0x4044, 4) | inferred |
| 386 | 0x79e9ac | (unique, 0x10000eab, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000eab, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 387 | 0x79e9ac | (unique, 0x10000eb3, 8) = ptrsub((unique, 0x10000eab, 8), (const, 0x4, 8)) | (unique, 0x10000eb3, 8) | (unique, 0x10000eab, 8), (const, 0x4, 8) | inferred |
| 388 | 0x79e9ac | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000eb3, 8) | exact |
| 389 | 0x79e9b4 | (unique, 0x10000fe7, 4) = copy((unique, 0x100010bb, 4)) | (unique, 0x10000fe7, 4) | (unique, 0x100010bb, 4) | inferred |
| 390 | 0x79e9b4 | (unique, 0x100010bb, 4) = cast((register, 0x404c, 4)) | (unique, 0x100010bb, 4) | (register, 0x404c, 4) | inferred |
| 391 | 0x79e9b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d9b, 8) | exact |
| 392 | 0x79e9b8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 393 | 0x79e9b8 | (stack, 0xffffffffffffffa4, 4) = phi((unique, 0x10000fe3, 4), (unique, 0x10000fe7, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000fe3, 4), (unique, 0x10000fe7, 4) | inferred |
| 394 | 0x79e9b8 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 395 | 0x79e9b8 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x79e9b8 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 397 | 0x79e9b8 | (unique, 0x10000bb3, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x0, 8)) | (unique, 0x10000bb3, 8) | (unique, 0x100008c2, 8), (const, 0x0, 8) | inferred |
| 398 | 0x79e9b8 | (unique, 0x10000d0b, 8) = ptrsub((unique, 0x10000bb3, 8), (const, 0x0, 8)) | (unique, 0x10000d0b, 8) | (unique, 0x10000bb3, 8), (const, 0x0, 8) | inferred |
| 399 | 0x79e9b8 | (unique, 0x10000d9b, 8) = ptrsub((unique, 0x10000d0b, 8), (const, 0x0, 8)) | (unique, 0x10000d9b, 8) | (unique, 0x10000d0b, 8), (const, 0x0, 8) | inferred |
| 400 | 0x79e9cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100010e3, 8) | exact |
| 401 | 0x79e9cc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 402 | 0x79e9cc | (unique, 0x100010e3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100010e3, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 403 | 0x79e9d8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 404 | 0x79e9d8 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x26d, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x26d, 4) | inferred |
| 405 | 0x79e9d8 | (unique, 0x10000449, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000449, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 406 | 0x79e9d8 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 407 | 0x79e9d8 | (unique, 0x100008ca, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x100008ca, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 408 | 0x79e9d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ca, 8), (const, 0x8, 8) | inferred |
| 409 | 0x79e9e0 | *((unique, 0x10000ed3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ed3, 8), (unique, 0x48f00, 4) | exact |
| 410 | 0x79e9e0 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x271, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x271, 4) | inferred |
| 411 | 0x79e9e0 | (unique, 0x10000ebb, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000ebb, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 412 | 0x79e9e0 | (unique, 0x10000ec3, 8) = ptrsub((unique, 0x10000ebb, 8), (const, 0x0, 8)) | (unique, 0x10000ec3, 8) | (unique, 0x10000ebb, 8), (const, 0x0, 8) | inferred |
| 413 | 0x79e9e0 | (unique, 0x10000ecb, 8) = ptrsub((unique, 0x10000ec3, 8), (const, 0x0, 8)) | (unique, 0x10000ecb, 8) | (unique, 0x10000ec3, 8), (const, 0x0, 8) | inferred |
| 414 | 0x79e9e0 | (unique, 0x10000ed3, 8) = ptrsub((unique, 0x10000ecb, 8), (const, 0x0, 8)) | (unique, 0x10000ed3, 8) | (unique, 0x10000ecb, 8), (const, 0x0, 8) | inferred |
| 415 | 0x79e9e0 | (unique, 0x10000edb, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000edb, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 416 | 0x79e9e0 | (unique, 0x10000ee3, 8) = ptrsub((unique, 0x10000edb, 8), (const, 0x0, 8)) | (unique, 0x10000ee3, 8) | (unique, 0x10000edb, 8), (const, 0x0, 8) | inferred |
| 417 | 0x79e9e0 | (unique, 0x10000eeb, 8) = ptrsub((unique, 0x10000ee3, 8), (const, 0x0, 8)) | (unique, 0x10000eeb, 8) | (unique, 0x10000ee3, 8), (const, 0x0, 8) | inferred |
| 418 | 0x79e9e0 | (unique, 0x10000ef3, 8) = ptrsub((unique, 0x10000eeb, 8), (const, 0x4, 8)) | (unique, 0x10000ef3, 8) | (unique, 0x10000eeb, 8), (const, 0x4, 8) | inferred |
| 419 | 0x79e9e0 | *((unique, 0x10000ef3, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ef3, 8), (stack, 0xfffffffffffff... | exact |
| 420 | 0x79e9e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x79e9e4 | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x79e9e4 | (unique, 0x100008e2, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 423 | 0x79e9e4 | (unique, 0x10000bc3, 8) = ptrsub((unique, 0x100008e2, 8), (const, 0x0, 8)) | (unique, 0x10000bc3, 8) | (unique, 0x100008e2, 8), (const, 0x0, 8) | inferred |
| 424 | 0x79e9e4 | (unique, 0x10000d13, 8) = ptrsub((unique, 0x10000bc3, 8), (const, 0x0, 8)) | (unique, 0x10000d13, 8) | (unique, 0x10000bc3, 8), (const, 0x0, 8) | inferred |
| 425 | 0x79e9e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d13, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d13, 8), (const, 0x8, 8) | inferred |
| 426 | 0x79e9f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100010eb, 8) | exact |
| 427 | 0x79e9f0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 428 | 0x79e9f0 | (unique, 0x100010eb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100010eb, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 429 | 0x79e9f4 | *((unique, 0x10000f13, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f13, 8), (unique, 0x48f00, 4) | exact |
| 430 | 0x79e9f4 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x27c, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x27c, 4) | inferred |
| 431 | 0x79e9f4 | (unique, 0x10000efb, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000efb, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 432 | 0x79e9f4 | (unique, 0x10000f03, 8) = ptrsub((unique, 0x10000efb, 8), (const, 0x10, 8)) | (unique, 0x10000f03, 8) | (unique, 0x10000efb, 8), (const, 0x10, 8) | inferred |
| 433 | 0x79e9f4 | (unique, 0x10000f0b, 8) = ptrsub((unique, 0x10000f03, 8), (const, 0x0, 8)) | (unique, 0x10000f0b, 8) | (unique, 0x10000f03, 8), (const, 0x0, 8) | inferred |
| 434 | 0x79e9f4 | (unique, 0x10000f13, 8) = ptrsub((unique, 0x10000f0b, 8), (const, 0x0, 8)) | (unique, 0x10000f13, 8) | (unique, 0x10000f0b, 8), (const, 0x0, 8) | inferred |
| 435 | 0x79e9f4 | (unique, 0x10000f1b, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000f1b, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 436 | 0x79e9f4 | (unique, 0x10000f23, 8) = ptrsub((unique, 0x10000f1b, 8), (const, 0x10, 8)) | (unique, 0x10000f23, 8) | (unique, 0x10000f1b, 8), (const, 0x10, 8) | inferred |
| 437 | 0x79e9f4 | (unique, 0x10000f2b, 8) = ptrsub((unique, 0x10000f23, 8), (const, 0x0, 8)) | (unique, 0x10000f2b, 8) | (unique, 0x10000f23, 8), (const, 0x0, 8) | inferred |
| 438 | 0x79e9f4 | (unique, 0x10000f33, 8) = ptrsub((unique, 0x10000f2b, 8), (const, 0x4, 8)) | (unique, 0x10000f33, 8) | (unique, 0x10000f2b, 8), (const, 0x4, 8) | inferred |
| 439 | 0x79e9f4 | *((unique, 0x10000f33, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f33, 8), (stack, 0xfffffffffffff... | exact |
| 440 | 0x79e9f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 441 | 0x79e9f8 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x27e, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x27e, 4) | inferred |
| 442 | 0x79e9f8 | (unique, 0x100004a1, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100004a1, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 443 | 0x79e9f8 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x10, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100004a1, 8), (const, 0x10, 8) | inferred |
| 444 | 0x79e9f8 | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 445 | 0x79e9f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f2, 8), (const, 0x8, 8) | inferred |
| 446 | 0x79e9fc | (stack, 0xffffffffffffffa0, 8) = int_xor((unique, 0x100000ab, 8), (const, 0x80000000, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000ab, 8), (const, 0x80000000, 8) | inferred |
| 447 | 0x79e9fc | (unique, 0x100000ab, 8) = piece((stack, 0xffffffffffffffa4, 4), (unique, 0x48f00, 4)) | (unique, 0x100000ab, 8) | (stack, 0xffffffffffffffa4, 4), (unique, 0x48f00, 4) | inferred |
| 448 | 0x79ea00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x79ea00 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x79ea00 | (unique, 0x10000902, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x10000902, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 451 | 0x79ea00 | (unique, 0x10000bdb, 8) = ptrsub((unique, 0x10000902, 8), (const, 0xc, 8)) | (unique, 0x10000bdb, 8) | (unique, 0x10000902, 8), (const, 0xc, 8) | inferred |
| 452 | 0x79ea00 | (unique, 0x10000d23, 8) = ptrsub((unique, 0x10000bdb, 8), (const, 0x0, 8)) | (unique, 0x10000d23, 8) | (unique, 0x10000bdb, 8), (const, 0x0, 8) | inferred |
| 453 | 0x79ea00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d23, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d23, 8), (const, 0x8, 8) | inferred |
| 454 | 0x79ea08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100010f3, 8) | exact |
| 455 | 0x79ea08 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 456 | 0x79ea08 | (unique, 0x100010f3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100010f3, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 457 | 0x79ea0c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 458 | 0x79ea0c | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x289, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x289, 4) | inferred |
| 459 | 0x79ea0c | (unique, 0x100004d1, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100004d1, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 460 | 0x79ea0c | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 461 | 0x79ea0c | (unique, 0x10000912, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 462 | 0x79ea0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000912, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000912, 8), (const, 0x8, 8) | inferred |
| 463 | 0x79ea14 | *((unique, 0x10000f53, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f53, 8), (stack, 0xfffffffffffff... | exact |
| 464 | 0x79ea14 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x28d, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x28d, 4) | inferred |
| 465 | 0x79ea14 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 466 | 0x79ea14 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 467 | 0x79ea14 | (unique, 0x10000f3b, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000f3b, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 468 | 0x79ea14 | (unique, 0x10000f43, 8) = ptrsub((unique, 0x10000f3b, 8), (const, 0x0, 8)) | (unique, 0x10000f43, 8) | (unique, 0x10000f3b, 8), (const, 0x0, 8) | inferred |
| 469 | 0x79ea14 | (unique, 0x10000f4b, 8) = ptrsub((unique, 0x10000f43, 8), (const, 0x0, 8)) | (unique, 0x10000f4b, 8) | (unique, 0x10000f43, 8), (const, 0x0, 8) | inferred |
| 470 | 0x79ea14 | (unique, 0x10000f53, 8) = ptrsub((unique, 0x10000f4b, 8), (const, 0x0, 8)) | (unique, 0x10000f53, 8) | (unique, 0x10000f4b, 8), (const, 0x0, 8) | inferred |
| 471 | 0x79ea14 | (unique, 0x10000f5b, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000f5b, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 472 | 0x79ea14 | (unique, 0x10000f63, 8) = ptrsub((unique, 0x10000f5b, 8), (const, 0x0, 8)) | (unique, 0x10000f63, 8) | (unique, 0x10000f5b, 8), (const, 0x0, 8) | inferred |
| 473 | 0x79ea14 | (unique, 0x10000f6b, 8) = ptrsub((unique, 0x10000f63, 8), (const, 0x0, 8)) | (unique, 0x10000f6b, 8) | (unique, 0x10000f63, 8), (const, 0x0, 8) | inferred |
| 474 | 0x79ea14 | (unique, 0x10000f73, 8) = ptrsub((unique, 0x10000f6b, 8), (const, 0x4, 8)) | (unique, 0x10000f73, 8) | (unique, 0x10000f6b, 8), (const, 0x4, 8) | inferred |
| 475 | 0x79ea14 | *((unique, 0x10000f73, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f73, 8), (stack, 0xfffffffffffff... | exact |
| 476 | 0x79ea18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 477 | 0x79ea18 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x79ea18 | (unique, 0x1000092a, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x1000092a, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 479 | 0x79ea18 | (unique, 0x10000bf3, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x0, 8)) | (unique, 0x10000bf3, 8) | (unique, 0x1000092a, 8), (const, 0x0, 8) | inferred |
| 480 | 0x79ea18 | (unique, 0x10000d33, 8) = ptrsub((unique, 0x10000bf3, 8), (const, 0x0, 8)) | (unique, 0x10000d33, 8) | (unique, 0x10000bf3, 8), (const, 0x0, 8) | inferred |
| 481 | 0x79ea18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d33, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d33, 8), (const, 0x8, 8) | inferred |
| 482 | 0x79ea24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100010fb, 8) | exact |
| 483 | 0x79ea24 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 484 | 0x79ea24 | (unique, 0x100010fb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100010fb, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 485 | 0x79ea28 | *((unique, 0x10000f93, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f93, 8), (stack, 0xfffffffffffff... | exact |
| 486 | 0x79ea28 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x298, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x298, 4) | inferred |
| 487 | 0x79ea28 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 488 | 0x79ea28 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 489 | 0x79ea28 | (unique, 0x10000f7b, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000f7b, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 490 | 0x79ea28 | (unique, 0x10000f83, 8) = ptrsub((unique, 0x10000f7b, 8), (const, 0x10, 8)) | (unique, 0x10000f83, 8) | (unique, 0x10000f7b, 8), (const, 0x10, 8) | inferred |
| 491 | 0x79ea28 | (unique, 0x10000f8b, 8) = ptrsub((unique, 0x10000f83, 8), (const, 0x0, 8)) | (unique, 0x10000f8b, 8) | (unique, 0x10000f83, 8), (const, 0x0, 8) | inferred |
| 492 | 0x79ea28 | (unique, 0x10000f93, 8) = ptrsub((unique, 0x10000f8b, 8), (const, 0x0, 8)) | (unique, 0x10000f93, 8) | (unique, 0x10000f8b, 8), (const, 0x0, 8) | inferred |
| 493 | 0x79ea28 | (unique, 0x10000f9b, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000f9b, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 494 | 0x79ea28 | (unique, 0x10000fa3, 8) = ptrsub((unique, 0x10000f9b, 8), (const, 0x10, 8)) | (unique, 0x10000fa3, 8) | (unique, 0x10000f9b, 8), (const, 0x10, 8) | inferred |
| 495 | 0x79ea28 | (unique, 0x10000fab, 8) = ptrsub((unique, 0x10000fa3, 8), (const, 0x0, 8)) | (unique, 0x10000fab, 8) | (unique, 0x10000fa3, 8), (const, 0x0, 8) | inferred |
| 496 | 0x79ea28 | (unique, 0x10000fb3, 8) = ptrsub((unique, 0x10000fab, 8), (const, 0x4, 8)) | (unique, 0x10000fb3, 8) | (unique, 0x10000fab, 8), (const, 0x4, 8) | inferred |
| 497 | 0x79ea28 | *((unique, 0x10000fb3, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fb3, 8), (stack, 0xfffffffffffff... | exact |
| 498 | 0x79ea2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 499 | 0x79ea2c | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x29a, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x29a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x79e750\n0x79e79c"]
    BB1["Block 1\n0x79e7a0\n0x79e7c0"]
    BB2["Block 2\n0x79e7c4\n0x79e7cc"]
    BB3["Block 3\n0x79e7d0\n0x79e7e0"]
    BB4["Block 4\n0x79e7e4\n0x79e7f0"]
    BB5["Block 5\n0x79e7f4\n0x79e8a8"]
    BB6["Block 6\n0x79e8ac\n0x79e8bc"]
    BB7["Block 7\n0x79e8c0\n0x79e8c4"]
    BB8["Block 8\n0x79e8c8\n0x79e8fc"]
    BB9["Block 9\n0x79e8fc\n0x79e8fc"]
    BB10["Block 10\n0x79e8fc\n0x79e920"]
    BB11["Block 11\n0x79e924\n0x79e924"]
    BB12["Block 12\n0x79e928\n0x79e92c"]
    BB13["Block 13\n0x79e9a4\n0x79e9b4"]
    BB14["Block 14\n0x79e930\n0x79e954"]
    BB15["Block 15\n0x79e954\n0x79e954"]
    BB16["Block 16\n0x79e958\n0x79e970"]
    BB17["Block 17\n0x79e970\n0x79e970"]
    BB18["Block 18\n0x79e978\n0x79e9a0"]
    BB19["Block 19\n0x79e9b8\n0x79eb14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB15
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e750 | 0x79e79c | 0 | 2 |
| 1 | 0x79e7a0 | 0x79e7c0 | 1 | 0 |
| 2 | 0x79e7c4 | 0x79e7cc | 1 | 2 |
| 3 | 0x79e7d0 | 0x79e7e0 | 1 | 1 |
| 4 | 0x79e7e4 | 0x79e7f0 | 2 | 1 |
| 5 | 0x79e7f4 | 0x79e8a8 | 2 | 2 |
| 6 | 0x79e8ac | 0x79e8bc | 1 | 2 |
| 7 | 0x79e8c0 | 0x79e8c4 | 1 | 1 |
| 8 | 0x79e8c8 | 0x79e8fc | 2 | 2 |
| 9 | 0x79e8fc | 0x79e8fc | 1 | 1 |
| 10 | 0x79e8fc | 0x79e920 | 2 | 2 |
| 11 | 0x79e924 | 0x79e924 | 1 | 1 |
| 12 | 0x79e928 | 0x79e92c | 2 | 2 |
| 13 | 0x79e9a4 | 0x79e9b4 | 1 | 1 |
| 14 | 0x79e930 | 0x79e954 | 1 | 1 |
| 15 | 0x79e954 | 0x79e954 | 3 | 2 |
| 16 | 0x79e958 | 0x79e970 | 1 | 2 |
| 17 | 0x79e970 | 0x79e970 | 1 | 1 |
| 18 | 0x79e978 | 0x79e9a0 | 1 | 1 |
| 19 | 0x79e9b8 | 0x79eb14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x79e750\n0x79e79f"]
    BB1["Block 1\n0x79e7a0\n0x79e7c3"]
    BB2["Block 2\n0x79e7c4\n0x79e7cf"]
    BB3["Block 3\n0x79e7d0\n0x79e7e3"]
    BB4["Block 4\n0x79e7e4\n0x79e7f3"]
    BB5["Block 5\n0x79e7f4\n0x79e8ab"]
    BB6["Block 6\n0x79e8ac\n0x79e8bf"]
    BB7["Block 7\n0x79e8c0\n0x79e8c7"]
    BB8["Block 8\n0x79e8c8\n0x79e923"]
    BB9["Block 9\n0x79e924\n0x79e927"]
    BB10["Block 10\n0x79e928\n0x79e92f"]
    BB11["Block 11\n0x79e930\n0x79e957"]
    BB12["Block 12\n0x79e958\n0x79e977"]
    BB13["Block 13\n0x79e978\n0x79e9a3"]
    BB14["Block 14\n0x79e9a4\n0x79e9b7"]
    BB15["Block 15\n0x79e9b8\n0x79eb17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e750 | 0x79e79f | 20 |
| 1 | 0x79e7a0 | 0x79e7c3 | 9 |
| 2 | 0x79e7c4 | 0x79e7cf | 3 |
| 3 | 0x79e7d0 | 0x79e7e3 | 5 |
| 4 | 0x79e7e4 | 0x79e7f3 | 4 |
| 5 | 0x79e7f4 | 0x79e8ab | 46 |
| 6 | 0x79e8ac | 0x79e8bf | 5 |
| 7 | 0x79e8c0 | 0x79e8c7 | 2 |
| 8 | 0x79e8c8 | 0x79e923 | 23 |
| 9 | 0x79e924 | 0x79e927 | 1 |
| 10 | 0x79e928 | 0x79e92f | 2 |
| 11 | 0x79e930 | 0x79e957 | 10 |
| 12 | 0x79e958 | 0x79e977 | 8 |
| 13 | 0x79e978 | 0x79e9a3 | 11 |
| 14 | 0x79e9a4 | 0x79e9b7 | 5 |
| 15 | 0x79e9b8 | 0x79eb17 | 88 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 12 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x320de0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10001023, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x1000102b, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10001053, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ed3, 8) |
| global_write | addr: (unique, 0x10000ef3, 8) |
| global_write | addr: (unique, 0x10000f13, 8) |
| global_write | addr: (unique, 0x10000f33, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000f53, 8) |
| global_write | addr: (unique, 0x10000f73, 8) |
| global_write | addr: (unique, 0x10000f93, 8) |
| global_write | addr: (unique, 0x10000fb3, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetupSuspensionLines["SetupSuspensionLines"]
    CTrailer_caller["CTrailer"]
    CTrailer_caller --> SetupSuspensionLines
    GetColModel_callee["GetColModel"]
    SetupSuspensionLines -->|"call"| GetColModel_callee
    SetupSuspensionLines_callee["SetupSuspensionLines"]
    SetupSuspensionLines -->|"call"| SetupSuspensionLines_callee
    Malloc_callee["Malloc"]
    SetupSuspensionLines -->|"call"| Malloc_callee
    GetWheelPosn_callee["GetWheelPosn"]
    SetupSuspensionLines -->|"call"| GetWheelPosn_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    SetupSuspensionLines -->|"call"| RwMatrixTransform_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTrailer` | `CTrailer` | `0x79e6a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x79e784` | No | Yes | GetColModel |
| `SetupSuspensionLines` | `CAutomobile` | `0x320de0` | `0x79e7c0` | No | Yes | SetupSuspensionLines |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x79e7dc` | No | Yes | Malloc |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x79e804` | No | Yes | GetWheelPosn |
| `RwMatrixTransform` | `—` | `0x325550` | `0x79e964` | No | Yes | RwMatrixTransform |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885508` | — | — | INDIRECTION | No | Yes |
| `0x905c48` | — | — | DATA | No | Yes |
| `0x79e708` | CTrailer::CTrailer | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93cf90` | — | — | DATA | No | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
