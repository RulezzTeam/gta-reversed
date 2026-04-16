# Function: `CopyCameraMatrixToRWCam`

> **Qualified Name:** `CCamera::CopyCameraMatrixToRWCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bca24` |
| **Signature** | `void CopyCameraMatrixToRWCam(CCamera * this, bool bMirrorCam)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x5bca24` .. `0x5bcdc7` |

## Function Metadata

**Comment:**

Camera.cpp:13197
DWARF DIE: 964431
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CopyCameraMatrixToRWCam(CCamera * this, bool bMirrorCam)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bca24
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CopyCameraMatrixToRWCam(CCamera * this, bool bMirrorCam)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateMatrix @ 0x31eca0 | CMatrix
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameOrthoNormalize @ 0x322040 | (global)
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: CCamera * | CCamera
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwFrame * | RwFrame
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13197
   DWARF DIE: 964431
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CopyCameraMatrixToRWCam(CCamera * this, bool bMirrorCam) */

void __thiscall CCamera::CopyCameraMatrixToRWCam(CCamera *this,bool bMirrorCam)

{
  RwMatrix *pMatrix;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  RwV3d *pRVar8;
  RwV3d *pRVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  RwFrame *frame;
  RwV3d *pRVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
                    /* Unresolved local var: float clampTrans@[???]
                       Unresolved local var: float clampRot@[???]
                       Unresolved local var: RwFrame * cameraFrame@[???]
                       Unresolved local var: RwMatrix * cameraMatrix@[???] */
  frame = (this->m_pRwCamera->object).object.parent;
  pMatrix = &frame->modelling;
  if (!bMirrorCam) {
    CMatrix::UpdateMatrix(&this->m_cameraMatrixOld,pMatrix);
  }
  pRVar12 = &(frame->modelling).pos;
  pRVar12->x = (this->m_cameraMatrix).tx;
  (frame->modelling).pos.y = (this->m_cameraMatrix).ty;
  (frame->modelling).pos.z = (this->m_cameraMatrix).tz;
  (frame->modelling).at.x = (this->m_cameraMatrix).xy;
  (frame->modelling).at.y = (this->m_cameraMatrix).yy;
  (frame->modelling).at.z = (this->m_cameraMatrix).zy;
  (frame->modelling).up.x = (this->m_cameraMatrix).xz;
  (frame->modelling).up.y = (this->m_cameraMatrix).yz;
  (frame->modelling).up.z = (this->m_cameraMatrix).zz;
  (frame->modelling).right.x = (this->m_cameraMatrix).xx;
  (frame->modelling).right.y = (this->m_cameraMatrix).yx;
  (frame->modelling).right.z = (this->m_cameraMatrix).zx;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector d@[???] */
  if (((CopyCameraMatrixToRWCam(bool)::gLastRWCameraTrans & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&CopyCameraMatrixToRWCam(bool)::gLastRWCameraTrans), iVar1 != 0))
  {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.x = -99999.0;
    CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.y = -99999.0;
    CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.z = -99999.0;
    __cxa_guard_release(&CopyCameraMatrixToRWCam(bool)::gLastRWCameraTrans);
  }
  if (((CopyCameraMatrixToRWCam(bool)::gLastRWCameraAt & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&CopyCameraMatrixToRWCam(bool)::gLastRWCameraAt), iVar1 != 0)) {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.x = -99999.0;
    CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.y = -99999.0;
    CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.z = -99999.0;
    __cxa_guard_release(&CopyCameraMatrixToRWCam(bool)::gLastRWCameraAt);
  }
  if (((CopyCameraMatrixToRWCam(bool)::gLastRWCameraUp & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&CopyCameraMatrixToRWCam(bool)::gLastRWCameraUp), iVar1 != 0)) {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.x = -99999.0;
    CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.y = -99999.0;
    CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.z = -99999.0;
    __cxa_guard_release(&CopyCameraMatrixToRWCam(bool)::gLastRWCameraUp);
  }
  if (((CopyCameraMatrixToRWCam(bool)::gLastRWCameraRight & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&CopyCameraMatrixToRWCam(bool)::gLastRWCameraRight), iVar1 != 0))
  {
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.x = -99999.0;
    CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.y = -99999.0;
    CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.z = -99999.0;
    __cxa_guard_release(&CopyCameraMatrixToRWCam(bool)::gLastRWCameraRight);
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  uVar14 = (frame->modelling).pos.y;
  uVar18 = (frame->modelling).pos.z;
  fVar13 = CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.x - (frame->modelling).pos.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  pRVar8 = &(frame->modelling).at;
  if ((CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.y - (float)uVar14) *
      (CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.y - (float)uVar14) + fVar13 * fVar13
      + (CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.z - (float)uVar18) *
        (CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.z - (float)uVar18) < 9.9999994e-11)
  {
    (frame->modelling).pos.z = CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.z;
    pRVar12->x = CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.x;
    pRVar12->y = CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.y;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  uVar15 = (frame->modelling).at.y;
  uVar19 = (frame->modelling).at.z;
  pRVar9 = &(frame->modelling).up;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar13 = CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.x - (frame->modelling).at.x;
  if ((CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.y - (float)uVar15) *
      (CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.y - (float)uVar15) + fVar13 * fVar13 +
      (CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.z - (float)uVar19) *
      (CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.z - (float)uVar19) < 9.9999994e-11) {
    (frame->modelling).at.z = CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.z;
    pRVar8->x = CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.x;
    pRVar8->y = CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.y;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  uVar16 = (frame->modelling).up.y;
  uVar20 = (frame->modelling).up.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar13 = CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.x - (frame->modelling).up.x;
  if ((CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.y - (float)uVar16) *
      (CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.y - (float)uVar16) + fVar13 * fVar13 +
      (CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.z - (float)uVar20) *
      (CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.z - (float)uVar20) < 9.9999994e-11) {
    (frame->modelling).up.z = CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.z;
    pRVar9->x = CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.x;
    pRVar9->y = CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.y;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  uVar17 = (frame->modelling).right.y;
  uVar21 = (frame->modelling).right.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar13 = CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.x - (frame->modelling).right.x;
  if ((CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.y - (float)uVar17) *
      (CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.y - (float)uVar17) + fVar13 * fVar13
      + (CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.z - (float)uVar21) *
        (CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.z - (float)uVar21) < 9.9999994e-11)
  {
    (frame->modelling).right.z = CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.z;
    (pMatrix->right).x = CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.x;
    (pMatrix->right).y = CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.y;
  }
  CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.z = (frame->modelling).pos.z;
  uVar10 = pRVar12->x;
  uVar11 = pRVar12->y;
  CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.z = (frame->modelling).at.z;
  uVar2 = pRVar8->x;
  uVar5 = pRVar8->y;
  CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.z = (frame->modelling).up.z;
  uVar3 = pRVar9->x;
  uVar6 = pRVar9->y;
  CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.z = (frame->modelling).right.z;
  uVar4 = (pMatrix->right).x;
  uVar7 = (pMatrix->right).y;
  CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.x = (RwReal)uVar10;
  CopyCameraMatrixToRWCam::gLastRWCameraTrans.super_RwV3d.y = (RwReal)uVar11;
  CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.x = (RwReal)uVar2;
  CopyCameraMatrixToRWCam::gLastRWCameraAt.super_RwV3d.y = (RwReal)uVar5;
  CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.x = (RwReal)uVar3;
  CopyCameraMatrixToRWCam::gLastRWCameraUp.super_RwV3d.y = (RwReal)uVar6;
  CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.x = (RwReal)uVar4;
  CopyCameraMatrixToRWCam::gLastRWCameraRight.super_RwV3d.y = (RwReal)uVar7;
  RwMatrixUpdate(pMatrix);
  RwFrameUpdateObjects(frame);
  RwFrameOrthoNormalize(frame);
  if ((this->m_bResetOldMatrix != false) && (!bMirrorCam)) {
    CMatrix::UpdateMatrix(&this->m_cameraMatrixOld,pMatrix);
    this->m_bResetOldMatrix = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bca3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5bca3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bca44` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5bca44` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bca44` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bca44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bca48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bca4c` | **CBRANCH** | `` | `(ram, 0x5bca5c, 1), (unique, 0x1000013f, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5bca4c` | **BOOL_NEGATE** | `(unique, 0x1000013f, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 9 | `0x5bca50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bca58` | **CALL** | `` | `(ram, 0x31eca0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5bca58` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5bca5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (ram, 0xcbb958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (ram, 0xcbb960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (ram, 0xcbb970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (ram, 0xcbb974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (ram, 0xcbb978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (ram, 0xcbb988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (ram, 0xcbb990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5bca5c` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5bca5c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5bca5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bca64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 47 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5bca64` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5bca64` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5bca64` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5bca64` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100001d2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bca68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x5bca68` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5bca68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5bca6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5bca6c` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5bca6c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5bca6c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100001fa, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5bca6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5bca70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x5bca70` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5bca70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5bca74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5bca74` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5bca74` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5bca74` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000021a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5bca74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5bca78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x5bca78` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5bca78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5bca7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5bca7c` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5bca7c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5bca7c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5bca7c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5bca80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x5bca80` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5bca80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000252, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5bca84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5bca84` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5bca84` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5bca84` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000262, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5bca84` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000522, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5bca88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x5bca88` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5bca88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5bca8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 162 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5bca8c` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5bca8c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5bca8c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000282, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5bca8c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000053a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5bca90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x5bca90` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5bca90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5bca94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 185 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5bca94` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5bca94` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5bca94` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5bca94` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5bca98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x5bca98` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5bca98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5bca9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 208 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5bca9c` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5bca9c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5bca9c` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x100002ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5bca9c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000562, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5bcaa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x5bcaa0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5bcaa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5bcaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 231 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5bcaa4` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5bcaa4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5bcaa4` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x100002ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5bcaa4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5bcaa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 251 | `0x5bcaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5bcaa8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5bcaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 254 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5bcaac` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5bcaac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5bcaac` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5bcaac` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5bcab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x5bcab0` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5bcab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5bcab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 277 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5bcab4` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5bcab4` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5bcab4` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5bcab4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000059a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5bcab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x5bcab8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5bcab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5bcabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 300 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5bcabc` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5bcabc` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5bcabc` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5bcabc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5bcacc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 320 | `0x5bcacc` | **CBRANCH** | `` | `(ram, 0x5bcb14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5bcacc` | **INT_AND** | `(unique, 0x100000bb, 1)` | `(ram, 0xcbb968, 1), (const, 0x1, 1)` | Bitwise AND |
| 322 | `0x5bcad8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 323 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5bcad8` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5bcad8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xcbb968, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5bcadc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 341 | `0x5bcadc` | **CBRANCH** | `` | `(ram, 0x5bcb14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 342 | `0x5bcb08` | **COPY** | `(ram, 0xcbb958, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 343 | `0x5bcb08` | **COPY** | `(ram, 0xcbb95c, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 344 | `0x5bcb0c` | **COPY** | `(ram, 0xcbb960, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 345 | `0x5bcb10` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000162, 8)` | Direct function call |
| 346 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5bcb10` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5bcb10` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xcbb968, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5bcb14` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5bcb20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 380 | `0x5bcb20` | **CBRANCH** | `` | `(ram, 0x5bcb68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 381 | `0x5bcb20` | **INT_AND** | `(unique, 0x100000bc, 1)` | `(ram, 0xcbb980, 1), (const, 0x1, 1)` | Bitwise AND |
| 382 | `0x5bcb2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 383 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5bcb2c` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5bcb2c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xcbb980, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5bcb30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 401 | `0x5bcb30` | **CBRANCH** | `` | `(ram, 0x5bcb68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5bcb5c` | **COPY** | `(ram, 0xcbb970, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 403 | `0x5bcb5c` | **COPY** | `(ram, 0xcbb974, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 404 | `0x5bcb60` | **COPY** | `(ram, 0xcbb978, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 405 | `0x5bcb64` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000172, 8)` | Direct function call |
| 406 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5bcb64` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5bcb64` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xcbb980, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5bcb68` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5bcb74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 440 | `0x5bcb74` | **CBRANCH** | `` | `(ram, 0x5bcbbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 441 | `0x5bcb74` | **INT_AND** | `(unique, 0x100000bd, 1)` | `(ram, 0xcbb998, 1), (const, 0x1, 1)` | Bitwise AND |
| 442 | `0x5bcb80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000017a, 8)` | Direct function call |
| 443 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5bcb80` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5bcb80` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xcbb998, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5bcb84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 461 | `0x5bcb84` | **CBRANCH** | `` | `(ram, 0x5bcbbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 462 | `0x5bcbb0` | **COPY** | `(ram, 0xcbb988, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 463 | `0x5bcbb0` | **COPY** | `(ram, 0xcbb98c, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 464 | `0x5bcbb4` | **COPY** | `(ram, 0xcbb990, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 465 | `0x5bcbb8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000182, 8)` | Direct function call |
| 466 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5bcbb8` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5bcbb8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xcbb998, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5bcbbc` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5bcbc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 500 | `0x5bcbc8` | **CBRANCH** | `` | `(ram, 0x5bcc10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x5bcbc8` | **INT_AND** | `(unique, 0x100000be, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 502 | `0x5bcbd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000018a, 8)` | Direct function call |
| 503 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5bcbd4` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5bcbd4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xcbb9b0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5bcbd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 521 | `0x5bcbd8` | **CBRANCH** | `` | `(ram, 0x5bcc10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 522 | `0x5bcc04` | **COPY** | `(ram, 0xcbb9a0, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 523 | `0x5bcc04` | **COPY** | `(ram, 0xcbb9a4, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 524 | `0x5bcc08` | **COPY** | `(ram, 0xcbb9a8, 4)` | `(const, 0xc7c34f80, 4)` | Direct copy/assignment of a value |
| 525 | `0x5bcc0c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000192, 8)` | Direct function call |
| 526 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5bcc0c` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5bcc0c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xcbb9b0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5bcc10` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5bcc18` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5bcc18` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x1000075a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5bcc18` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5bcc18` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5bcc18` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5bcc18` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5bcc18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8)` | Load value from memory address |
| 566 | `0x5bcc18` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000782, 8)` | Load value from memory address |
| 567 | `0x5bcc20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 568 | `0x5bcc20` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5bcc20` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x5bcc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5bcc30` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xcbb95c, 4), (unique, 0x100008da, 4)` | Floating-point subtraction |
| 572 | `0x5bcc30` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(ram, 0xcbb960, 4), (unique, 0x100008de, 4)` | Floating-point subtraction |
| 573 | `0x5bcc30` | **CAST** | `(unique, 0x100008da, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 574 | `0x5bcc30` | **CAST** | `(unique, 0x100008de, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 575 | `0x5bcc34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb958, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 576 | `0x5bcc38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 577 | `0x5bcc38` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 578 | `0x5bcc3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 579 | `0x5bcc3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 580 | `0x5bcc44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 581 | `0x5bcc48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x2edbe6fe, 4)` | Floating-point less-than |
| 582 | `0x5bcc4c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5bcc4c` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000382, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5bcc50` | **CBRANCH** | `` | `(ram, 0x5bcc64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 585 | `0x5bcc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbb960, 4)` | Store value to memory address |
| 586 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5bcc58` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5bcc58` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5bcc58` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x10000392, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5bcc58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5bcc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8), (ram, 0xcbb958, 4)` | Store value to memory address |
| 605 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5bcc60` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5bcc60` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5bcc60` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5bcc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000792, 8), (ram, 0xcbb95c, 4)` | Store value to memory address |
| 621 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (ram, 0xcbb970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (ram, 0xcbb974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (ram, 0xcbb978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (ram, 0xcbb988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (ram, 0xcbb990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5bcc64` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5bcc6c` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x5bcc6c` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000079a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x5bcc6c` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5bcc6c` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5bcc6c` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5bcc6c` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5bcc6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8)` | Load value from memory address |
| 641 | `0x5bcc6c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8)` | Load value from memory address |
| 642 | `0x5bcc74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 643 | `0x5bcc74` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5bcc74` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x5bcc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x5bcc7c` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x5bcc7c` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100003ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5bcc80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xcbb974, 4), (unique, 0x100008e2, 4)` | Floating-point subtraction |
| 649 | `0x5bcc80` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(ram, 0xcbb978, 4), (unique, 0x100008e6, 4)` | Floating-point subtraction |
| 650 | `0x5bcc80` | **CAST** | `(unique, 0x100008e2, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 651 | `0x5bcc80` | **CAST** | `(unique, 0x100008e6, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 652 | `0x5bcc84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 653 | `0x5bcc84` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 654 | `0x5bcc88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb970, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 655 | `0x5bcc8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 656 | `0x5bcc8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 657 | `0x5bcc94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 658 | `0x5bcc98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x2edbe6fe, 4)` | Floating-point less-than |
| 659 | `0x5bcc9c` | **CBRANCH** | `` | `(ram, 0x5bccb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 660 | `0x5bcca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbb978, 4)` | Store value to memory address |
| 661 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5bcca4` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5bcca4` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5bcca4` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x100003da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5bcca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000612, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5bccac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (ram, 0xcbb970, 4)` | Store value to memory address |
| 677 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5bccac` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5bccac` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5bccac` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5bccac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d2, 8), (ram, 0xcbb974, 4)` | Store value to memory address |
| 690 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (ram, 0xcbb988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (ram, 0xcbb990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5bccb0` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5bccb8` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5bccb8` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5bccb8` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5bccb8` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5bccb8` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100007f2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x5bccb8` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x5bccb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8)` | Load value from memory address |
| 707 | `0x5bccb8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000802, 8)` | Load value from memory address |
| 708 | `0x5bccc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 709 | `0x5bccc0` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x5bccc0` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5bccc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5bccc8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xcbb98c, 4), (unique, 0x100008ea, 4)` | Floating-point subtraction |
| 713 | `0x5bccc8` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(ram, 0xcbb990, 4), (unique, 0x100008ee, 4)` | Floating-point subtraction |
| 714 | `0x5bccc8` | **CAST** | `(unique, 0x100008ea, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 715 | `0x5bccc8` | **CAST** | `(unique, 0x100008ee, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 716 | `0x5bcccc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 717 | `0x5bcccc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 718 | `0x5bccd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb988, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 719 | `0x5bccd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 720 | `0x5bccd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 721 | `0x5bccdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 722 | `0x5bcce0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x2edbe6fe, 4)` | Floating-point less-than |
| 723 | `0x5bcce4` | **CBRANCH** | `` | `(ram, 0x5bccf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 724 | `0x5bccec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbb990, 4)` | Store value to memory address |
| 725 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5bccec` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5bccec` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5bccec` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000412, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5bccec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5bccf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8), (ram, 0xcbb988, 4)` | Store value to memory address |
| 738 | `0x5bccf4` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5bccf4` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5bccf4` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5bccf4` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5bccf4` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5bccf4` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5bccf4` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5bccf4` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5bccf4` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5bccf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000812, 8), (ram, 0xcbb98c, 4)` | Store value to memory address |
| 748 | `0x5bccf8` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5bccf8` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5bccf8` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5bccf8` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5bccf8` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5bccf8` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5bccf8` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5bcd00` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5bcd00` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5bcd00` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x10000822, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5bcd00` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5bcd00` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000832, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5bcd00` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x1000083a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x5bcd00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082a, 8)` | Load value from memory address |
| 762 | `0x5bcd00` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000842, 8)` | Load value from memory address |
| 763 | `0x5bcd08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8)` | Load value from memory address |
| 764 | `0x5bcd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5bcd08` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x5bcd08` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5bcd10` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xcbb9a4, 4), (unique, 0x100008f2, 4)` | Floating-point subtraction |
| 768 | `0x5bcd10` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(ram, 0xcbb9a8, 4), (unique, 0x100008f6, 4)` | Floating-point subtraction |
| 769 | `0x5bcd10` | **CAST** | `(unique, 0x100008f2, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 770 | `0x5bcd10` | **CAST** | `(unique, 0x100008f6, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 771 | `0x5bcd14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 772 | `0x5bcd14` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 773 | `0x5bcd18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb9a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 774 | `0x5bcd1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 775 | `0x5bcd1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 776 | `0x5bcd24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 777 | `0x5bcd28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x2edbe6fe, 4)` | Floating-point less-than |
| 778 | `0x5bcd2c` | **CBRANCH** | `` | `(ram, 0x5bcd40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 779 | `0x5bcd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbb9a8, 4)` | Store value to memory address |
| 780 | `0x5bcd34` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5bcd34` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5bcd34` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5bcd34` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5bcd34` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5bcd34` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5bcd34` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x5bcd34` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5bcd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000662, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x5bcd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000852, 8), (ram, 0xcbb9a0, 4)` | Store value to memory address |
| 790 | `0x5bcd3c` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5bcd3c` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5bcd3c` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5bcd3c` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5bcd3c` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5bcd3c` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x5bcd3c` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x5bcd3c` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x1000085a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x5bcd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000862, 8), (ram, 0xcbb9a4, 4)` | Store value to memory address |
| 799 | `0x5bcd40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 800 | `0x5bcd40` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5bcd40` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5bcd40` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5bcd40` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5bcd40` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5bcd40` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000045a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x5bcd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000672, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x5bcd4c` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5bcd4c` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x5bcd4c` | **LOAD** | `(register, 0x4070, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8)` | Load value from memory address |
| 810 | `0x5bcd4c` | **LOAD** | `(register, 0x4074, 4)` | `(const, 0x1b1, 4), (unique, 0x10000872, 8)` | Load value from memory address |
| 811 | `0x5bcd54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 812 | `0x5bcd54` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5bcd54` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000046a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5bcd54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000682, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5bcd5c` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x5bcd5c` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5bcd5c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087a, 8)` | Load value from memory address |
| 818 | `0x5bcd5c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000882, 8)` | Load value from memory address |
| 819 | `0x5bcd64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 820 | `0x5bcd64` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5bcd64` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000047a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5bcd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000692, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5bcd6c` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5bcd6c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5bcd6c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088a, 8)` | Load value from memory address |
| 826 | `0x5bcd6c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000892, 8)` | Load value from memory address |
| 827 | `0x5bcd74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 828 | `0x5bcd74` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x5bcd74` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5bcd74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5bcd7c` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5bcd7c` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000089a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x5bcd7c` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5bcd7c` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5bcd7c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a2, 8)` | Load value from memory address |
| 836 | `0x5bcd7c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8)` | Load value from memory address |
| 837 | `0x5bcd84` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 838 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(unique, 0x100008ba, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(unique, 0x100008be, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(unique, 0x48f00, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(unique, 0x100008c2, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(unique, 0x100008c6, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(unique, 0x48f00, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(unique, 0x100008ca, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(unique, 0x100008ce, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(unique, 0x48f00, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(unique, 0x100008d2, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(unique, 0x100008d6, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(unique, 0x48f00, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5bcd84` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5bcd84` | **COPY** | `(unique, 0x100008ba, 4)` | `(unique, 0x100008fa, 4)` | Direct copy/assignment of a value |
| 855 | `0x5bcd84` | **COPY** | `(unique, 0x100008be, 4)` | `(unique, 0x100008fe, 4)` | Direct copy/assignment of a value |
| 856 | `0x5bcd84` | **COPY** | `(unique, 0x100008c2, 4)` | `(unique, 0x10000902, 4)` | Direct copy/assignment of a value |
| 857 | `0x5bcd84` | **COPY** | `(unique, 0x100008c6, 4)` | `(unique, 0x10000906, 4)` | Direct copy/assignment of a value |
| 858 | `0x5bcd84` | **COPY** | `(unique, 0x100008ca, 4)` | `(unique, 0x1000090a, 4)` | Direct copy/assignment of a value |
| 859 | `0x5bcd84` | **COPY** | `(unique, 0x100008ce, 4)` | `(unique, 0x1000090e, 4)` | Direct copy/assignment of a value |
| 860 | `0x5bcd84` | **COPY** | `(unique, 0x100008d2, 4)` | `(unique, 0x10000912, 4)` | Direct copy/assignment of a value |
| 861 | `0x5bcd84` | **COPY** | `(unique, 0x100008d6, 4)` | `(unique, 0x10000916, 4)` | Direct copy/assignment of a value |
| 862 | `0x5bcd84` | **CAST** | `(unique, 0x100008fa, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 863 | `0x5bcd84` | **CAST** | `(unique, 0x100008fe, 4)` | `(register, 0x4074, 4)` | Type cast without changing bit representation |
| 864 | `0x5bcd84` | **CAST** | `(unique, 0x10000902, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 865 | `0x5bcd84` | **CAST** | `(unique, 0x10000906, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 866 | `0x5bcd84` | **CAST** | `(unique, 0x1000090a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 867 | `0x5bcd84` | **CAST** | `(unique, 0x1000090e, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 868 | `0x5bcd84` | **CAST** | `(unique, 0x10000912, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 869 | `0x5bcd84` | **CAST** | `(unique, 0x10000916, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 870 | `0x5bcd8c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b0, 8)` | Direct function call |
| 871 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5bcd8c` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5bcd94` | **CALL** | `` | `(ram, 0x322040, 8), (register, 0x40b0, 8)` | Direct function call |
| 888 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5bcd94` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5bcd98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 905 | `0x5bcd98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x969, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x5bcd9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 907 | `0x5bcd9c` | **CBRANCH** | `` | `(ram, 0x5bcdb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 908 | `0x5bcda0` | **CBRANCH** | `` | `(ram, 0x5bcdb4, 1), (unique, 0x10000159, 1)` | Conditional branch based on boolean condition |
| 909 | `0x5bcda0` | **BOOL_NEGATE** | `(unique, 0x10000159, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 910 | `0x5bcda4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5bcdac` | **CALL** | `` | `(ram, 0x31eca0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 912 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5bcdac` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5bcdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 929 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5bcdb0` | **INDIRECT** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5bcdb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x969, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x5bcdb4` | **MULTIEQUAL** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5bcdc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 963 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb958, 4)` | `(ram, 0xcbb958, 4)` | Direct copy/assignment of a value |
| 964 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb95c, 4)` | `(ram, 0xcbb95c, 4)` | Direct copy/assignment of a value |
| 965 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb960, 4)` | `(ram, 0xcbb960, 4)` | Direct copy/assignment of a value |
| 966 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb968, 1)` | `(ram, 0xcbb968, 1)` | Direct copy/assignment of a value |
| 967 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb970, 4)` | `(ram, 0xcbb970, 4)` | Direct copy/assignment of a value |
| 968 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb974, 4)` | `(ram, 0xcbb974, 4)` | Direct copy/assignment of a value |
| 969 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb978, 4)` | `(ram, 0xcbb978, 4)` | Direct copy/assignment of a value |
| 970 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb980, 1)` | `(ram, 0xcbb980, 1)` | Direct copy/assignment of a value |
| 971 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb988, 4)` | `(ram, 0xcbb988, 4)` | Direct copy/assignment of a value |
| 972 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb98c, 4)` | `(ram, 0xcbb98c, 4)` | Direct copy/assignment of a value |
| 973 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb990, 4)` | `(ram, 0xcbb990, 4)` | Direct copy/assignment of a value |
| 974 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb998, 1)` | `(ram, 0xcbb998, 1)` | Direct copy/assignment of a value |
| 975 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb9a0, 4)` | `(ram, 0xcbb9a0, 4)` | Direct copy/assignment of a value |
| 976 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb9a4, 4)` | `(ram, 0xcbb9a4, 4)` | Direct copy/assignment of a value |
| 977 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb9a8, 4)` | `(ram, 0xcbb9a8, 4)` | Direct copy/assignment of a value |
| 978 | `0x5bcdc4` | **COPY** | `(ram, 0xcbb9b0, 1)` | `(ram, 0xcbb9b0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 151 | 152 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 211 | 212 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 271 | 272 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 331 | 332 | 1 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 55 | 3034 | 2979 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3030 | 3059 | 29 |
| uVar2 | (register, 0x4040, 4) | ? | — | 3025 | 3057 | 32 |
| uVar5 | (register, 0x4044, 4) | ? | — | 3026 | 3058 | 32 |
| bMirrorCam | (register, 0x4008, 1) | ? | — | 2740 | 2766 | 26 |
| uVar4 | (register, 0x4040, 4) | ? | — | 3037 | 3061 | 24 |
| uVar7 | (register, 0x4044, 4) | ? | — | 3038 | 3062 | 24 |
| uVar6 | (register, 0x4044, 4) | ? | — | 3031 | 3060 | 29 |
| this | (register, 0x4000, 8) | ? | — | 2775 | 2874 | 99 |
| uVar16 | (register, 0x5040, 4) | ? | — | 2994 | 3051 | 57 |
| uVar15 | (register, 0x5040, 4) | ? | — | 2980 | 3049 | 69 |
| uVar18 | (register, 0x5044, 4) | ? | — | 2967 | 3048 | 81 |
| uVar17 | (register, 0x5040, 4) | ? | — | 3008 | 3053 | 45 |
| uVar20 | (register, 0x5044, 4) | ? | — | 2995 | 3052 | 57 |
| uVar19 | (register, 0x5044, 4) | ? | — | 2981 | 3050 | 69 |
| uVar21 | (register, 0x5044, 4) | ? | — | 3009 | 3054 | 45 |
| pRVar9 | (register, 0x4058, 8) | ? | — | 2917 | 3028 | 111 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 2911 | 3023 | 112 |
| uVar11 | (register, 0x4074, 4) | ? | — | 3021 | 3056 | 35 |
| uVar10 | (register, 0x4070, 4) | ? | — | 3020 | 3055 | 35 |
| pRVar12 | (register, 0x40b8, 8) | ? | — | 2784 | 3018 | 234 |
| frame | (register, 0x40b0, 8) | ? | — | 33 | 3004 | 2971 |
| uVar14 | (register, 0x5040, 4) | ? | — | 2966 | 3047 | 81 |
| fVar13 | (register, 0x5020, 4) | ? | — | 409 | 419 | 10 |
| fVar13 | (register, 0x5020, 4) | ? | — | 496 | 501 | 5 |
| fVar13 | (register, 0x5020, 4) | ? | — | 576 | 581 | 5 |
| fVar13 | (register, 0x5020, 4) | ? | — | 656 | 661 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMirrorCam | bool | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 133

## Decompiler AST

Nodes: 1985 | Edges: 1984

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bca24 | — |
| block_1 | BlockNode | B1 | 0x5bca50 | — |
| block_2 | BlockNode | B2 | 0x5bca5c | — |
| block_3 | BlockNode | B3 | 0x5bcad0 | — |
| block_4 | BlockNode | B4 | 0x5bcae0 | — |
| block_5 | BlockNode | B5 | 0x5bcb14 | — |
| block_6 | BlockNode | B6 | 0x5bcb24 | — |
| block_7 | BlockNode | B7 | 0x5bcb34 | — |
| block_8 | BlockNode | B8 | 0x5bcb68 | — |
| block_9 | BlockNode | B9 | 0x5bcb78 | — |
| block_10 | BlockNode | B10 | 0x5bcb88 | — |
| block_11 | BlockNode | B11 | 0x5bcbbc | — |
| block_12 | BlockNode | B12 | 0x5bcbcc | — |
| block_13 | BlockNode | B13 | 0x5bcbdc | — |
| block_14 | BlockNode | B14 | 0x5bcc10 | — |
| block_15 | BlockNode | B15 | 0x5bcc54 | — |
| block_16 | BlockNode | B16 | 0x5bcc64 | — |
| block_17 | BlockNode | B17 | 0x5bcca0 | — |
| block_18 | BlockNode | B18 | 0x5bccb0 | — |
| block_19 | BlockNode | B19 | 0x5bcce8 | — |
| block_20 | BlockNode | B20 | 0x5bccf8 | — |
| block_21 | BlockNode | B21 | 0x5bcd30 | — |
| block_22 | BlockNode | B22 | 0x5bcd40 | — |
| block_23 | BlockNode | B23 | 0x5bcda0 | — |
| block_24 | BlockNode | B24 | 0x5bcda4 | — |
| block_25 | BlockNode | B25 | 0x5bcdb4 | — |
| stmt_0 | StmtNode | load | 0x5bca3c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bca3c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x930, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5bca44 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bca44 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bca44 | 4 |
| expr_9 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bca44 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ba, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bca48 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5bca4c | 7 |
| expr_15 | ExprNode | None (ram, 0x5bca5c, 1), (unique, 0x1000013f, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bca4c | 8 |
| expr_17 | ExprNode | (unique, 0x1000013f, 1) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bca50 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x9c0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5bca58 | 10 |
| expr_21 | ExprNode | None (ram, 0x31eca0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bca58 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bca58 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bca58 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bca58 | 14 |
| expr_29 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bca58 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bca58 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bca58 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bca58 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bca58 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bca58 | 20 |
| expr_41 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bca58 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bca58 | 22 |
| expr_45 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bca58 | 23 |
| expr_47 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bca58 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bca58 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x37, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bca58 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | load | 0x5bca5c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bca5c | 28 |
| expr_57 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (ram, 0xcbb958, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bca5c | 29 |
| expr_59 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bca5c | 30 |
| expr_61 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (ram, 0xcbb960, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bca5c | 31 |
| expr_63 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (ram, 0xcbb968, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bca5c | 32 |
| expr_65 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (ram, 0xcbb970, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bca5c | 33 |
| expr_67 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (ram, 0xcbb974, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bca5c | 34 |
| expr_69 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (ram, 0xcbb978, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bca5c | 35 |
| expr_71 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (ram, 0xcbb980, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bca5c | 36 |
| expr_73 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (ram, 0xcbb988, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bca5c | 37 |
| expr_75 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bca5c | 38 |
| expr_77 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (ram, 0xcbb990, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bca5c | 39 |
| expr_79 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (ram, 0xcbb998, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bca5c | 40 |
| expr_81 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bca5c | 41 |
| expr_83 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bca5c | 42 |
| expr_85 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bca5c | 43 |
| expr_87 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bca5c | 44 |
| expr_89 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bca5c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c2, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | store | 0x5bca64 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bca64 | 47 |
| expr_95 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x3e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bca64 | 48 |
| expr_97 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x3e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bca64 | 49 |
| expr_99 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bca64 | 50 |
| expr_101 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x3e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bca64 | 51 |
| expr_103 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x3e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bca64 | 52 |
| expr_105 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x3e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bca64 | 53 |
| expr_107 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x3e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bca64 | 54 |
| expr_109 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x3e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bca64 | 55 |
| expr_111 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x3e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bca64 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x3e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bca64 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x3e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bca64 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x3e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bca64 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x3e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bca64 | 60 |
| expr_121 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x3e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bca64 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x3e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bca64 | 62 |
| expr_125 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x3e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bca64 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d2, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bca64 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bca64 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001d2, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5bca68 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bca68 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bca68 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5bca6c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bca6c | 70 |
| expr_141 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x43, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bca6c | 71 |
| expr_143 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x43, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bca6c | 72 |
| expr_145 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x43, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bca6c | 73 |
| expr_147 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x43, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bca6c | 74 |
| expr_149 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x43, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bca6c | 75 |
| expr_151 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x43, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bca6c | 76 |
| expr_153 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x43, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bca6c | 77 |
| expr_155 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x43, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bca6c | 78 |
| expr_157 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x43, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bca6c | 79 |
| expr_159 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x43, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bca6c | 80 |
| expr_161 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x43, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bca6c | 81 |
| expr_163 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x43, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bca6c | 82 |
| expr_165 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x43, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bca6c | 83 |
| expr_167 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x43, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bca6c | 84 |
| expr_169 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x43, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bca6c | 85 |
| expr_171 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x43, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bca6c | 86 |
| expr_173 | ExprNode | (unique, 0x100001fa, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bca6c | 87 |
| expr_175 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100001fa, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bca6c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e2, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5bca70 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bca70 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bca70 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x38, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5bca74 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bca74 | 93 |
| expr_187 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x48, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bca74 | 94 |
| expr_189 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x48, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bca74 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x48, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5bca74 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x48, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bca74 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x48, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bca74 | 98 |
| expr_197 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x48, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bca74 | 99 |
| expr_199 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x48, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bca74 | 100 |
| expr_201 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x48, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5bca74 | 101 |
| expr_203 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x48, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5bca74 | 102 |
| expr_205 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x48, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bca74 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x48, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bca74 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x48, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bca74 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x48, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5bca74 | 106 |
| expr_213 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x48, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bca74 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x48, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5bca74 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x48, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bca74 | 109 |
| expr_219 | ExprNode | (unique, 0x1000021a, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5bca74 | 110 |
| expr_221 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000021a, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5bca74 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fa, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x5bca78 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bca78 | 113 |
| expr_227 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5bca78 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | store | 0x5bca7c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5bca7c | 116 |
| expr_233 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x4e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5bca7c | 117 |
| expr_235 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x4e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bca7c | 118 |
| expr_237 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x4e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5bca7c | 119 |
| expr_239 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x4e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5bca7c | 120 |
| expr_241 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x4e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5bca7c | 121 |
| expr_243 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x4e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bca7c | 122 |
| expr_245 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x4e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5bca7c | 123 |
| expr_247 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x4e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bca7c | 124 |
| expr_249 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x4e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5bca7c | 125 |
| expr_251 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x4e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5bca7c | 126 |
| expr_253 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x4e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5bca7c | 127 |
| expr_255 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x4e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5bca7c | 128 |
| expr_257 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x4e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5bca7c | 129 |
| expr_259 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x4e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5bca7c | 130 |
| expr_261 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x4e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5bca7c | 131 |
| expr_263 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x4e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5bca7c | 132 |
| expr_265 | ExprNode | (unique, 0x1000023a, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5bca7c | 133 |
| expr_267 | ExprNode | (unique, 0x1000024a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5bca7c | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000023a, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5bca80 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5bca80 | 136 |
| expr_273 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5bca80 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000252, 8), (const, 0x14, 8) | — | — |
| stmt_276 | StmtNode | store | 0x5bca84 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5bca84 | 139 |
| expr_279 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x54, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5bca84 | 140 |
| expr_281 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x54, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5bca84 | 141 |
| expr_283 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x54, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5bca84 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x54, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5bca84 | 143 |
| expr_287 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x54, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5bca84 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x54, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5bca84 | 145 |
| expr_291 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x54, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5bca84 | 146 |
| expr_293 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x54, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5bca84 | 147 |
| expr_295 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x54, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bca84 | 148 |
| expr_297 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x54, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5bca84 | 149 |
| expr_299 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x54, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5bca84 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x54, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5bca84 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x54, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5bca84 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x54, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5bca84 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x54, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5bca84 | 154 |
| expr_309 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x54, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5bca84 | 155 |
| expr_311 | ExprNode | (unique, 0x10000262, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5bca84 | 156 |
| expr_313 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000262, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5bca84 | 157 |
| expr_315 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000522, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | load | 0x5bca88 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5bca88 | 159 |
| expr_319 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5bca88 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000272, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | store | 0x5bca8c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5bca8c | 162 |
| expr_325 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x5a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5bca8c | 163 |
| expr_327 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x5a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5bca8c | 164 |
| expr_329 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x5a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5bca8c | 165 |
| expr_331 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x5a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5bca8c | 166 |
| expr_333 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x5a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5bca8c | 167 |
| expr_335 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x5a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5bca8c | 168 |
| expr_337 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x5a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5bca8c | 169 |
| expr_339 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x5a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5bca8c | 170 |
| expr_341 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x5a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5bca8c | 171 |
| expr_343 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x5a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5bca8c | 172 |
| expr_345 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x5a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5bca8c | 173 |
| expr_347 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x5a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5bca8c | 174 |
| expr_349 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x5a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5bca8c | 175 |
| expr_351 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x5a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5bca8c | 176 |
| expr_353 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x5a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5bca8c | 177 |
| expr_355 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x5a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5bca8c | 178 |
| expr_357 | ExprNode | (unique, 0x10000282, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5bca8c | 179 |
| expr_359 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000282, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5bca8c | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000053a, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | load | 0x5bca90 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5bca90 | 182 |
| expr_365 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5bca90 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | store | 0x5bca94 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5bca94 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x60, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5bca94 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x60, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5bca94 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x60, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5bca94 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x60, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5bca94 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x60, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5bca94 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x60, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5bca94 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x60, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5bca94 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x60, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5bca94 | 193 |
| expr_387 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x60, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5bca94 | 194 |
| expr_389 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x60, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5bca94 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x60, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5bca94 | 196 |
| expr_393 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x60, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5bca94 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x60, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5bca94 | 198 |
| expr_397 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x60, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5bca94 | 199 |
| expr_399 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x60, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5bca94 | 200 |
| expr_401 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x60, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5bca94 | 201 |
| expr_403 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5bca94 | 202 |
| expr_405 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5bca94 | 203 |
| expr_407 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a2, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | load | 0x5bca98 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5bca98 | 205 |
| expr_411 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5bca98 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ba, 8), (const, 0x24, 8) | — | — |
| stmt_414 | StmtNode | store | 0x5bca9c | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5bca9c | 208 |
| expr_417 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x66, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5bca9c | 209 |
| expr_419 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x66, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5bca9c | 210 |
| expr_421 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x66, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5bca9c | 211 |
| expr_423 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x66, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5bca9c | 212 |
| expr_425 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x66, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5bca9c | 213 |
| expr_427 | ExprNode | (ram, 0xcbb974, 4) (ram, 0xcbb974, 4), (const, 0x66, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5bca9c | 214 |
| expr_429 | ExprNode | (ram, 0xcbb978, 4) (ram, 0xcbb978, 4), (const, 0x66, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5bca9c | 215 |
| expr_431 | ExprNode | (ram, 0xcbb980, 1) (ram, 0xcbb980, 1), (const, 0x66, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5bca9c | 216 |
| expr_433 | ExprNode | (ram, 0xcbb988, 4) (ram, 0xcbb988, 4), (const, 0x66, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5bca9c | 217 |
| expr_435 | ExprNode | (ram, 0xcbb98c, 4) (ram, 0xcbb98c, 4), (const, 0x66, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5bca9c | 218 |
| expr_437 | ExprNode | (ram, 0xcbb990, 4) (ram, 0xcbb990, 4), (const, 0x66, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5bca9c | 219 |
| expr_439 | ExprNode | (ram, 0xcbb998, 1) (ram, 0xcbb998, 1), (const, 0x66, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5bca9c | 220 |
| expr_441 | ExprNode | (ram, 0xcbb9a0, 4) (ram, 0xcbb9a0, 4), (const, 0x66, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5bca9c | 221 |
| expr_443 | ExprNode | (ram, 0xcbb9a4, 4) (ram, 0xcbb9a4, 4), (const, 0x66, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5bca9c | 222 |
| expr_445 | ExprNode | (ram, 0xcbb9a8, 4) (ram, 0xcbb9a8, 4), (const, 0x66, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5bca9c | 223 |
| expr_447 | ExprNode | (ram, 0xcbb9b0, 1) (ram, 0xcbb9b0, 1), (const, 0x66, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5bca9c | 224 |
| expr_449 | ExprNode | (unique, 0x100002ca, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5bca9c | 225 |
| expr_451 | ExprNode | (unique, 0x10000562, 8) (unique, 0x100002ca, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5bca9c | 226 |
| expr_453 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000562, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | load | 0x5bcaa0 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5bcaa0 | 228 |
| expr_457 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5bcaa0 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (const, 0x28, 8) | — | — |
| stmt_460 | StmtNode | store | 0x5bcaa4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5bcaa4 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb958, 4) (ram, 0xcbb958, 4), (const, 0x6c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5bcaa4 | 232 |
| expr_465 | ExprNode | (ram, 0xcbb95c, 4) (ram, 0xcbb95c, 4), (const, 0x6c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5bcaa4 | 233 |
| expr_467 | ExprNode | (ram, 0xcbb960, 4) (ram, 0xcbb960, 4), (const, 0x6c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5bcaa4 | 234 |
| expr_469 | ExprNode | (ram, 0xcbb968, 1) (ram, 0xcbb968, 1), (const, 0x6c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5bcaa4 | 235 |
| expr_471 | ExprNode | (ram, 0xcbb970, 4) (ram, 0xcbb970, 4), (const, 0x6c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5bcaa4 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bca3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5bca3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x930, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x930, 8) | inferred |
| 2 | 0x5bca44 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5bca44 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5bca44 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5bca44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ba, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5bca48 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 7 | 0x5bca4c | if ((unique, 0x1000013f, 1)) goto (ram, 0x5bca5c, 1) |  | (ram, 0x5bca5c, 1), (unique, 0x1000013f, 1) | inferred |
| 8 | 0x5bca4c | (unique, 0x1000013f, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000013f, 1) | (register, 0x4008, 1) | inferred |
| 9 | 0x5bca50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 10 | 0x5bca58 | (ram, 0x31eca0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eca0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x5bca58 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x37, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x37, 4) | inferred |
| 12 | 0x5bca58 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x37, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x37, 4) | inferred |
| 13 | 0x5bca58 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x37, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x37, 4) | inferred |
| 14 | 0x5bca58 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x37, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x37, 4) | inferred |
| 15 | 0x5bca58 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x37, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x37, 4) | inferred |
| 16 | 0x5bca58 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x37, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x37, 4) | inferred |
| 17 | 0x5bca58 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x37, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x37, 4) | inferred |
| 18 | 0x5bca58 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x37, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x37, 4) | inferred |
| 19 | 0x5bca58 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x37, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x37, 4) | inferred |
| 20 | 0x5bca58 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x37, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x37, 4) | inferred |
| 21 | 0x5bca58 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x37, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x37, 4) | inferred |
| 22 | 0x5bca58 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x37, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x37, 4) | inferred |
| 23 | 0x5bca58 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x37, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x37, 4) | inferred |
| 24 | 0x5bca58 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x37, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x37, 4) | inferred |
| 25 | 0x5bca58 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x37, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x37, 4) | inferred |
| 26 | 0x5bca58 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x37, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x37, 4) | inferred |
| 27 | 0x5bca5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5bca5c | (ram, 0xcbb958, 4) = phi((ram, 0xcbb958, 4), (ram, 0xcbb958, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (ram, 0xcbb958, 4) | inferred |
| 29 | 0x5bca5c | (ram, 0xcbb95c, 4) = phi((ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4) | inferred |
| 30 | 0x5bca5c | (ram, 0xcbb960, 4) = phi((ram, 0xcbb960, 4), (ram, 0xcbb960, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (ram, 0xcbb960, 4) | inferred |
| 31 | 0x5bca5c | (ram, 0xcbb968, 1) = phi((ram, 0xcbb968, 1), (ram, 0xcbb968, 1)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (ram, 0xcbb968, 1) | inferred |
| 32 | 0x5bca5c | (ram, 0xcbb970, 4) = phi((ram, 0xcbb970, 4), (ram, 0xcbb970, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (ram, 0xcbb970, 4) | inferred |
| 33 | 0x5bca5c | (ram, 0xcbb974, 4) = phi((ram, 0xcbb974, 4), (ram, 0xcbb974, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (ram, 0xcbb974, 4) | inferred |
| 34 | 0x5bca5c | (ram, 0xcbb978, 4) = phi((ram, 0xcbb978, 4), (ram, 0xcbb978, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (ram, 0xcbb978, 4) | inferred |
| 35 | 0x5bca5c | (ram, 0xcbb980, 1) = phi((ram, 0xcbb980, 1), (ram, 0xcbb980, 1)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (ram, 0xcbb980, 1) | inferred |
| 36 | 0x5bca5c | (ram, 0xcbb988, 4) = phi((ram, 0xcbb988, 4), (ram, 0xcbb988, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (ram, 0xcbb988, 4) | inferred |
| 37 | 0x5bca5c | (ram, 0xcbb98c, 4) = phi((ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4) | inferred |
| 38 | 0x5bca5c | (ram, 0xcbb990, 4) = phi((ram, 0xcbb990, 4), (ram, 0xcbb990, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (ram, 0xcbb990, 4) | inferred |
| 39 | 0x5bca5c | (ram, 0xcbb998, 1) = phi((ram, 0xcbb998, 1), (ram, 0xcbb998, 1)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (ram, 0xcbb998, 1) | inferred |
| 40 | 0x5bca5c | (ram, 0xcbb9a0, 4) = phi((ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4) | inferred |
| 41 | 0x5bca5c | (ram, 0xcbb9a4, 4) = phi((ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4) | inferred |
| 42 | 0x5bca5c | (ram, 0xcbb9a8, 4) = phi((ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4) | inferred |
| 43 | 0x5bca5c | (ram, 0xcbb9b0, 1) = phi((ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1) | inferred |
| 44 | 0x5bca5c | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 45 | 0x5bca5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c2, 8), (const, 0x30, 8) | inferred |
| 46 | 0x5bca64 | *((unique, 0x100001e2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x48f00, 4) | exact |
| 47 | 0x5bca64 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x3e, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x3e, 4) | inferred |
| 48 | 0x5bca64 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x3e, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x3e, 4) | inferred |
| 49 | 0x5bca64 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x3e, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x3e, 4) | inferred |
| 50 | 0x5bca64 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x3e, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x3e, 4) | inferred |
| 51 | 0x5bca64 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x3e, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x3e, 4) | inferred |
| 52 | 0x5bca64 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x3e, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x3e, 4) | inferred |
| 53 | 0x5bca64 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x3e, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x3e, 4) | inferred |
| 54 | 0x5bca64 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x3e, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x3e, 4) | inferred |
| 55 | 0x5bca64 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x3e, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x3e, 4) | inferred |
| 56 | 0x5bca64 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x3e, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x3e, 4) | inferred |
| 57 | 0x5bca64 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x3e, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x3e, 4) | inferred |
| 58 | 0x5bca64 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x3e, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x3e, 4) | inferred |
| 59 | 0x5bca64 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x3e, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x3e, 4) | inferred |
| 60 | 0x5bca64 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x3e, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x3e, 4) | inferred |
| 61 | 0x5bca64 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x3e, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x3e, 4) | inferred |
| 62 | 0x5bca64 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x3e, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x3e, 4) | inferred |
| 63 | 0x5bca64 | (unique, 0x100001d2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100001d2, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 64 | 0x5bca64 | (unique, 0x100001e2, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5bca64 | (register, 0x40b8, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x30, 8)) | (register, 0x40b8, 8) | (unique, 0x100001d2, 8), (const, 0x30, 8) | inferred |
| 66 | 0x5bca68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x5bca68 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 68 | 0x5bca68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x34, 8) | inferred |
| 69 | 0x5bca6c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x5bca6c | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x43, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x43, 4) | inferred |
| 71 | 0x5bca6c | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x43, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x43, 4) | inferred |
| 72 | 0x5bca6c | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x43, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x43, 4) | inferred |
| 73 | 0x5bca6c | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x43, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x43, 4) | inferred |
| 74 | 0x5bca6c | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x43, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x43, 4) | inferred |
| 75 | 0x5bca6c | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x43, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x43, 4) | inferred |
| 76 | 0x5bca6c | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x43, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x43, 4) | inferred |
| 77 | 0x5bca6c | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x43, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x43, 4) | inferred |
| 78 | 0x5bca6c | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x43, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x43, 4) | inferred |
| 79 | 0x5bca6c | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x43, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x43, 4) | inferred |
| 80 | 0x5bca6c | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x43, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x43, 4) | inferred |
| 81 | 0x5bca6c | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x43, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x43, 4) | inferred |
| 82 | 0x5bca6c | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x43, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x43, 4) | inferred |
| 83 | 0x5bca6c | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x43, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x43, 4) | inferred |
| 84 | 0x5bca6c | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x43, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x43, 4) | inferred |
| 85 | 0x5bca6c | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x43, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x43, 4) | inferred |
| 86 | 0x5bca6c | (unique, 0x100001fa, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100001fa, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 87 | 0x5bca6c | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x30, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100001fa, 8), (const, 0x30, 8) | inferred |
| 88 | 0x5bca6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e2, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5bca70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x5bca70 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 91 | 0x5bca70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x38, 8) | inferred |
| 92 | 0x5bca74 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x5bca74 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x48, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x48, 4) | inferred |
| 94 | 0x5bca74 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x48, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x48, 4) | inferred |
| 95 | 0x5bca74 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x48, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x48, 4) | inferred |
| 96 | 0x5bca74 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x48, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x48, 4) | inferred |
| 97 | 0x5bca74 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x48, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x48, 4) | inferred |
| 98 | 0x5bca74 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x48, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x48, 4) | inferred |
| 99 | 0x5bca74 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x48, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x48, 4) | inferred |
| 100 | 0x5bca74 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x48, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x48, 4) | inferred |
| 101 | 0x5bca74 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x48, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x48, 4) | inferred |
| 102 | 0x5bca74 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x48, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x48, 4) | inferred |
| 103 | 0x5bca74 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x48, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x48, 4) | inferred |
| 104 | 0x5bca74 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x48, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x48, 4) | inferred |
| 105 | 0x5bca74 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x48, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x48, 4) | inferred |
| 106 | 0x5bca74 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x48, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x48, 4) | inferred |
| 107 | 0x5bca74 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x48, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x48, 4) | inferred |
| 108 | 0x5bca74 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x48, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x48, 4) | inferred |
| 109 | 0x5bca74 | (unique, 0x1000021a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x1000021a, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 110 | 0x5bca74 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x30, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000021a, 8), (const, 0x30, 8) | inferred |
| 111 | 0x5bca74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fa, 8), (const, 0x8, 8) | inferred |
| 112 | 0x5bca78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x5bca78 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 114 | 0x5bca78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x10, 8) | inferred |
| 115 | 0x5bca7c | *((unique, 0x1000024a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x5bca7c | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x4e, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x4e, 4) | inferred |
| 117 | 0x5bca7c | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x4e, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x4e, 4) | inferred |
| 118 | 0x5bca7c | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x4e, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x4e, 4) | inferred |
| 119 | 0x5bca7c | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x4e, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x4e, 4) | inferred |
| 120 | 0x5bca7c | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x4e, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x4e, 4) | inferred |
| 121 | 0x5bca7c | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x4e, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x4e, 4) | inferred |
| 122 | 0x5bca7c | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x4e, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x4e, 4) | inferred |
| 123 | 0x5bca7c | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x4e, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x4e, 4) | inferred |
| 124 | 0x5bca7c | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x4e, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x4e, 4) | inferred |
| 125 | 0x5bca7c | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x4e, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x4e, 4) | inferred |
| 126 | 0x5bca7c | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x4e, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x4e, 4) | inferred |
| 127 | 0x5bca7c | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x4e, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x4e, 4) | inferred |
| 128 | 0x5bca7c | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x4e, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x4e, 4) | inferred |
| 129 | 0x5bca7c | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x4e, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x4e, 4) | inferred |
| 130 | 0x5bca7c | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x4e, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x4e, 4) | inferred |
| 131 | 0x5bca7c | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x4e, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x4e, 4) | inferred |
| 132 | 0x5bca7c | (unique, 0x1000023a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x1000023a, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 133 | 0x5bca7c | (unique, 0x1000024a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5bca7c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023a, 8), (const, 0x20, 8) | inferred |
| 135 | 0x5bca80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x5bca80 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 137 | 0x5bca80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000252, 8), (const, 0x14, 8) | inferred |
| 138 | 0x5bca84 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x5bca84 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x54, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x54, 4) | inferred |
| 140 | 0x5bca84 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x54, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x54, 4) | inferred |
| 141 | 0x5bca84 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x54, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x54, 4) | inferred |
| 142 | 0x5bca84 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x54, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x54, 4) | inferred |
| 143 | 0x5bca84 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x54, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x54, 4) | inferred |
| 144 | 0x5bca84 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x54, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x54, 4) | inferred |
| 145 | 0x5bca84 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x54, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x54, 4) | inferred |
| 146 | 0x5bca84 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x54, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x54, 4) | inferred |
| 147 | 0x5bca84 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x54, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x54, 4) | inferred |
| 148 | 0x5bca84 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x54, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x54, 4) | inferred |
| 149 | 0x5bca84 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x54, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x54, 4) | inferred |
| 150 | 0x5bca84 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x54, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x54, 4) | inferred |
| 151 | 0x5bca84 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x54, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x54, 4) | inferred |
| 152 | 0x5bca84 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x54, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x54, 4) | inferred |
| 153 | 0x5bca84 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x54, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x54, 4) | inferred |
| 154 | 0x5bca84 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x54, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x54, 4) | inferred |
| 155 | 0x5bca84 | (unique, 0x10000262, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000262, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 156 | 0x5bca84 | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x20, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000262, 8), (const, 0x20, 8) | inferred |
| 157 | 0x5bca84 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000522, 8), (const, 0x4, 8) | inferred |
| 158 | 0x5bca88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x5bca88 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 160 | 0x5bca88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000272, 8), (const, 0x18, 8) | inferred |
| 161 | 0x5bca8c | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 162 | 0x5bca8c | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x5a, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x5a, 4) | inferred |
| 163 | 0x5bca8c | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x5a, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x5a, 4) | inferred |
| 164 | 0x5bca8c | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x5a, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x5a, 4) | inferred |
| 165 | 0x5bca8c | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x5a, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x5a, 4) | inferred |
| 166 | 0x5bca8c | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x5a, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x5a, 4) | inferred |
| 167 | 0x5bca8c | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x5a, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x5a, 4) | inferred |
| 168 | 0x5bca8c | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x5a, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x5a, 4) | inferred |
| 169 | 0x5bca8c | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x5a, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x5a, 4) | inferred |
| 170 | 0x5bca8c | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x5a, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x5a, 4) | inferred |
| 171 | 0x5bca8c | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x5a, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x5a, 4) | inferred |
| 172 | 0x5bca8c | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x5a, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x5a, 4) | inferred |
| 173 | 0x5bca8c | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x5a, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x5a, 4) | inferred |
| 174 | 0x5bca8c | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x5a, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x5a, 4) | inferred |
| 175 | 0x5bca8c | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x5a, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x5a, 4) | inferred |
| 176 | 0x5bca8c | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x5a, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x5a, 4) | inferred |
| 177 | 0x5bca8c | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x5a, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x5a, 4) | inferred |
| 178 | 0x5bca8c | (unique, 0x10000282, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000282, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 179 | 0x5bca8c | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x20, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000282, 8), (const, 0x20, 8) | inferred |
| 180 | 0x5bca8c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000053a, 8), (const, 0x8, 8) | inferred |
| 181 | 0x5bca90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x5bca90 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 183 | 0x5bca90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x20, 8) | inferred |
| 184 | 0x5bca94 | *((unique, 0x100002b2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x48f00, 4) | exact |
| 185 | 0x5bca94 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x60, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x60, 4) | inferred |
| 186 | 0x5bca94 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x60, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x60, 4) | inferred |
| 187 | 0x5bca94 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x60, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x60, 4) | inferred |
| 188 | 0x5bca94 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x60, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x60, 4) | inferred |
| 189 | 0x5bca94 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x60, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x60, 4) | inferred |
| 190 | 0x5bca94 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x60, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x60, 4) | inferred |
| 191 | 0x5bca94 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x60, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x60, 4) | inferred |
| 192 | 0x5bca94 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x60, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x60, 4) | inferred |
| 193 | 0x5bca94 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x60, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x60, 4) | inferred |
| 194 | 0x5bca94 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x60, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x60, 4) | inferred |
| 195 | 0x5bca94 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x60, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x60, 4) | inferred |
| 196 | 0x5bca94 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x60, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x60, 4) | inferred |
| 197 | 0x5bca94 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x60, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x60, 4) | inferred |
| 198 | 0x5bca94 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x60, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x60, 4) | inferred |
| 199 | 0x5bca94 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x60, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x60, 4) | inferred |
| 200 | 0x5bca94 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x60, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x60, 4) | inferred |
| 201 | 0x5bca94 | (unique, 0x100002a2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100002a2, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 202 | 0x5bca94 | (unique, 0x100002b2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5bca94 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a2, 8), (const, 0x10, 8) | inferred |
| 204 | 0x5bca98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x5bca98 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 206 | 0x5bca98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0x24, 8) | inferred |
| 207 | 0x5bca9c | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 208 | 0x5bca9c | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x66, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x66, 4) | inferred |
| 209 | 0x5bca9c | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x66, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x66, 4) | inferred |
| 210 | 0x5bca9c | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x66, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x66, 4) | inferred |
| 211 | 0x5bca9c | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x66, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x66, 4) | inferred |
| 212 | 0x5bca9c | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x66, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x66, 4) | inferred |
| 213 | 0x5bca9c | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x66, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x66, 4) | inferred |
| 214 | 0x5bca9c | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x66, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x66, 4) | inferred |
| 215 | 0x5bca9c | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x66, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x66, 4) | inferred |
| 216 | 0x5bca9c | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x66, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x66, 4) | inferred |
| 217 | 0x5bca9c | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x66, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x66, 4) | inferred |
| 218 | 0x5bca9c | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x66, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x66, 4) | inferred |
| 219 | 0x5bca9c | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x66, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x66, 4) | inferred |
| 220 | 0x5bca9c | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x66, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x66, 4) | inferred |
| 221 | 0x5bca9c | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x66, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x66, 4) | inferred |
| 222 | 0x5bca9c | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x66, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x66, 4) | inferred |
| 223 | 0x5bca9c | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x66, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x66, 4) | inferred |
| 224 | 0x5bca9c | (unique, 0x100002ca, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100002ca, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 225 | 0x5bca9c | (unique, 0x10000562, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x10, 8)) | (unique, 0x10000562, 8) | (unique, 0x100002ca, 8), (const, 0x10, 8) | inferred |
| 226 | 0x5bca9c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000562, 8), (const, 0x4, 8) | inferred |
| 227 | 0x5bcaa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x5bcaa0 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 229 | 0x5bcaa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0x28, 8) | inferred |
| 230 | 0x5bcaa4 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 231 | 0x5bcaa4 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x6c, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x6c, 4) | inferred |
| 232 | 0x5bcaa4 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x6c, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x6c, 4) | inferred |
| 233 | 0x5bcaa4 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x6c, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x6c, 4) | inferred |
| 234 | 0x5bcaa4 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x6c, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x6c, 4) | inferred |
| 235 | 0x5bcaa4 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x6c, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x6c, 4) | inferred |
| 236 | 0x5bcaa4 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x6c, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x6c, 4) | inferred |
| 237 | 0x5bcaa4 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x6c, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x6c, 4) | inferred |
| 238 | 0x5bcaa4 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x6c, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x6c, 4) | inferred |
| 239 | 0x5bcaa4 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x6c, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x6c, 4) | inferred |
| 240 | 0x5bcaa4 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x6c, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x6c, 4) | inferred |
| 241 | 0x5bcaa4 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x6c, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x6c, 4) | inferred |
| 242 | 0x5bcaa4 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x6c, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x6c, 4) | inferred |
| 243 | 0x5bcaa4 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x6c, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x6c, 4) | inferred |
| 244 | 0x5bcaa4 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x6c, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x6c, 4) | inferred |
| 245 | 0x5bcaa4 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x6c, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x6c, 4) | inferred |
| 246 | 0x5bcaa4 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x6c, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x6c, 4) | inferred |
| 247 | 0x5bcaa4 | (unique, 0x100002ea, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100002ea, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 248 | 0x5bcaa4 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x10, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100002ea, 8), (const, 0x10, 8) | inferred |
| 249 | 0x5bcaa4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 250 | 0x5bcaa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 251 | 0x5bcaa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 252 | 0x5bcaa8 | (unique, 0x10000302, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5bcaac | *((unique, 0x1000058a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x48f00, 4) | exact |
| 254 | 0x5bcaac | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x72, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x72, 4) | inferred |
| 255 | 0x5bcaac | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x72, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x72, 4) | inferred |
| 256 | 0x5bcaac | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x72, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x72, 4) | inferred |
| 257 | 0x5bcaac | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x72, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x72, 4) | inferred |
| 258 | 0x5bcaac | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x72, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x72, 4) | inferred |
| 259 | 0x5bcaac | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x72, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x72, 4) | inferred |
| 260 | 0x5bcaac | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x72, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x72, 4) | inferred |
| 261 | 0x5bcaac | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x72, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x72, 4) | inferred |
| 262 | 0x5bcaac | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x72, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x72, 4) | inferred |
| 263 | 0x5bcaac | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x72, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x72, 4) | inferred |
| 264 | 0x5bcaac | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x72, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x72, 4) | inferred |
| 265 | 0x5bcaac | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x72, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x72, 4) | inferred |
| 266 | 0x5bcaac | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x72, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x72, 4) | inferred |
| 267 | 0x5bcaac | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x72, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x72, 4) | inferred |
| 268 | 0x5bcaac | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x72, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x72, 4) | inferred |
| 269 | 0x5bcaac | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x72, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x72, 4) | inferred |
| 270 | 0x5bcaac | (unique, 0xcb00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 271 | 0x5bcaac | (unique, 0x10000312, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5bcaac | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5bcab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x5bcab0 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 275 | 0x5bcab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0x4, 8) | inferred |
| 276 | 0x5bcab4 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 277 | 0x5bcab4 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x78, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x78, 4) | inferred |
| 278 | 0x5bcab4 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x78, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x78, 4) | inferred |
| 279 | 0x5bcab4 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x78, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x78, 4) | inferred |
| 280 | 0x5bcab4 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x78, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x78, 4) | inferred |
| 281 | 0x5bcab4 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x78, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x78, 4) | inferred |
| 282 | 0x5bcab4 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x78, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x78, 4) | inferred |
| 283 | 0x5bcab4 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x78, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x78, 4) | inferred |
| 284 | 0x5bcab4 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x78, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x78, 4) | inferred |
| 285 | 0x5bcab4 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x78, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x78, 4) | inferred |
| 286 | 0x5bcab4 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x78, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x78, 4) | inferred |
| 287 | 0x5bcab4 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x78, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x78, 4) | inferred |
| 288 | 0x5bcab4 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x78, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x78, 4) | inferred |
| 289 | 0x5bcab4 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x78, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x78, 4) | inferred |
| 290 | 0x5bcab4 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x78, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x78, 4) | inferred |
| 291 | 0x5bcab4 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x78, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x78, 4) | inferred |
| 292 | 0x5bcab4 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x78, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x78, 4) | inferred |
| 293 | 0x5bcab4 | (unique, 0x1000032a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x1000032a, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 294 | 0x5bcab4 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5bcab4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000059a, 8), (const, 0x4, 8) | inferred |
| 296 | 0x5bcab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x5bcab8 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 298 | 0x5bcab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033a, 8), (const, 0x8, 8) | inferred |
| 299 | 0x5bcabc | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 300 | 0x5bcabc | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x7e, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x7e, 4) | inferred |
| 301 | 0x5bcabc | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x7e, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x7e, 4) | inferred |
| 302 | 0x5bcabc | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x7e, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x7e, 4) | inferred |
| 303 | 0x5bcabc | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x7e, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x7e, 4) | inferred |
| 304 | 0x5bcabc | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x7e, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x7e, 4) | inferred |
| 305 | 0x5bcabc | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x7e, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x7e, 4) | inferred |
| 306 | 0x5bcabc | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x7e, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x7e, 4) | inferred |
| 307 | 0x5bcabc | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x7e, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x7e, 4) | inferred |
| 308 | 0x5bcabc | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x7e, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x7e, 4) | inferred |
| 309 | 0x5bcabc | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x7e, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x7e, 4) | inferred |
| 310 | 0x5bcabc | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x7e, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x7e, 4) | inferred |
| 311 | 0x5bcabc | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x7e, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x7e, 4) | inferred |
| 312 | 0x5bcabc | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x7e, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x7e, 4) | inferred |
| 313 | 0x5bcabc | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x7e, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x7e, 4) | inferred |
| 314 | 0x5bcabc | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x7e, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x7e, 4) | inferred |
| 315 | 0x5bcabc | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x7e, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x7e, 4) | inferred |
| 316 | 0x5bcabc | (unique, 0x1000034a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x1000034a, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 317 | 0x5bcabc | (unique, 0x100005b2, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5bcabc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005b2, 8), (const, 0x8, 8) | inferred |
| 319 | 0x5bcacc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bb, 1), (const, 0x0, 1) | inferred |
| 320 | 0x5bcacc | if ((unique, 0x30c00, 1)) goto (ram, 0x5bcb14, 1) |  | (ram, 0x5bcb14, 1), (unique, 0x30c00, 1) | inferred |
| 321 | 0x5bcacc | (unique, 0x100000bb, 1) = int_and((ram, 0xcbb968, 1), (const, 0x1, 1)) | (unique, 0x100000bb, 1) | (ram, 0xcbb968, 1), (const, 0x1, 1) | inferred |
| 322 | 0x5bcad8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000015a, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000015a, 8) | inferred |
| 323 | 0x5bcad8 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x97, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x97, 4) | inferred |
| 324 | 0x5bcad8 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x97, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x97, 4) | inferred |
| 325 | 0x5bcad8 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x97, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x97, 4) | inferred |
| 326 | 0x5bcad8 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x97, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x97, 4) | inferred |
| 327 | 0x5bcad8 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x97, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x97, 4) | inferred |
| 328 | 0x5bcad8 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x97, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x97, 4) | inferred |
| 329 | 0x5bcad8 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x97, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x97, 4) | inferred |
| 330 | 0x5bcad8 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x97, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x97, 4) | inferred |
| 331 | 0x5bcad8 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x97, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x97, 4) | inferred |
| 332 | 0x5bcad8 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x97, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x97, 4) | inferred |
| 333 | 0x5bcad8 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x97, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x97, 4) | inferred |
| 334 | 0x5bcad8 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x97, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x97, 4) | inferred |
| 335 | 0x5bcad8 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x97, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x97, 4) | inferred |
| 336 | 0x5bcad8 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x97, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x97, 4) | inferred |
| 337 | 0x5bcad8 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x97, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x97, 4) | inferred |
| 338 | 0x5bcad8 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x97, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x97, 4) | inferred |
| 339 | 0x5bcad8 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb968, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xcbb968, 8) | inferred |
| 340 | 0x5bcadc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 341 | 0x5bcadc | if ((unique, 0x31500, 1)) goto (ram, 0x5bcb14, 1) |  | (ram, 0x5bcb14, 1), (unique, 0x31500, 1) | inferred |
| 342 | 0x5bcb08 | (ram, 0xcbb958, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb958, 4) | (const, 0xc7c34f80, 4) | inferred |
| 343 | 0x5bcb08 | (ram, 0xcbb95c, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb95c, 4) | (const, 0xc7c34f80, 4) | inferred |
| 344 | 0x5bcb0c | (ram, 0xcbb960, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb960, 4) | (const, 0xc7c34f80, 4) | inferred |
| 345 | 0x5bcb10 | (ram, 0x32b5b0, 8)((unique, 0x10000162, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000162, 8) | inferred |
| 346 | 0x5bcb10 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0xba, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0xba, 4) | inferred |
| 347 | 0x5bcb10 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0xba, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0xba, 4) | inferred |
| 348 | 0x5bcb10 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0xba, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0xba, 4) | inferred |
| 349 | 0x5bcb10 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0xba, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0xba, 4) | inferred |
| 350 | 0x5bcb10 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0xba, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0xba, 4) | inferred |
| 351 | 0x5bcb10 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0xba, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0xba, 4) | inferred |
| 352 | 0x5bcb10 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0xba, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0xba, 4) | inferred |
| 353 | 0x5bcb10 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0xba, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0xba, 4) | inferred |
| 354 | 0x5bcb10 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0xba, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0xba, 4) | inferred |
| 355 | 0x5bcb10 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0xba, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0xba, 4) | inferred |
| 356 | 0x5bcb10 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0xba, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0xba, 4) | inferred |
| 357 | 0x5bcb10 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0xba, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0xba, 4) | inferred |
| 358 | 0x5bcb10 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0xba, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0xba, 4) | inferred |
| 359 | 0x5bcb10 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0xba, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0xba, 4) | inferred |
| 360 | 0x5bcb10 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0xba, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0xba, 4) | inferred |
| 361 | 0x5bcb10 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0xba, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0xba, 4) | inferred |
| 362 | 0x5bcb10 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb968, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xcbb968, 8) | inferred |
| 363 | 0x5bcb14 | (ram, 0xcbb958, 4) = phi((ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4) | inferred |
| 364 | 0x5bcb14 | (ram, 0xcbb95c, 4) = phi((ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4) | inferred |
| 365 | 0x5bcb14 | (ram, 0xcbb960, 4) = phi((ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4) | inferred |
| 366 | 0x5bcb14 | (ram, 0xcbb968, 1) = phi((ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1) | inferred |
| 367 | 0x5bcb14 | (ram, 0xcbb970, 4) = phi((ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4) | inferred |
| 368 | 0x5bcb14 | (ram, 0xcbb974, 4) = phi((ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4) | inferred |
| 369 | 0x5bcb14 | (ram, 0xcbb978, 4) = phi((ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4) | inferred |
| 370 | 0x5bcb14 | (ram, 0xcbb980, 1) = phi((ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1) | inferred |
| 371 | 0x5bcb14 | (ram, 0xcbb988, 4) = phi((ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4) | inferred |
| 372 | 0x5bcb14 | (ram, 0xcbb98c, 4) = phi((ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4) | inferred |
| 373 | 0x5bcb14 | (ram, 0xcbb990, 4) = phi((ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4) | inferred |
| 374 | 0x5bcb14 | (ram, 0xcbb998, 1) = phi((ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1) | inferred |
| 375 | 0x5bcb14 | (ram, 0xcbb9a0, 4) = phi((ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4) | inferred |
| 376 | 0x5bcb14 | (ram, 0xcbb9a4, 4) = phi((ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4) | inferred |
| 377 | 0x5bcb14 | (ram, 0xcbb9a8, 4) = phi((ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4) | inferred |
| 378 | 0x5bcb14 | (ram, 0xcbb9b0, 1) = phi((ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1) | inferred |
| 379 | 0x5bcb20 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bc, 1), (const, 0x0, 1) | inferred |
| 380 | 0x5bcb20 | if ((unique, 0x30c00, 1)) goto (ram, 0x5bcb68, 1) |  | (ram, 0x5bcb68, 1), (unique, 0x30c00, 1) | inferred |
| 381 | 0x5bcb20 | (unique, 0x100000bc, 1) = int_and((ram, 0xcbb980, 1), (const, 0x1, 1)) | (unique, 0x100000bc, 1) | (ram, 0xcbb980, 1), (const, 0x1, 1) | inferred |
| 382 | 0x5bcb2c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000016a, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000016a, 8) | inferred |
| 383 | 0x5bcb2c | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0xd3, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0xd3, 4) | inferred |
| 384 | 0x5bcb2c | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0xd3, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0xd3, 4) | inferred |
| 385 | 0x5bcb2c | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0xd3, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0xd3, 4) | inferred |
| 386 | 0x5bcb2c | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0xd3, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0xd3, 4) | inferred |
| 387 | 0x5bcb2c | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0xd3, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0xd3, 4) | inferred |
| 388 | 0x5bcb2c | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0xd3, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0xd3, 4) | inferred |
| 389 | 0x5bcb2c | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0xd3, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0xd3, 4) | inferred |
| 390 | 0x5bcb2c | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0xd3, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0xd3, 4) | inferred |
| 391 | 0x5bcb2c | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0xd3, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0xd3, 4) | inferred |
| 392 | 0x5bcb2c | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0xd3, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0xd3, 4) | inferred |
| 393 | 0x5bcb2c | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0xd3, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0xd3, 4) | inferred |
| 394 | 0x5bcb2c | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0xd3, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0xd3, 4) | inferred |
| 395 | 0x5bcb2c | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0xd3, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0xd3, 4) | inferred |
| 396 | 0x5bcb2c | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0xd3, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0xd3, 4) | inferred |
| 397 | 0x5bcb2c | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0xd3, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0xd3, 4) | inferred |
| 398 | 0x5bcb2c | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0xd3, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0xd3, 4) | inferred |
| 399 | 0x5bcb2c | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb980, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xcbb980, 8) | inferred |
| 400 | 0x5bcb30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 401 | 0x5bcb30 | if ((unique, 0x31500, 1)) goto (ram, 0x5bcb68, 1) |  | (ram, 0x5bcb68, 1), (unique, 0x31500, 1) | inferred |
| 402 | 0x5bcb5c | (ram, 0xcbb970, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb970, 4) | (const, 0xc7c34f80, 4) | inferred |
| 403 | 0x5bcb5c | (ram, 0xcbb974, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb974, 4) | (const, 0xc7c34f80, 4) | inferred |
| 404 | 0x5bcb60 | (ram, 0xcbb978, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb978, 4) | (const, 0xc7c34f80, 4) | inferred |
| 405 | 0x5bcb64 | (ram, 0x32b5b0, 8)((unique, 0x10000172, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000172, 8) | inferred |
| 406 | 0x5bcb64 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0xf6, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0xf6, 4) | inferred |
| 407 | 0x5bcb64 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0xf6, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0xf6, 4) | inferred |
| 408 | 0x5bcb64 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0xf6, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0xf6, 4) | inferred |
| 409 | 0x5bcb64 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0xf6, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0xf6, 4) | inferred |
| 410 | 0x5bcb64 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0xf6, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0xf6, 4) | inferred |
| 411 | 0x5bcb64 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0xf6, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0xf6, 4) | inferred |
| 412 | 0x5bcb64 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0xf6, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0xf6, 4) | inferred |
| 413 | 0x5bcb64 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0xf6, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0xf6, 4) | inferred |
| 414 | 0x5bcb64 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0xf6, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0xf6, 4) | inferred |
| 415 | 0x5bcb64 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0xf6, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0xf6, 4) | inferred |
| 416 | 0x5bcb64 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0xf6, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0xf6, 4) | inferred |
| 417 | 0x5bcb64 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0xf6, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0xf6, 4) | inferred |
| 418 | 0x5bcb64 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0xf6, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0xf6, 4) | inferred |
| 419 | 0x5bcb64 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0xf6, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0xf6, 4) | inferred |
| 420 | 0x5bcb64 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0xf6, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0xf6, 4) | inferred |
| 421 | 0x5bcb64 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0xf6, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0xf6, 4) | inferred |
| 422 | 0x5bcb64 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb980, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xcbb980, 8) | inferred |
| 423 | 0x5bcb68 | (ram, 0xcbb958, 4) = phi((ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4) | inferred |
| 424 | 0x5bcb68 | (ram, 0xcbb95c, 4) = phi((ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4) | inferred |
| 425 | 0x5bcb68 | (ram, 0xcbb960, 4) = phi((ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4) | inferred |
| 426 | 0x5bcb68 | (ram, 0xcbb968, 1) = phi((ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1) | inferred |
| 427 | 0x5bcb68 | (ram, 0xcbb970, 4) = phi((ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4) | inferred |
| 428 | 0x5bcb68 | (ram, 0xcbb974, 4) = phi((ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4) | inferred |
| 429 | 0x5bcb68 | (ram, 0xcbb978, 4) = phi((ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4) | inferred |
| 430 | 0x5bcb68 | (ram, 0xcbb980, 1) = phi((ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1) | inferred |
| 431 | 0x5bcb68 | (ram, 0xcbb988, 4) = phi((ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4) | inferred |
| 432 | 0x5bcb68 | (ram, 0xcbb98c, 4) = phi((ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4) | inferred |
| 433 | 0x5bcb68 | (ram, 0xcbb990, 4) = phi((ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4) | inferred |
| 434 | 0x5bcb68 | (ram, 0xcbb998, 1) = phi((ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1) | inferred |
| 435 | 0x5bcb68 | (ram, 0xcbb9a0, 4) = phi((ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4) | inferred |
| 436 | 0x5bcb68 | (ram, 0xcbb9a4, 4) = phi((ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4) | inferred |
| 437 | 0x5bcb68 | (ram, 0xcbb9a8, 4) = phi((ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4) | inferred |
| 438 | 0x5bcb68 | (ram, 0xcbb9b0, 1) = phi((ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1) | inferred |
| 439 | 0x5bcb74 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bd, 1), (const, 0x0, 1) | inferred |
| 440 | 0x5bcb74 | if ((unique, 0x30c00, 1)) goto (ram, 0x5bcbbc, 1) |  | (ram, 0x5bcbbc, 1), (unique, 0x30c00, 1) | inferred |
| 441 | 0x5bcb74 | (unique, 0x100000bd, 1) = int_and((ram, 0xcbb998, 1), (const, 0x1, 1)) | (unique, 0x100000bd, 1) | (ram, 0xcbb998, 1), (const, 0x1, 1) | inferred |
| 442 | 0x5bcb80 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000017a, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000017a, 8) | inferred |
| 443 | 0x5bcb80 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x10f, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x10f, 4) | inferred |
| 444 | 0x5bcb80 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x10f, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x10f, 4) | inferred |
| 445 | 0x5bcb80 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x10f, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x10f, 4) | inferred |
| 446 | 0x5bcb80 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x10f, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x10f, 4) | inferred |
| 447 | 0x5bcb80 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x10f, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x10f, 4) | inferred |
| 448 | 0x5bcb80 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x10f, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x10f, 4) | inferred |
| 449 | 0x5bcb80 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x10f, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x10f, 4) | inferred |
| 450 | 0x5bcb80 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x10f, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x10f, 4) | inferred |
| 451 | 0x5bcb80 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x10f, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x10f, 4) | inferred |
| 452 | 0x5bcb80 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x10f, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x10f, 4) | inferred |
| 453 | 0x5bcb80 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x10f, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x10f, 4) | inferred |
| 454 | 0x5bcb80 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x10f, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x10f, 4) | inferred |
| 455 | 0x5bcb80 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x10f, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x10f, 4) | inferred |
| 456 | 0x5bcb80 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x10f, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x10f, 4) | inferred |
| 457 | 0x5bcb80 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x10f, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x10f, 4) | inferred |
| 458 | 0x5bcb80 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x10f, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x10f, 4) | inferred |
| 459 | 0x5bcb80 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb998, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xcbb998, 8) | inferred |
| 460 | 0x5bcb84 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 461 | 0x5bcb84 | if ((unique, 0x31500, 1)) goto (ram, 0x5bcbbc, 1) |  | (ram, 0x5bcbbc, 1), (unique, 0x31500, 1) | inferred |
| 462 | 0x5bcbb0 | (ram, 0xcbb988, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb988, 4) | (const, 0xc7c34f80, 4) | inferred |
| 463 | 0x5bcbb0 | (ram, 0xcbb98c, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb98c, 4) | (const, 0xc7c34f80, 4) | inferred |
| 464 | 0x5bcbb4 | (ram, 0xcbb990, 4) = copy((const, 0xc7c34f80, 4)) | (ram, 0xcbb990, 4) | (const, 0xc7c34f80, 4) | inferred |
| 465 | 0x5bcbb8 | (ram, 0x32b5b0, 8)((unique, 0x10000182, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000182, 8) | inferred |
| 466 | 0x5bcbb8 | (ram, 0xcbb958, 4) = indirect((ram, 0xcbb958, 4), (const, 0x132, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (const, 0x132, 4) | inferred |
| 467 | 0x5bcbb8 | (ram, 0xcbb95c, 4) = indirect((ram, 0xcbb95c, 4), (const, 0x132, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (const, 0x132, 4) | inferred |
| 468 | 0x5bcbb8 | (ram, 0xcbb960, 4) = indirect((ram, 0xcbb960, 4), (const, 0x132, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (const, 0x132, 4) | inferred |
| 469 | 0x5bcbb8 | (ram, 0xcbb968, 1) = indirect((ram, 0xcbb968, 1), (const, 0x132, 4)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (const, 0x132, 4) | inferred |
| 470 | 0x5bcbb8 | (ram, 0xcbb970, 4) = indirect((ram, 0xcbb970, 4), (const, 0x132, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (const, 0x132, 4) | inferred |
| 471 | 0x5bcbb8 | (ram, 0xcbb974, 4) = indirect((ram, 0xcbb974, 4), (const, 0x132, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (const, 0x132, 4) | inferred |
| 472 | 0x5bcbb8 | (ram, 0xcbb978, 4) = indirect((ram, 0xcbb978, 4), (const, 0x132, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (const, 0x132, 4) | inferred |
| 473 | 0x5bcbb8 | (ram, 0xcbb980, 1) = indirect((ram, 0xcbb980, 1), (const, 0x132, 4)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (const, 0x132, 4) | inferred |
| 474 | 0x5bcbb8 | (ram, 0xcbb988, 4) = indirect((ram, 0xcbb988, 4), (const, 0x132, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (const, 0x132, 4) | inferred |
| 475 | 0x5bcbb8 | (ram, 0xcbb98c, 4) = indirect((ram, 0xcbb98c, 4), (const, 0x132, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (const, 0x132, 4) | inferred |
| 476 | 0x5bcbb8 | (ram, 0xcbb990, 4) = indirect((ram, 0xcbb990, 4), (const, 0x132, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (const, 0x132, 4) | inferred |
| 477 | 0x5bcbb8 | (ram, 0xcbb998, 1) = indirect((ram, 0xcbb998, 1), (const, 0x132, 4)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (const, 0x132, 4) | inferred |
| 478 | 0x5bcbb8 | (ram, 0xcbb9a0, 4) = indirect((ram, 0xcbb9a0, 4), (const, 0x132, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (const, 0x132, 4) | inferred |
| 479 | 0x5bcbb8 | (ram, 0xcbb9a4, 4) = indirect((ram, 0xcbb9a4, 4), (const, 0x132, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (const, 0x132, 4) | inferred |
| 480 | 0x5bcbb8 | (ram, 0xcbb9a8, 4) = indirect((ram, 0xcbb9a8, 4), (const, 0x132, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (const, 0x132, 4) | inferred |
| 481 | 0x5bcbb8 | (ram, 0xcbb9b0, 1) = indirect((ram, 0xcbb9b0, 1), (const, 0x132, 4)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (const, 0x132, 4) | inferred |
| 482 | 0x5bcbb8 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb998, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xcbb998, 8) | inferred |
| 483 | 0x5bcbbc | (ram, 0xcbb958, 4) = phi((ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4)) | (ram, 0xcbb958, 4) | (ram, 0xcbb958, 4), (ram, 0xcbb958, 4), (ram, 0xcbb958, 4) | inferred |
| 484 | 0x5bcbbc | (ram, 0xcbb95c, 4) = phi((ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4)) | (ram, 0xcbb95c, 4) | (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4), (ram, 0xcbb95c, 4) | inferred |
| 485 | 0x5bcbbc | (ram, 0xcbb960, 4) = phi((ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4)) | (ram, 0xcbb960, 4) | (ram, 0xcbb960, 4), (ram, 0xcbb960, 4), (ram, 0xcbb960, 4) | inferred |
| 486 | 0x5bcbbc | (ram, 0xcbb968, 1) = phi((ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1)) | (ram, 0xcbb968, 1) | (ram, 0xcbb968, 1), (ram, 0xcbb968, 1), (ram, 0xcbb968, 1) | inferred |
| 487 | 0x5bcbbc | (ram, 0xcbb970, 4) = phi((ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4)) | (ram, 0xcbb970, 4) | (ram, 0xcbb970, 4), (ram, 0xcbb970, 4), (ram, 0xcbb970, 4) | inferred |
| 488 | 0x5bcbbc | (ram, 0xcbb974, 4) = phi((ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4)) | (ram, 0xcbb974, 4) | (ram, 0xcbb974, 4), (ram, 0xcbb974, 4), (ram, 0xcbb974, 4) | inferred |
| 489 | 0x5bcbbc | (ram, 0xcbb978, 4) = phi((ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4)) | (ram, 0xcbb978, 4) | (ram, 0xcbb978, 4), (ram, 0xcbb978, 4), (ram, 0xcbb978, 4) | inferred |
| 490 | 0x5bcbbc | (ram, 0xcbb980, 1) = phi((ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1)) | (ram, 0xcbb980, 1) | (ram, 0xcbb980, 1), (ram, 0xcbb980, 1), (ram, 0xcbb980, 1) | inferred |
| 491 | 0x5bcbbc | (ram, 0xcbb988, 4) = phi((ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4)) | (ram, 0xcbb988, 4) | (ram, 0xcbb988, 4), (ram, 0xcbb988, 4), (ram, 0xcbb988, 4) | inferred |
| 492 | 0x5bcbbc | (ram, 0xcbb98c, 4) = phi((ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4)) | (ram, 0xcbb98c, 4) | (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4), (ram, 0xcbb98c, 4) | inferred |
| 493 | 0x5bcbbc | (ram, 0xcbb990, 4) = phi((ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4)) | (ram, 0xcbb990, 4) | (ram, 0xcbb990, 4), (ram, 0xcbb990, 4), (ram, 0xcbb990, 4) | inferred |
| 494 | 0x5bcbbc | (ram, 0xcbb998, 1) = phi((ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1)) | (ram, 0xcbb998, 1) | (ram, 0xcbb998, 1), (ram, 0xcbb998, 1), (ram, 0xcbb998, 1) | inferred |
| 495 | 0x5bcbbc | (ram, 0xcbb9a0, 4) = phi((ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4)) | (ram, 0xcbb9a0, 4) | (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4), (ram, 0xcbb9a0, 4) | inferred |
| 496 | 0x5bcbbc | (ram, 0xcbb9a4, 4) = phi((ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4)) | (ram, 0xcbb9a4, 4) | (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4), (ram, 0xcbb9a4, 4) | inferred |
| 497 | 0x5bcbbc | (ram, 0xcbb9a8, 4) = phi((ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4)) | (ram, 0xcbb9a8, 4) | (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4), (ram, 0xcbb9a8, 4) | inferred |
| 498 | 0x5bcbbc | (ram, 0xcbb9b0, 1) = phi((ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1)) | (ram, 0xcbb9b0, 1) | (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1), (ram, 0xcbb9b0, 1) | inferred |
| 499 | 0x5bcbc8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000be, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000be, 1), (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5bca24\n0x5bca4c"]
    BB1["Block 1\n0x5bca50\n0x5bca58"]
    BB2["Block 2\n0x5bca5c\n0x5bcacc"]
    BB3["Block 3\n0x5bcad0\n0x5bcadc"]
    BB4["Block 4\n0x5bcae0\n0x5bcb10"]
    BB5["Block 5\n0x5bcb14\n0x5bcb20"]
    BB6["Block 6\n0x5bcb24\n0x5bcb30"]
    BB7["Block 7\n0x5bcb34\n0x5bcb64"]
    BB8["Block 8\n0x5bcb68\n0x5bcb74"]
    BB9["Block 9\n0x5bcb78\n0x5bcb84"]
    BB10["Block 10\n0x5bcb88\n0x5bcbb8"]
    BB11["Block 11\n0x5bcbbc\n0x5bcbc8"]
    BB12["Block 12\n0x5bcbcc\n0x5bcbd8"]
    BB13["Block 13\n0x5bcbdc\n0x5bcc0c"]
    BB14["Block 14\n0x5bcc10\n0x5bcc50"]
    BB15["Block 15\n0x5bcc54\n0x5bcc60"]
    BB16["Block 16\n0x5bcc64\n0x5bcc9c"]
    BB17["Block 17\n0x5bcca0\n0x5bccac"]
    BB18["Block 18\n0x5bccb0\n0x5bcce4"]
    BB19["Block 19\n0x5bcce8\n0x5bccf4"]
    BB20["Block 20\n0x5bccf8\n0x5bcd2c"]
    BB21["Block 21\n0x5bcd30\n0x5bcd3c"]
    BB22["Block 22\n0x5bcd40\n0x5bcd9c"]
    BB23["Block 23\n0x5bcda0\n0x5bcda0"]
    BB24["Block 24\n0x5bcda4\n0x5bcdb0"]
    BB25["Block 25\n0x5bcdb4\n0x5bcdc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bca24 | 0x5bca4c | 0 | 2 |
| 1 | 0x5bca50 | 0x5bca58 | 1 | 1 |
| 2 | 0x5bca5c | 0x5bcacc | 2 | 2 |
| 3 | 0x5bcad0 | 0x5bcadc | 1 | 2 |
| 4 | 0x5bcae0 | 0x5bcb10 | 1 | 1 |
| 5 | 0x5bcb14 | 0x5bcb20 | 3 | 2 |
| 6 | 0x5bcb24 | 0x5bcb30 | 1 | 2 |
| 7 | 0x5bcb34 | 0x5bcb64 | 1 | 1 |
| 8 | 0x5bcb68 | 0x5bcb74 | 3 | 2 |
| 9 | 0x5bcb78 | 0x5bcb84 | 1 | 2 |
| 10 | 0x5bcb88 | 0x5bcbb8 | 1 | 1 |
| 11 | 0x5bcbbc | 0x5bcbc8 | 3 | 2 |
| 12 | 0x5bcbcc | 0x5bcbd8 | 1 | 2 |
| 13 | 0x5bcbdc | 0x5bcc0c | 1 | 1 |
| 14 | 0x5bcc10 | 0x5bcc50 | 3 | 2 |
| 15 | 0x5bcc54 | 0x5bcc60 | 1 | 1 |
| 16 | 0x5bcc64 | 0x5bcc9c | 2 | 2 |
| 17 | 0x5bcca0 | 0x5bccac | 1 | 1 |
| 18 | 0x5bccb0 | 0x5bcce4 | 2 | 2 |
| 19 | 0x5bcce8 | 0x5bccf4 | 1 | 1 |
| 20 | 0x5bccf8 | 0x5bcd2c | 2 | 2 |
| 21 | 0x5bcd30 | 0x5bcd3c | 1 | 1 |
| 22 | 0x5bcd40 | 0x5bcd9c | 2 | 2 |
| 23 | 0x5bcda0 | 0x5bcda0 | 1 | 2 |
| 24 | 0x5bcda4 | 0x5bcdb0 | 1 | 1 |
| 25 | 0x5bcdb4 | 0x5bcdc4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5bca24\n0x5bca4f"]
    BB1["Block 1\n0x5bca50\n0x5bca5b"]
    BB2["Block 2\n0x5bca5c\n0x5bcacf"]
    BB3["Block 3\n0x5bcad0\n0x5bcadf"]
    BB4["Block 4\n0x5bcae0\n0x5bcb13"]
    BB5["Block 5\n0x5bcb14\n0x5bcb23"]
    BB6["Block 6\n0x5bcb24\n0x5bcb33"]
    BB7["Block 7\n0x5bcb34\n0x5bcb67"]
    BB8["Block 8\n0x5bcb68\n0x5bcb77"]
    BB9["Block 9\n0x5bcb78\n0x5bcb87"]
    BB10["Block 10\n0x5bcb88\n0x5bcbbb"]
    BB11["Block 11\n0x5bcbbc\n0x5bcbcb"]
    BB12["Block 12\n0x5bcbcc\n0x5bcbdb"]
    BB13["Block 13\n0x5bcbdc\n0x5bcc0f"]
    BB14["Block 14\n0x5bcc10\n0x5bcc53"]
    BB15["Block 15\n0x5bcc54\n0x5bcc63"]
    BB16["Block 16\n0x5bcc64\n0x5bcc9f"]
    BB17["Block 17\n0x5bcca0\n0x5bccaf"]
    BB18["Block 18\n0x5bccb0\n0x5bcce7"]
    BB19["Block 19\n0x5bcce8\n0x5bccf7"]
    BB20["Block 20\n0x5bccf8\n0x5bcd2f"]
    BB21["Block 21\n0x5bcd30\n0x5bcd3f"]
    BB22["Block 22\n0x5bcd40\n0x5bcd9f"]
    BB23["Block 23\n0x5bcda0\n0x5bcda3"]
    BB24["Block 24\n0x5bcda4\n0x5bcdb3"]
    BB25["Block 25\n0x5bcdb4\n0x5bcdc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bca24 | 0x5bca4f | 11 |
| 1 | 0x5bca50 | 0x5bca5b | 3 |
| 2 | 0x5bca5c | 0x5bcacf | 29 |
| 3 | 0x5bcad0 | 0x5bcadf | 4 |
| 4 | 0x5bcae0 | 0x5bcb13 | 13 |
| 5 | 0x5bcb14 | 0x5bcb23 | 4 |
| 6 | 0x5bcb24 | 0x5bcb33 | 4 |
| 7 | 0x5bcb34 | 0x5bcb67 | 13 |
| 8 | 0x5bcb68 | 0x5bcb77 | 4 |
| 9 | 0x5bcb78 | 0x5bcb87 | 4 |
| 10 | 0x5bcb88 | 0x5bcbbb | 13 |
| 11 | 0x5bcbbc | 0x5bcbcb | 4 |
| 12 | 0x5bcbcc | 0x5bcbdb | 4 |
| 13 | 0x5bcbdc | 0x5bcc0f | 13 |
| 14 | 0x5bcc10 | 0x5bcc53 | 17 |
| 15 | 0x5bcc54 | 0x5bcc63 | 4 |
| 16 | 0x5bcc64 | 0x5bcc9f | 15 |
| 17 | 0x5bcca0 | 0x5bccaf | 4 |
| 18 | 0x5bccb0 | 0x5bcce7 | 14 |
| 19 | 0x5bcce8 | 0x5bccf7 | 4 |
| 20 | 0x5bccf8 | 0x5bcd2f | 14 |
| 21 | 0x5bcd30 | 0x5bcd3f | 4 |
| 22 | 0x5bcd40 | 0x5bcd9f | 24 |
| 23 | 0x5bcda0 | 0x5bcda3 | 1 |
| 24 | 0x5bcda4 | 0x5bcdb3 | 4 |
| 25 | 0x5bcdb4 | 0x5bcdc7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMirrorCam | bool |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eca0, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000024a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000078a, 8) |
| global_write | addr: (unique, 0x10000792, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007ca, 8) |
| global_write | addr: (unique, 0x100007d2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000080a, 8) |
| global_write | addr: (unique, 0x10000812, 8) |

## Call Graph

```mermaid
flowchart LR
    CopyCameraMatrixToRWCam["CopyCameraMatrixToRWCam"]
    Process_caller["Process"]
    Process_caller --> CopyCameraMatrixToRWCam
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> CopyCameraMatrixToRWCam
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> CopyCameraMatrixToRWCam
    UpdateMatrix_callee["UpdateMatrix"]
    CopyCameraMatrixToRWCam -->|"call"| UpdateMatrix_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    CopyCameraMatrixToRWCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    CopyCameraMatrixToRWCam -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    CopyCameraMatrixToRWCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    CopyCameraMatrixToRWCam -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    CopyCameraMatrixToRWCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    CopyCameraMatrixToRWCam -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    CopyCameraMatrixToRWCam -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    CopyCameraMatrixToRWCam -->|"call"| __cxa_guard_release_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    CopyCameraMatrixToRWCam -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    CopyCameraMatrixToRWCam -->|"call"| RwFrameUpdateObjects_callee
    RwFrameOrthoNormalize_callee["RwFrameOrthoNormalize"]
    CopyCameraMatrixToRWCam -->|"call"| RwFrameOrthoNormalize_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CopyCameraMatrixToRWCam -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |
| `SetCameraUpForMirror` | `CCamera` | `0x5bcfd4` |
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateMatrix` | `CMatrix` | `0x31eca0` | `0x5bca58` | No | Yes | UpdateMatrix |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5bcad8` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5bcb10` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5bcb2c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5bcb64` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5bcb80` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5bcbb8` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5bcbd4` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5bcc0c` | No | Yes | __cxa_guard_release |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x5bcd84` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5bcd8c` | No | Yes | RwFrameUpdateObjects |
| `RwFrameOrthoNormalize` | `—` | `0x322040` | `0x5bcd94` | No | Yes | RwFrameOrthoNormalize |
| `UpdateMatrix` | `CMatrix` | `0x31eca0` | `0x5bcdac` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d78` | — | — | INDIRECTION | No | Yes |
| `0x8cd700` | — | — | DATA | No | Yes |
| `0x5bbaf0` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd010` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd190` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCamera::CopyCameraMatrixToRWCam | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
