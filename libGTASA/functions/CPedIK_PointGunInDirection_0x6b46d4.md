# Function: `PointGunInDirection`

> **Qualified Name:** `CPedIK::PointGunInDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b46d4` |
| **Signature** | `bool PointGunInDirection(CPedIK * this, float yaw, float pitch, bool bRollPitch, float fBlendAmount)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 206 |
| **Body Range** | `0x6b46d4` .. `0x6b4a0b` |

## Function Metadata

**Comment:**

PedIK.cpp:247
DWARF DIE: dc4c64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PointGunInDirection(CPedIK * this, float yaw, float pitch, bool bRollPitch, float fBlendAmount)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b46d4
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: bool PointGunInDirection(CPedIK * this, float yaw, float pitch, bool bRollPitch, float fBlendAmount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedIK * | CPedIK
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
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
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: ulong | ulong
 * TYPE: CPedFlags * | CPedFlags
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:247
   DWARF DIE: dc4c64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PointGunInDirection(CPedIK * this, float yaw, float pitch, bool
   bRollPitch, float fBlendAmount) */

bool __thiscall
CPedIK::PointGunInDirection(CPedIK *this,float yaw,float pitch,bool bRollPitch,float fBlendAmount)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  RwReal RVar3;
  RwReal RVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  RwInt32 RVar8;
  RpHAnimHierarchy *pRVar9;
  RwMatrix *matrix;
  RwMatrix *pRVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  RwFrame *quat;
  float fVar14;
  float fVar15;
  float fVar16;
  RwV3d local_60;
  
                    /* Unresolved local var: bool rt@[???]
                       Unresolved local var: MoveLimbResult bodyRt@[???]
                       Unresolved local var: int32 nTestBone@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy2@[???]
                       Unresolved local var: float fHipYaw@[???]
                       Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[???]
                       Unresolved local var: RwV3d PitchAxis@[???]
                       Unresolved local var: float bodyYaw@[???]
                       Unresolved local var: float bodyPitch@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
  fVar14 = CGeneral::LimitRadianAngle(yaw - this->m_pPed->m_fCurrentHeading);
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: RwMatrix * pNeckLTM@[???] */
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
  this->m_flags = this->m_flags & 0xfffffffc | 2;
  pRVar9 = GetAnimHierarchyFromSkinClump
                     ((RpClump *)(this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject);
  RVar8 = RpHAnimIDGetIndex(pRVar9,this->m_pPed->m_aPedFrames[0x10]->boneTag);
  matrix = RwMatrixCreate();
  pRVar10 = RpHAnimHierarchyGetMatrixArray(pRVar9);
  pRVar10 = pRVar10 + RVar8;
  RVar3 = (pRVar10->pos).x;
  RVar4 = (pRVar10->pos).y;
  *(undefined8 *)&(matrix->pos).z = *(undefined8 *)&(pRVar10->pos).z;
  (matrix->pos).x = RVar3;
  (matrix->pos).y = RVar4;
  RVar3 = (pRVar10->at).x;
  RVar4 = (pRVar10->at).y;
  *(undefined8 *)&(matrix->at).z = *(undefined8 *)&(pRVar10->at).z;
  (matrix->at).x = RVar3;
  (matrix->at).y = RVar4;
  RVar3 = (pRVar10->up).x;
  RVar4 = (pRVar10->up).y;
  *(undefined8 *)&(matrix->up).z = *(undefined8 *)&(pRVar10->up).z;
  (matrix->up).x = RVar3;
  (matrix->up).y = RVar4;
  RVar3 = (pRVar10->right).x;
  RVar4 = (pRVar10->right).y;
  *(undefined8 *)&(matrix->right).z = *(undefined8 *)&(pRVar10->right).z;
  (matrix->right).x = RVar3;
  (matrix->right).y = RVar4;
  RwMatrixDestroy(matrix);
  if (0.0 <= fBlendAmount) {
                    /* Begin: inline MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb,
                       float yaw, float pitch, LimbMovementInfo * limbInfo, float fBlendAmount)
                       Unresolved local var: MoveLimbResult rt@[???] */
    fVar14 = fVar14 * fBlendAmount;
    fVar16 = pitch * fBlendAmount;
    (this->m_torsoOrien).yaw = fVar14;
    (this->m_torsoOrien).pitch = fVar16;
    fVar15 = ms_torsoInfo.maxYaw;
    if ((ms_torsoInfo.maxYaw < fVar14) ||
       (fVar15 = ms_torsoInfo.minYaw, fVar14 < ms_torsoInfo.minYaw)) {
      iVar11 = 0;
      (this->m_torsoOrien).yaw = fVar15;
    }
    else {
      iVar11 = 1;
    }
    fVar14 = ms_torsoInfo.maxPitch;
    if ((ms_torsoInfo.maxPitch < fVar16) ||
       (fVar14 = ms_torsoInfo.minPitch, fVar16 < ms_torsoInfo.minPitch)) {
      iVar11 = 0;
      (this->m_torsoOrien).pitch = fVar14;
    }
    bVar5 = false;
    bVar6 = true;
    bVar7 = false;
    if (iVar11 != 0) {
      bVar5 = false;
      bVar6 = false;
      bVar7 = true;
      if (!NAN(fBlendAmount)) {
        bVar5 = fBlendAmount < 0.9;
        bVar6 = fBlendAmount == 0.9;
        bVar7 = false;
      }
    }
    iVar12 = 2;
    if (bVar6 || bVar5 != bVar7) {
      iVar12 = iVar11;
    }
  }
  else {
                    /* Begin: inline MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb,
                       float yaw, float pitch, LimbMovementInfo * limbInfo)
                       Unresolved local var: MoveLimbResult rt@[???] */
    fVar15 = (this->m_torsoOrien).yaw;
    if (ms_torsoInfo.yawD <= ABS(fVar15 - fVar14)) {
      if (fVar15 < fVar14) {
        fVar14 = fVar15 + ms_torsoInfo.yawD;
LAB_006b4874:
        iVar12 = 1;
        goto LAB_006b4878;
      }
      if (fVar14 < fVar15) {
        fVar14 = fVar15 - ms_torsoInfo.yawD;
        goto LAB_006b4874;
      }
      iVar12 = 1;
    }
    else {
      iVar12 = 2;
LAB_006b4878:
      (this->m_torsoOrien).yaw = fVar14;
      fVar15 = fVar14;
    }
    fVar14 = ms_torsoInfo.maxYaw;
    if ((ms_torsoInfo.maxYaw < fVar15) ||
       (fVar14 = ms_torsoInfo.minYaw, fVar15 < ms_torsoInfo.minYaw)) {
      iVar12 = 0;
      (this->m_torsoOrien).yaw = fVar14;
    }
    fVar14 = (this->m_torsoOrien).pitch;
    if (ABS(fVar14 - pitch) < ms_torsoInfo.pitchD) {
LAB_006b48d0:
      fVar14 = pitch;
      (this->m_torsoOrien).pitch = fVar14;
    }
    else {
      if (fVar14 < pitch) {
        pitch = fVar14 + ms_torsoInfo.pitchD;
LAB_006b48cc:
        iVar12 = 1;
        goto LAB_006b48d0;
      }
      if (pitch < fVar14) {
        pitch = fVar14 - ms_torsoInfo.pitchD;
        goto LAB_006b48cc;
      }
    }
    fVar15 = ms_torsoInfo.maxPitch;
    if ((ms_torsoInfo.maxPitch < fVar14) ||
       (fVar15 = ms_torsoInfo.minPitch, fVar14 < ms_torsoInfo.minPitch)) {
      bVar5 = false;
      (this->m_torsoOrien).pitch = fVar15;
      goto LAB_006b48f8;
    }
  }
  if (iVar12 == 0) {
    bVar5 = false;
  }
  else {
    if (iVar12 == 2) {
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
      this->m_flags = this->m_flags | 1;
    }
    bVar5 = true;
  }
LAB_006b48f8:
  pRVar9 = GetAnimHierarchyFromSkinClump
                     ((RpClump *)(this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject);
  pRVar10 = RpHAnimHierarchyGetMatrixArray(pRVar9);
  fVar14 = atan2f(-pRVar10[2].at.y,-pRVar10[2].at.x);
  fVar14 = CGeneral::LimitRadianAngle(fVar14 - this->m_pPed->m_fCurrentHeading);
  local_60.x = 0.0;
  if (bRollPitch) {
                    /* Begin: inline float Cos(float f) */
    fVar15 = cosf(fVar14);
                    /* Begin: inline float Sin(float f) */
    local_60.z = sinf(-fVar14);
  }
  else {
                    /* Begin: inline float Sin(float f) */
    fVar15 = sinf(-fVar14);
    fVar15 = -fVar15;
                    /* Begin: inline float Cos(float f) */
    local_60.z = cosf(fVar14);
  }
  quat = (this->m_pPed->m_aPedFrames[1]->field_2).pFrame;
  local_60.y = fVar15;
  RtQuatRotate((RtQuat *)quat,&local_60,((this->m_torsoOrien).pitch * 180.0) / 3.1415927,
               rwCOMBINEPOSTCONCAT);
  RtQuatRotate((RtQuat *)quat,&XaxisIK,((this->m_torsoOrien).yaw * 180.0) / 3.1415927,
               rwCOMBINEPOSTCONCAT);
  pCVar1 = &this->m_pPed->m_nPedFlags;
  puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
  uVar13 = *(ulong *)pCVar1;
  *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
  *(ulong *)pCVar1 = uVar13 | 0x400000000000;
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b46d4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b46f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 2 | `0x6b46f8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b4708` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6b4708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b470c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 6 | `0x6b4710` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 7 | `0x6b4710` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b4710` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b4710` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6b4710` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b4710` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6b4710` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6b4714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6b4714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b4718` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 16 | `0x6b4718` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b4720` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 18 | `0x6b4724` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Bitwise OR |
| 19 | `0x6b4728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 20 | `0x6b4728` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6b4728` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6b4728` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b4728` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6b4728` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6b4728` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b4728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b472c` | **LOAD** | `(unique, 0x10000625, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6b472c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b472c` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b472c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b472c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000625, 8)` | Type cast without changing bit representation |
| 32 | `0x6b4730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x6b4730` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6b4730` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6b4730` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6b4730` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6b4730` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6b4730` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6b4734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 40 | `0x6b4734` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b473c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6b473c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4040, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b473c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003a3, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6b4740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6b4740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b4744` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 47 | `0x6b4744` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6b4744` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6b4744` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b4744` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b4744` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b4744` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b474c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 54 | `0x6b474c` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b474c` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b474c` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b474c` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6b474c` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b474c` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6b4758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x6b4758` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b4758` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b4758` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b4758` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b4758` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b4758` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b475c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x6b4760` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6b4764` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062d, 8)` | Load value from memory address |
| 70 | `0x6b4764` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b4764` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b4764` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b4764` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b4764` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b4764` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b4764` | **LOAD** | `(unique, 0x100004e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8)` | Load value from memory address |
| 77 | `0x6b4764` | **LOAD** | `(unique, 0x100004e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8)` | Load value from memory address |
| 78 | `0x6b4764` | **CAST** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 79 | `0x6b476c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000635, 8), (register, 0x5008, 8)` | Store value to memory address |
| 80 | `0x6b476c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8), (unique, 0x100004e5, 4)` | Store value to memory address |
| 81 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6b476c` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b476c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b476c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6b476c` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b476c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b476c` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b476c` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6b476c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000505, 8), (unique, 0x100004e9, 4)` | Store value to memory address |
| 100 | `0x6b476c` | **CAST** | `(unique, 0x10000635, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 101 | `0x6b4770` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8)` | Load value from memory address |
| 102 | `0x6b4770` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b4770` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x100001e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b4770` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6b4770` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b4770` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b4770` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x1000051d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b4770` | **LOAD** | `(unique, 0x1000052d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000515, 8)` | Load value from memory address |
| 109 | `0x6b4770` | **LOAD** | `(unique, 0x10000531, 4)` | `(const, 0x1b1, 4), (unique, 0x10000525, 8)` | Load value from memory address |
| 110 | `0x6b4770` | **CAST** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 111 | `0x6b4774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000645, 8), (register, 0x5008, 8)` | Store value to memory address |
| 112 | `0x6b4774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8), (unique, 0x1000052d, 4)` | Store value to memory address |
| 113 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6b4774` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b4774` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6b4774` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6b4774` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6b4774` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6b4774` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6b4774` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000545, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b4774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8), (unique, 0x10000531, 4)` | Store value to memory address |
| 132 | `0x6b4774` | **CAST** | `(unique, 0x10000645, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 133 | `0x6b4778` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064d, 8)` | Load value from memory address |
| 134 | `0x6b4778` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b4778` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6b4778` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6b4778` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b4778` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6b4778` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6b4778` | **LOAD** | `(unique, 0x10000575, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055d, 8)` | Load value from memory address |
| 141 | `0x6b4778` | **LOAD** | `(unique, 0x10000579, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8)` | Load value from memory address |
| 142 | `0x6b4778` | **CAST** | `(unique, 0x1000064d, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 143 | `0x6b477c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000655, 8), (register, 0x5008, 8)` | Store value to memory address |
| 144 | `0x6b477c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000585, 8), (unique, 0x10000575, 4)` | Store value to memory address |
| 145 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6b477c` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6b477c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6b477c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6b477c` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6b477c` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6b477c` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6b477c` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6b477c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000595, 8), (unique, 0x10000579, 4)` | Store value to memory address |
| 164 | `0x6b477c` | **CAST** | `(unique, 0x10000655, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 165 | `0x6b4780` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8)` | Load value from memory address |
| 166 | `0x6b4780` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6b4780` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b4780` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b4780` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6b4780` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6b4780` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6b4780` | **LOAD** | `(unique, 0x100005bd, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 173 | `0x6b4780` | **LOAD** | `(unique, 0x100005c1, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b5, 8)` | Load value from memory address |
| 174 | `0x6b4780` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 175 | `0x6b4784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000665, 8), (register, 0x5008, 8)` | Store value to memory address |
| 176 | `0x6b4784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8), (unique, 0x100005bd, 4)` | Store value to memory address |
| 177 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b4784` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b4784` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b4784` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b4784` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6b4784` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6b4784` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6b4784` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x100005d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6b4784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8), (unique, 0x100005c1, 4)` | Store value to memory address |
| 196 | `0x6b4784` | **CAST** | `(unique, 0x10000665, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 197 | `0x6b4788` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 198 | `0x6b4788` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b4788` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b4788` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6b4788` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6b4788` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6b4788` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6b478c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 205 | `0x6b4790` | **CBRANCH** | `` | `(ram, 0x6b47c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6b4798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000273, 8)` | Load value from memory address |
| 207 | `0x6b4798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b4798` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6b47a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 210 | `0x6b47a8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 211 | `0x6b47ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x98c1ec, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 212 | `0x6b47b0` | **CBRANCH** | `` | `(ram, 0x6b47f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6b47b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 214 | `0x6b47bc` | **BRANCH** | `` | `(ram, 0x6b4878, 1)` | Unconditional jump to target address |
| 215 | `0x6b47c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 216 | `0x6b47c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 217 | `0x6b47c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x5020, 4)` | Store value to memory address |
| 218 | `0x6b47c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 219 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6b47c8` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6b47c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6b47c8` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6b47c8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6b47c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000028b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6b47dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x98c1e4, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 236 | `0x6b47dc` | **CBRANCH** | `` | `(ram, 0x6b47ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6b47dc` | **COPY** | `(unique, 0x10000601, 4)` | `(ram, 0x98c1e4, 4)` | Direct copy/assignment of a value |
| 238 | `0x6b47e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (ram, 0x98c1e8, 4)` | Floating-point less-than |
| 239 | `0x6b47e8` | **CBRANCH** | `` | `(ram, 0x6b4808, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6b47e8` | **COPY** | `(unique, 0x100005fd, 4)` | `(ram, 0x98c1e8, 4)` | Direct copy/assignment of a value |
| 241 | `0x6b47ec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000601, 4), (unique, 0x100005fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6b47ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x6b47f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (register, 0x5040, 4)` | Store value to memory address |
| 244 | `0x6b47f0` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6b47f0` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6b47f0` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6b47f0` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6b47f0` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6b47f0` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6b47f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6b47f0` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6b47f4` | **BRANCH** | `` | `(ram, 0x6b480c, 1)` | Unconditional jump to target address |
| 253 | `0x6b47f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 254 | `0x6b47fc` | **CBRANCH** | `` | `(ram, 0x6b486c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6b4800` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98c1ec, 4)` | Floating-point addition |
| 256 | `0x6b4804` | **BRANCH** | `` | `(ram, 0x6b4874, 1)` | Unconditional jump to target address |
| 257 | `0x6b4808` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 258 | `0x6b480c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6b480c` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6b480c` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6b480c` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6b480c` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6b480c` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6b480c` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6b4814` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x98c1f0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 266 | `0x6b4814` | **CBRANCH** | `` | `(ram, 0x6b4824, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6b4814` | **COPY** | `(unique, 0x100005f9, 4)` | `(ram, 0x98c1f0, 4)` | Direct copy/assignment of a value |
| 268 | `0x6b481c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x98c1f4, 4)` | Floating-point less-than |
| 269 | `0x6b4820` | **CBRANCH** | `` | `(ram, 0x6b482c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6b4820` | **COPY** | `(unique, 0x100005f5, 4)` | `(ram, 0x98c1f4, 4)` | Direct copy/assignment of a value |
| 271 | `0x6b4824` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005f9, 4), (unique, 0x100005f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6b4824` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x6b4828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 274 | `0x6b4828` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b4828` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b4828` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b4828` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6b4828` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6b4828` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6b4828` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6b4828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6b482c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6b482c` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6b482c` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6b482c` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6b482c` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6b482c` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6b482c` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6b4834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 290 | `0x6b483c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 291 | `0x6b483c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 292 | `0x6b483c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 293 | `0x6b483c` | **CBRANCH** | `` | `(ram, 0x6b4840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x6b483c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 295 | `0x6b483c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 296 | `0x6b483c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 297 | `0x6b483c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 298 | `0x6b483c` | **CBRANCH** | `` | `(ram, 0x6b4840, 1), (unique, 0x1000014e, 1)` | Conditional branch based on boolean condition |
| 299 | `0x6b483c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 300 | `0x6b483c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point equality comparison |
| 301 | `0x6b483c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 302 | `0x6b483c` | **BOOL_NEGATE** | `(unique, 0x1000014e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 303 | `0x6b4840` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 304 | `0x6b4840` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000150, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6b4840` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6b4840` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6b4840` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6b4840` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 309 | `0x6b4840` | **BOOL_OR** | `(unique, 0x10000150, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 310 | `0x6b4840` | **COPY** | `(unique, 0x1000060d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 311 | `0x6b4840` | **COPY** | `(unique, 0x10000611, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 312 | `0x6b4844` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 313 | `0x6b4844` | **CBRANCH** | `` | `(ram, 0x6b4864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 314 | `0x6b4844` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000609, 4), (unique, 0x1000060d, 4), (unique, 0x10000611...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6b4844` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6b4844` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6b4844` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6b4844` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6b4844` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6b4844` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6b4848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 322 | `0x6b484c` | **CBRANCH** | `` | `(ram, 0x6b485c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x6b4850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x6b4850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6b4854` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 326 | `0x6b4858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 327 | `0x6b4858` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6b4858` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6b4858` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6b4858` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6b4858` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6b4858` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6b4858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6b485c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 335 | `0x6b485c` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6b485c` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6b485c` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6b485c` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6b485c` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6b485c` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6b4860` | **BRANCH** | `` | `(ram, 0x6b48f8, 1)` | Unconditional jump to target address |
| 342 | `0x6b4864` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 343 | `0x6b4868` | **BRANCH** | `` | `(ram, 0x6b48f8, 1)` | Unconditional jump to target address |
| 344 | `0x6b486c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 345 | `0x6b486c` | **CBRANCH** | `` | `(ram, 0x6b4a04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 346 | `0x6b4870` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98c1ec, 4)` | Floating-point subtraction |
| 347 | `0x6b4874` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 348 | `0x6b4874` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6b4878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 350 | `0x6b4878` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6b4878` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6b4878` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6b4878` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6b4878` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6b4878` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6b4878` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6b4878` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6b4878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6b4878` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6b4878` | **COPY** | `(unique, 0x10000605, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 361 | `0x6b487c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000605, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6b487c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6b487c` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6b487c` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6b487c` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6b487c` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6b487c` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6b487c` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6b4884` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x98c1e4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 370 | `0x6b4884` | **CBRANCH** | `` | `(ram, 0x6b4894, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6b4884` | **COPY** | `(unique, 0x100005f1, 4)` | `(ram, 0x98c1e4, 4)` | Direct copy/assignment of a value |
| 372 | `0x6b488c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x98c1e8, 4)` | Floating-point less-than |
| 373 | `0x6b4890` | **CBRANCH** | `` | `(ram, 0x6b489c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 374 | `0x6b4890` | **COPY** | `(unique, 0x100005ed, 4)` | `(ram, 0x98c1e8, 4)` | Direct copy/assignment of a value |
| 375 | `0x6b4894` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005f1, 4), (unique, 0x100005ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6b4894` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 377 | `0x6b4898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 378 | `0x6b4898` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6b4898` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6b4898` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6b4898` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6b4898` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6b4898` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6b4898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6b4898` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6b489c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x6b489c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6b489c` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6b489c` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6b489c` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6b489c` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6b489c` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6b489c` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6b489c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6b489c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6b48a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 397 | `0x6b48a8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 398 | `0x6b48ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0x98c1f8, 4)` | Floating-point less-than |
| 399 | `0x6b48b0` | **CBRANCH** | `` | `(ram, 0x6b48d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6b48b0` | **COPY** | `(unique, 0x10000615, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 401 | `0x6b48b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 402 | `0x6b48b8` | **CBRANCH** | `` | `(ram, 0x6b48c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 403 | `0x6b48bc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (ram, 0x98c1f8, 4)` | Floating-point addition |
| 404 | `0x6b48c0` | **BRANCH** | `` | `(ram, 0x6b48cc, 1)` | Unconditional jump to target address |
| 405 | `0x6b48c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 406 | `0x6b48c4` | **CBRANCH** | `` | `(ram, 0x6b48d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 407 | `0x6b48c8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (ram, 0x98c1f8, 4)` | Floating-point subtraction |
| 408 | `0x6b48cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 409 | `0x6b48cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6b48cc` | **COPY** | `(unique, 0x10000619, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 411 | `0x6b48d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6b48d0` | **MULTIEQUAL** | `(unique, 0x1000061d, 4)` | `(unique, 0x10000615, 4), (unique, 0x10000619, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6b48d0` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x1000061d, 4)` | Direct copy/assignment of a value |
| 414 | `0x6b48d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 415 | `0x6b48d4` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6b48d4` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6b48d4` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6b48d4` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6b48d4` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6b48d4` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6b48d4` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6b48d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6b48d8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6b48d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6b48d8` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6b48d8` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6b48d8` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6b48d8` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6b48d8` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6b48d8` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x6b48e0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x98c1f0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 432 | `0x6b48e0` | **CBRANCH** | `` | `(ram, 0x6b48f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 433 | `0x6b48e0` | **COPY** | `(unique, 0x100005e9, 4)` | `(ram, 0x98c1f0, 4)` | Direct copy/assignment of a value |
| 434 | `0x6b48e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x98c1f4, 4)` | Floating-point less-than |
| 435 | `0x6b48ec` | **CBRANCH** | `` | `(ram, 0x6b4844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 436 | `0x6b48ec` | **COPY** | `(unique, 0x100005e5, 4)` | `(ram, 0x98c1f4, 4)` | Direct copy/assignment of a value |
| 437 | `0x6b48ec` | **COPY** | `(unique, 0x10000609, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 438 | `0x6b48f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005e9, 4), (unique, 0x100005e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6b48f0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 440 | `0x6b48f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 441 | `0x6b48f4` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6b48f4` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6b48f4` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6b48f4` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6b48f4` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6b48f4` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6b48f4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6b48f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6b48f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 450 | `0x6b48f8` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6b48f8` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6b48f8` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6b48f8` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6b48f8` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6b48f8` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6b48f8` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6b48f8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6b48fc` | **LOAD** | `(unique, 0x1000066d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x6b48fc` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6b48fc` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6b48fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000495, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6b48fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000066d, 8)` | Type cast without changing bit representation |
| 463 | `0x6b4900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 464 | `0x6b4900` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6b4900` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6b4900` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6b4900` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6b4900` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6b4900` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6b4904` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 471 | `0x6b4904` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6b4904` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6b4904` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6b4904` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6b4904` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6b4904` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6b4908` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 478 | `0x6b4908` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 479 | `0x6b4908` | **PTRADD** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x6b4908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000323, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6b4908` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6b4908` | **PTRADD** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x6b4908` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6b4908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6b490c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 486 | `0x6b4910` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 487 | `0x6b4914` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 488 | `0x6b4914` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6b4914` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6b4914` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6b4914` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6b4914` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6b4914` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6b4918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 495 | `0x6b4918` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6b491c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 497 | `0x6b491c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6b4920` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 499 | `0x6b4924` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 500 | `0x6b4924` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6b4924` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6b4924` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6b4924` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6b4924` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6b4924` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6b492c` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 507 | `0x6b4930` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 508 | `0x6b4934` | **CBRANCH** | `` | `(ram, 0x6b4950, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 509 | `0x6b493c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 510 | `0x6b493c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6b493c` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6b493c` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6b493c` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6b493c` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6b493c` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6b493c` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6b4948` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 518 | `0x6b4948` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6b4948` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6b4948` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6b4948` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6b4948` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6b4948` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6b4948` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6b494c` | **BRANCH** | `` | `(ram, 0x6b4964, 1)` | Unconditional jump to target address |
| 526 | `0x6b4954` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 527 | `0x6b4954` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6b4954` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6b4954` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6b4954` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6b4954` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6b4954` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6b4954` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6b4958` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 535 | `0x6b4960` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 536 | `0x6b4960` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6b4960` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6b4960` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6b4960` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6b4960` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6b4960` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6b4960` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6b4964` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6b4964` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6b4964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x6b4968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 553 | `0x6b4968` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6b4970` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x6b4970` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6b4970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000363, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6b4978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x6b4978` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4040, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6b4978` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000044b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x6b4984` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 561 | `0x6b4988` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000675, 8)` | Load value from memory address |
| 562 | `0x6b4988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6b4988` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 564 | `0x6b4990` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 565 | `0x6b499c` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x1000067d, 8), (register, 0x8, 8), (reg...` | Direct function call |
| 566 | `0x6b499c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6b499c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000621, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6b499c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6b499c` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6b499c` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6b499c` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6b499c` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6b499c` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6b499c` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6b499c` | **COPY** | `(unique, 0x10000621, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 576 | `0x6b499c` | **CAST** | `(unique, 0x1000067d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 577 | `0x6b49a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 578 | `0x6b49a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x6b49a0` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6b49b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 581 | `0x6b49b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 582 | `0x6b49bc` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x10000685, 8), (unique, 0x1000016b, 8),...` | Direct function call |
| 583 | `0x6b49bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6b49bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6b49bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6b49bc` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6b49bc` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6b49bc` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6b49bc` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6b49bc` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6b49bc` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6b49bc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6b49bc` | **CAST** | `(unique, 0x10000685, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 594 | `0x6b49c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 595 | `0x6b49c0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6b49c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6b49cc` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6b49cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6b49d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068d, 8)` | Load value from memory address |
| 600 | `0x6b49d0` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 601 | `0x6b49d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000695, 8)` | Load value from memory address |
| 602 | `0x6b49d4` | **CAST** | `(unique, 0x10000695, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 603 | `0x6b49d8` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 604 | `0x6b49dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069d, 8), (register, 0x4058, 8)` | Store value to memory address |
| 605 | `0x6b49dc` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6b49dc` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6b49dc` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6b49dc` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6b49dc` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6b49dc` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6b49dc` | **CAST** | `(unique, 0x1000069d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 612 | `0x6b49e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a5, 8), (register, 0x4050, 8)` | Store value to memory address |
| 613 | `0x6b49e0` | **INDIRECT** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6b49e0` | **INDIRECT** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6b49e0` | **INDIRECT** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6b49e0` | **INDIRECT** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6b49e0` | **INDIRECT** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6b49e0` | **INDIRECT** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6b49e0` | **CAST** | `(unique, 0x100006a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 620 | `0x6b4a00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 621 | `0x6b4a00` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 622 | `0x6b4a00` | **COPY** | `(ram, 0x98c1e4, 4)` | `(ram, 0x98c1e4, 4)` | Direct copy/assignment of a value |
| 623 | `0x6b4a00` | **COPY** | `(ram, 0x98c1e8, 4)` | `(ram, 0x98c1e8, 4)` | Direct copy/assignment of a value |
| 624 | `0x6b4a00` | **COPY** | `(ram, 0x98c1ec, 4)` | `(ram, 0x98c1ec, 4)` | Direct copy/assignment of a value |
| 625 | `0x6b4a00` | **COPY** | `(ram, 0x98c1f0, 4)` | `(ram, 0x98c1f0, 4)` | Direct copy/assignment of a value |
| 626 | `0x6b4a00` | **COPY** | `(ram, 0x98c1f4, 4)` | `(ram, 0x98c1f4, 4)` | Direct copy/assignment of a value |
| 627 | `0x6b4a00` | **COPY** | `(ram, 0x98c1f8, 4)` | `(ram, 0x98c1f8, 4)` | Direct copy/assignment of a value |
| 628 | `0x6b4a04` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 629 | `0x6b4a08` | **BRANCH** | `` | `(ram, 0x6b487c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ABS | Floating-point absolute value |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (register, 0x100, 1) | ? | — | 790 | 1054 | 264 |
| bVar5 | (register, 0x100, 1) | ? | — | 769 | 1054 | 285 |
| bVar5 | (register, 0x100, 1) | ? | — | 777 | 1054 | 277 |
| bVar5 | (register, 0x100, 1) | ? | — | 785 | 1054 | 269 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 1282 | 2592 | 1310 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 2589 | 2592 | 3 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 2590 | 2592 | 2 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 2591 | 2592 | 1 |
| RVar4 | (unique, 0x100004e9, 4) | ? | — | 2983 | 2988 | 5 |
| RVar4 | (unique, 0x10000531, 4) | ? | — | 2994 | 2999 | 5 |
| RVar4 | (unique, 0x10000579, 4) | ? | — | 3005 | 3010 | 5 |
| RVar4 | (unique, 0x100005c1, 4) | ? | — | 3016 | 3021 | 5 |
| RVar3 | (unique, 0x100004e5, 4) | ? | — | 859 | 2982 | 2123 |
| RVar3 | (unique, 0x1000052d, 4) | ? | — | 862 | 2993 | 2131 |
| RVar3 | (unique, 0x10000575, 4) | ? | — | 865 | 3004 | 2139 |
| RVar3 | (unique, 0x100005bd, 4) | ? | — | 868 | 3015 | 2147 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 2975 | 3053 | 78 |
| this | (register, 0x4000, 8) | ? | — | 2871 | 2936 | 65 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 74 | 91 | 17 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 348 | 350 | 2 |
| RVar8 | (register, 0x4000, 4) | ? | — | 84 | 92 | 8 |
| bVar7 | (register, 0x103, 1) | ? | — | 790 | 1186 | 396 |
| bVar7 | (register, 0x103, 1) | ? | — | 775 | 1186 | 411 |
| bVar7 | (register, 0x103, 1) | ? | — | 780 | 1186 | 406 |
| bVar7 | (register, 0x103, 1) | ? | — | 788 | 1186 | 398 |
| local_60 | (unique, 0x10000621, 4) | ? | — | 2346 | 3037 | 691 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2346 | 2347 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2347 | 2347 | 0 |
| pitch | (unique, 0x10000615, 4) | ? | — | 2235 | 3034 | 799 |
| pitch | (unique, 0x10000619, 4) | ? | — | 2235 | 3035 | 800 |
| pitch | (unique, 0x1000061d, 4) | ? | — | 2235 | 3036 | 801 |
| pitch | (register, 0x5020, 4) | ? | — | 247 | 3034 | 2787 |
| pitch | (register, 0x5100, 4) | ? | — | 2256 | 3035 | 779 |
| pitch | (register, 0x5100, 4) | ? | — | 285 | 2256 | 1971 |
| pitch | (register, 0x5100, 4) | ? | — | 602 | 2256 | 1654 |
| bVar6 | (register, 0x101, 1) | ? | — | 1098 | 2562 | 1464 |
| bVar6 | (register, 0x101, 1) | ? | — | 771 | 1098 | 327 |
| bVar6 | (register, 0x101, 1) | ? | — | 778 | 1098 | 320 |
| bVar6 | (register, 0x101, 1) | ? | — | 786 | 1098 | 312 |
| yaw | (register, 0x5000, 4) | ? | — | 50 | 50 | 0 |
| fBlendAmount | (register, 0x5040, 4) | ? | — | 638 | 2144 | 1506 |
| iVar12 | (unique, 0x10000609, 4) | ? | — | 2199 | 3031 | 832 |
| iVar12 | (unique, 0x1000060d, 4) | ? | — | 2199 | 3032 | 833 |
| iVar12 | (unique, 0x10000611, 4) | ? | — | 2199 | 3033 | 834 |
| iVar12 | (register, 0x4048, 4) | ? | — | 573 | 2199 | 1626 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2200 | 3031 | 831 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2200 | 2208 | 8 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2200 | 2208 | 8 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2201 | 2203 | 2 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2201 | 2202 | 1 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2203 | 2205 | 2 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2203 | 2204 | 1 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2205 | 2207 | 2 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2205 | 2206 | 1 |
| iVar12 | (register, 0x4048, 4) | ? | — | 2208 | 2209 | 1 |
| bRollPitch | (register, 0x4008, 1) | ? | — | 405 | 405 | 0 |
| iVar11 | (register, 0x4040, 4) | ? | — | 760 | 3033 | 2273 |
| iVar11 | (register, 0x4040, 4) | ? | — | 2168 | 2169 | 1 |
| iVar11 | (register, 0x4040, 4) | ? | — | 2167 | 2168 | 1 |
| iVar11 | (register, 0x4040, 4) | ? | — | 2168 | 2171 | 3 |
| iVar11 | (register, 0x4040, 4) | ? | — | 2169 | 2170 | 1 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 2876 | 3013 | 137 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 91 | 2876 | 2785 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 350 | 2927 | 2577 |
| matrix | (register, 0x4000, 8) | ? | — | 87 | 3019 | 2932 |
| fVar15 | (unique, 0x100005e5, 4) | ? | — | 1689 | 3022 | 1333 |
| fVar15 | (unique, 0x100005e9, 4) | ? | — | 1689 | 3023 | 1334 |
| fVar15 | (unique, 0x100005fd, 4) | ? | — | 1811 | 3028 | 1217 |
| fVar15 | (unique, 0x10000601, 4) | ? | — | 1811 | 3029 | 1218 |
| fVar15 | (unique, 0x10000605, 4) | ? | — | 2132 | 3030 | 898 |
| fVar15 | (register, 0x5000, 4) | ? | — | 209 | 2228 | 2019 |
| fVar15 | (register, 0x5000, 4) | ? | — | 145 | 2174 | 2029 |
| fVar15 | (register, 0x5000, 4) | ? | — | 410 | 2287 | 1877 |
| fVar15 | (register, 0x5000, 4) | ? | — | 562 | 563 | 1 |
| fVar15 | (register, 0x5020, 4) | ? | — | 342 | 1689 | 1347 |
| fVar15 | (register, 0x5040, 4) | ? | — | 700 | 1811 | 1111 |
| fVar15 | (register, 0x5100, 4) | ? | — | 2287 | 3037 | 750 |
| fVar15 | (register, 0x5100, 4) | ? | — | 563 | 2287 | 1724 |
| fVar14 | (unique, 0x100005ed, 4) | ? | — | 1691 | 3024 | 1333 |
| fVar14 | (unique, 0x100005f1, 4) | ? | — | 1691 | 3025 | 1334 |
| fVar14 | (unique, 0x100005f5, 4) | ? | — | 1693 | 3026 | 1333 |
| fVar14 | (unique, 0x100005f9, 4) | ? | — | 1693 | 3027 | 1334 |
| fVar14 | (register, 0x5000, 4) | ? | — | 188 | 3030 | 2842 |
| fVar14 | (register, 0x5000, 4) | ? | — | 56 | 2174 | 2118 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2131 | 2218 | 87 |
| fVar14 | (register, 0x5000, 4) | ? | — | 621 | 2218 | 1597 |
| fVar14 | (register, 0x5000, 4) | ? | — | 631 | 2218 | 1587 |
| fVar14 | (register, 0x5000, 4) | ? | — | 317 | 2266 | 1949 |
| fVar14 | (register, 0x5000, 4) | ? | — | 236 | 2246 | 2010 |
| fVar14 | (register, 0x5000, 4) | ? | — | 374 | 383 | 9 |
| fVar14 | (register, 0x5000, 4) | ? | — | 389 | 572 | 183 |
| fVar14 | (register, 0x5020, 4) | ? | — | 638 | 2164 | 1526 |
| fVar14 | (register, 0x5020, 4) | ? | — | 747 | 1693 | 946 |
| fVar14 | (register, 0x5020, 4) | ? | — | 234 | 1691 | 1457 |
| fVar14 | (register, 0x5100, 4) | ? | — | 296 | 3036 | 2740 |
| quat | (register, 0x40a0, 8) | ? | — | 454 | 3050 | 2596 |
| uVar13 | (register, 0x4050, 8) | ? | — | 506 | 509 | 3 |
| fVar16 | (register, 0x5000, 4) | ? | — | 643 | 2192 | 1549 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2964 | 3054 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIK * | 1 |
| pitch | float | 7 |
| yaw | float | 1 |
| fBlendAmount | float | 1 |
| bRollPitch | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (register, 0x100, 1) | 0x6b4840 | INT_NOTEQUAL@0x6b4840 |
| bVar5 | (register, 0x40a8, 1) | 0x6b48f8 | COPY@0x6b4a00 |
| bVar7 | (register, 0x103, 1) | 0x6b4840 | INT_NOTEQUAL@0x6b4840 |
| pitch | (unique, 0x1000061d, 4) | 0x6b48d0 | COPY@0x6b48d0 |
| pitch | (register, 0x5100, 4) | 0x6b48cc | COPY@0x6b48cc |
| bVar6 | (register, 0x101, 1) | 0x6b4840 | BOOL_OR@0x6b4840 |
| iVar12 | (register, 0x4048, 4) | 0x6b4844 | INT_EQUAL@0x6b4844, INT_EQUAL@0x6b4848 |
| iVar12 | (register, 0x4048, 4) | 0x6b48d8 | COPY@0x6b48ec |
| iVar12 | (register, 0x4048, 4) | 0x6b48d0 | MULTIEQUAL@0x6b48d8 |
| iVar12 | (register, 0x4048, 4) | 0x6b489c | MULTIEQUAL@0x6b48d0, MULTIEQUAL@0x6b48d8 |
| iVar12 | (register, 0x4048, 4) | 0x6b487c | MULTIEQUAL@0x6b489c |
| iVar12 | (register, 0x4048, 4) | 0x6b4878 | MULTIEQUAL@0x6b487c |
| iVar11 | (register, 0x4040, 4) | 0x6b482c | INT_NOTEQUAL@0x6b4834, COPY@0x6b4840 |
| iVar11 | (register, 0x4040, 4) | 0x6b480c | MULTIEQUAL@0x6b482c |
| fVar15 | (register, 0x5000, 4) | 0x6b487c | FLOAT_LESS@0x6b4884, FLOAT_LESS@0x6b488c |
| fVar15 | (register, 0x5020, 4) | 0x6b48f0 | STORE@0x6b48f4 |
| fVar15 | (register, 0x5040, 4) | 0x6b47ec | STORE@0x6b47f0 |
| fVar15 | (register, 0x5100, 4) | 0x6b4964 | COPY@0x6b499c |
| fVar14 | (register, 0x5000, 4) | 0x6b4878 | STORE@0x6b4878, COPY@0x6b4878 |
| fVar14 | (register, 0x5000, 4) | 0x6b4874 | MULTIEQUAL@0x6b4878 |
| fVar14 | (register, 0x5000, 4) | 0x6b48d8 | FLOAT_LESS@0x6b48e0, FLOAT_LESS@0x6b48e8 |
| fVar14 | (register, 0x5020, 4) | 0x6b4824 | STORE@0x6b4828 |
| fVar14 | (register, 0x5020, 4) | 0x6b4894 | STORE@0x6b4898 |

### SSA Def-Use Graph

Nodes: 99 | Edges: 278

## Decompiler AST

Nodes: 1305 | Edges: 1304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b46d4 | — |
| block_1 | BlockNode | B1 | 0x6b47c0 | — |
| block_2 | BlockNode | B2 | 0x6b47e0 | — |
| block_3 | BlockNode | B3 | 0x6b47ec | — |
| block_4 | BlockNode | B4 | 0x6b4808 | — |
| block_5 | BlockNode | B5 | 0x6b480c | — |
| block_6 | BlockNode | B6 | 0x6b4818 | — |
| block_7 | BlockNode | B7 | 0x6b4824 | — |
| block_8 | BlockNode | B8 | 0x6b482c | — |
| block_9 | BlockNode | B9 | 0x6b483c | — |
| block_10 | BlockNode | B10 | 0x6b483c | — |
| block_11 | BlockNode | B11 | 0x6b4840 | — |
| block_12 | BlockNode | B12 | 0x6b4840 | — |
| block_13 | BlockNode | B13 | 0x6b4794 | — |
| block_14 | BlockNode | B14 | 0x6b47f8 | — |
| block_15 | BlockNode | B15 | 0x6b4800 | — |
| block_16 | BlockNode | B16 | 0x6b486c | — |
| block_17 | BlockNode | B17 | 0x6b4870 | — |
| block_18 | BlockNode | B18 | 0x6b4874 | — |
| block_19 | BlockNode | B19 | 0x6b4a04 | — |
| block_20 | BlockNode | B20 | 0x6b47b4 | — |
| block_21 | BlockNode | B21 | 0x6b4878 | — |
| block_22 | BlockNode | B22 | 0x6b487c | — |
| block_23 | BlockNode | B23 | 0x6b4888 | — |
| block_24 | BlockNode | B24 | 0x6b4894 | — |
| block_25 | BlockNode | B25 | 0x6b489c | — |
| block_26 | BlockNode | B26 | 0x6b48b4 | — |
| block_27 | BlockNode | B27 | 0x6b48bc | — |
| block_28 | BlockNode | B28 | 0x6b48c4 | — |
| block_29 | BlockNode | B29 | 0x6b48c8 | — |
| block_30 | BlockNode | B30 | 0x6b48cc | — |
| block_31 | BlockNode | B31 | 0x6b48d0 | — |
| block_32 | BlockNode | B32 | 0x6b48d8 | — |
| block_33 | BlockNode | B33 | 0x6b48e4 | — |
| block_34 | BlockNode | B34 | 0x6b4844 | — |
| block_35 | BlockNode | B35 | 0x6b4864 | — |
| block_36 | BlockNode | B36 | 0x6b4848 | — |
| block_37 | BlockNode | B37 | 0x6b4850 | — |
| block_38 | BlockNode | B38 | 0x6b485c | — |
| block_39 | BlockNode | B39 | 0x6b48f0 | — |
| block_40 | BlockNode | B40 | 0x6b48f8 | — |
| block_41 | BlockNode | B41 | 0x6b4950 | — |
| block_42 | BlockNode | B42 | 0x6b4938 | — |
| block_43 | BlockNode | B43 | 0x6b4964 | — |
| stmt_0 | StmtNode | assignment | 0x6b46d4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6b46f8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b46f8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6b4708 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b4708 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6c4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b470c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6b4710 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b4710 | 7 |
| expr_15 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b4710 | 8 |
| expr_17 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b4710 | 9 |
| expr_19 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b4710 | 10 |
| expr_21 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b4710 | 11 |
| expr_23 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b4710 | 12 |
| expr_25 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6b4714 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b4714 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6b4718 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b4718 | 16 |
| expr_33 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b4720 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b4724 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6b4728 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b4728 | 20 |
| expr_41 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b4728 | 21 |
| expr_43 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b4728 | 22 |
| expr_45 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b4728 | 23 |
| expr_47 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b4728 | 24 |
| expr_49 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b4728 | 25 |
| expr_51 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b4728 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6b472c | 27 |
| expr_55 | ExprNode | (unique, 0x10000625, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b472c | 28 |
| expr_57 | ExprNode | (unique, 0x10000393, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b472c | 29 |
| expr_59 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b472c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047d, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b472c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000625, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6b4730 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b4730 | 33 |
| expr_67 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b4730 | 34 |
| expr_69 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b4730 | 35 |
| expr_71 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b4730 | 36 |
| expr_73 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b4730 | 37 |
| expr_75 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b4730 | 38 |
| expr_77 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6b4734 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b4734 | 40 |
| expr_81 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6b473c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b473c | 42 |
| expr_85 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4040, 8), (const, 0x598, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b473c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a3, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6b4740 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b4740 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6b4744 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x6b4744 | 47 |
| expr_95 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b4744 | 48 |
| expr_97 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b4744 | 49 |
| expr_99 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x54, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b4744 | 50 |
| expr_101 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b4744 | 51 |
| expr_103 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x54, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b4744 | 52 |
| expr_105 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x54, 4) | — | — |
| stmt_106 | StmtNode | call | 0x6b474c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b474c | 54 |
| expr_109 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x57, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b474c | 55 |
| expr_111 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x57, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b474c | 56 |
| expr_113 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x57, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b474c | 57 |
| expr_115 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x57, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b474c | 58 |
| expr_117 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x57, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b474c | 59 |
| expr_119 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x57, 4) | — | — |
| stmt_120 | StmtNode | call | 0x6b4758 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b4758 | 61 |
| expr_123 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x5b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b4758 | 62 |
| expr_125 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x5b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b4758 | 63 |
| expr_127 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x5b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b4758 | 64 |
| expr_129 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x5b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b4758 | 65 |
| expr_131 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x5b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b4758 | 66 |
| expr_133 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x5b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b475c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b4760 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | load | 0x6b4764 | 69 |
| expr_139 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000062d, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b4764 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b4764 | 71 |
| expr_143 | ExprNode | (unique, 0x10000090, 8) (unique, 0x100001b3, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b4764 | 72 |
| expr_145 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b4764 | 73 |
| expr_147 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b4764 | 74 |
| expr_149 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b4764 | 75 |
| expr_151 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100004d5, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6b4764 | 76 |
| expr_153 | ExprNode | (unique, 0x100004e5, 4) (const, 0x1b1, 4), (unique, 0x100004cd, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6b4764 | 77 |
| expr_155 | ExprNode | (unique, 0x100004e9, 4) (const, 0x1b1, 4), (unique, 0x100004dd, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b4764 | 78 |
| expr_157 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x10000090, 8) | — | — |
| stmt_158 | StmtNode | store | 0x6b476c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000635, 8), (register, 0x5008, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6b476c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f5, 8), (unique, 0x100004e5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b476c | 81 |
| expr_163 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x35a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b476c | 82 |
| expr_165 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x35b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b476c | 83 |
| expr_167 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x35a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b476c | 84 |
| expr_169 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x35b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b476c | 85 |
| expr_171 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x35a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b476c | 86 |
| expr_173 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x35b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b476c | 87 |
| expr_175 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x35a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b476c | 88 |
| expr_177 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x35b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b476c | 89 |
| expr_179 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x35a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b476c | 90 |
| expr_181 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x35b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b476c | 91 |
| expr_183 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x35a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b476c | 92 |
| expr_185 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x35b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b476c | 93 |
| expr_187 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b476c | 94 |
| expr_189 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b476c | 95 |
| expr_191 | ExprNode | (unique, 0x100004ed, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b476c | 96 |
| expr_193 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x100004ed, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b476c | 97 |
| expr_195 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b476c | 98 |
| expr_197 | ExprNode | (unique, 0x10000505, 8) (unique, 0x100004fd, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6b476c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000505, 8), (unique, 0x100004e9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b476c | 100 |
| expr_201 | ExprNode | (unique, 0x10000635, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6b4770 | 101 |
| expr_203 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000063d, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b4770 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b4770 | 103 |
| expr_207 | ExprNode | (unique, 0x10000098, 8) (unique, 0x100001e3, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b4770 | 104 |
| expr_209 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b4770 | 105 |
| expr_211 | ExprNode | (unique, 0x10000515, 8) (unique, 0x1000050d, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b4770 | 106 |
| expr_213 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b4770 | 107 |
| expr_215 | ExprNode | (unique, 0x10000525, 8) (unique, 0x1000051d, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6b4770 | 108 |
| expr_217 | ExprNode | (unique, 0x1000052d, 4) (const, 0x1b1, 4), (unique, 0x10000515, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6b4770 | 109 |
| expr_219 | ExprNode | (unique, 0x10000531, 4) (const, 0x1b1, 4), (unique, 0x10000525, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b4770 | 110 |
| expr_221 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x10000098, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6b4774 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000645, 8), (register, 0x5008, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6b4774 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053d, 8), (unique, 0x1000052d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b4774 | 113 |
| expr_227 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x35d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b4774 | 114 |
| expr_229 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x35e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b4774 | 115 |
| expr_231 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x35d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b4774 | 116 |
| expr_233 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x35e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b4774 | 117 |
| expr_235 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x35d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b4774 | 118 |
| expr_237 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x35e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b4774 | 119 |
| expr_239 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x35d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b4774 | 120 |
| expr_241 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x35e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b4774 | 121 |
| expr_243 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x35d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b4774 | 122 |
| expr_245 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x35e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b4774 | 123 |
| expr_247 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x35d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b4774 | 124 |
| expr_249 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x35e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b4774 | 125 |
| expr_251 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b4774 | 126 |
| expr_253 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b4774 | 127 |
| expr_255 | ExprNode | (unique, 0x10000535, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b4774 | 128 |
| expr_257 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x10000535, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b4774 | 129 |
| expr_259 | ExprNode | (unique, 0x10000545, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b4774 | 130 |
| expr_261 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x10000545, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6b4774 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054d, 8), (unique, 0x10000531, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b4774 | 132 |
| expr_265 | ExprNode | (unique, 0x10000645, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6b4778 | 133 |
| expr_267 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000064d, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b4778 | 134 |
| expr_269 | ExprNode | (unique, 0x10000213, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b4778 | 135 |
| expr_271 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000213, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b4778 | 136 |
| expr_273 | ExprNode | (unique, 0x10000555, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b4778 | 137 |
| expr_275 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x10000555, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b4778 | 138 |
| expr_277 | ExprNode | (unique, 0x10000565, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b4778 | 139 |
| expr_279 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x10000565, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6b4778 | 140 |
| expr_281 | ExprNode | (unique, 0x10000575, 4) (const, 0x1b1, 4), (unique, 0x1000055d, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6b4778 | 141 |
| expr_283 | ExprNode | (unique, 0x10000579, 4) (const, 0x1b1, 4), (unique, 0x1000056d, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b4778 | 142 |
| expr_285 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_286 | StmtNode | store | 0x6b477c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000655, 8), (register, 0x5008, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6b477c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000585, 8), (unique, 0x10000575, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b477c | 145 |
| expr_291 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x360, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b477c | 146 |
| expr_293 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x361, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b477c | 147 |
| expr_295 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x360, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b477c | 148 |
| expr_297 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x361, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b477c | 149 |
| expr_299 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x360, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b477c | 150 |
| expr_301 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x361, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b477c | 151 |
| expr_303 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x360, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b477c | 152 |
| expr_305 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x361, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b477c | 153 |
| expr_307 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x360, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b477c | 154 |
| expr_309 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x361, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b477c | 155 |
| expr_311 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x360, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b477c | 156 |
| expr_313 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x361, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b477c | 157 |
| expr_315 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b477c | 158 |
| expr_317 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b477c | 159 |
| expr_319 | ExprNode | (unique, 0x1000057d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b477c | 160 |
| expr_321 | ExprNode | (unique, 0x10000585, 8) (unique, 0x1000057d, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b477c | 161 |
| expr_323 | ExprNode | (unique, 0x1000058d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b477c | 162 |
| expr_325 | ExprNode | (unique, 0x10000595, 8) (unique, 0x1000058d, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | store | 0x6b477c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000595, 8), (unique, 0x10000579, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b477c | 164 |
| expr_329 | ExprNode | (unique, 0x10000655, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6b4780 | 165 |
| expr_331 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000065d, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b4780 | 166 |
| expr_333 | ExprNode | (unique, 0x10000243, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b4780 | 167 |
| expr_335 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b4780 | 168 |
| expr_337 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b4780 | 169 |
| expr_339 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x1000059d, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b4780 | 170 |
| expr_341 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b4780 | 171 |
| expr_343 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x100005ad, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6b4780 | 172 |
| expr_345 | ExprNode | (unique, 0x100005bd, 4) (const, 0x1b1, 4), (unique, 0x100005a5, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6b4780 | 173 |
| expr_347 | ExprNode | (unique, 0x100005c1, 4) (const, 0x1b1, 4), (unique, 0x100005b5, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b4780 | 174 |
| expr_349 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_350 | StmtNode | store | 0x6b4784 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000665, 8), (register, 0x5008, 8) | — | — |
| stmt_352 | StmtNode | store | 0x6b4784 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cd, 8), (unique, 0x100005bd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b4784 | 177 |
| expr_355 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x363, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b4784 | 178 |
| expr_357 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x364, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b4784 | 179 |
| expr_359 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x363, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b4784 | 180 |
| expr_361 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x364, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b4784 | 181 |
| expr_363 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x363, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b4784 | 182 |
| expr_365 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x364, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b4784 | 183 |
| expr_367 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x363, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b4784 | 184 |
| expr_369 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x364, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b4784 | 185 |
| expr_371 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x363, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b4784 | 186 |
| expr_373 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x364, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b4784 | 187 |
| expr_375 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x363, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b4784 | 188 |
| expr_377 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x364, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b4784 | 189 |
| expr_379 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b4784 | 190 |
| expr_381 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b4784 | 191 |
| expr_383 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b4784 | 192 |
| expr_385 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x100005c5, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b4784 | 193 |
| expr_387 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b4784 | 194 |
| expr_389 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x100005d5, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6b4784 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005dd, 8), (unique, 0x100005c1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b4784 | 196 |
| expr_393 | ExprNode | (unique, 0x10000665, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_394 | StmtNode | call | 0x6b4788 | 197 |
| expr_395 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b4788 | 198 |
| expr_397 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x7f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b4788 | 199 |
| expr_399 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x7f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b4788 | 200 |
| expr_401 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x7f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b4788 | 201 |
| expr_403 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x7f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b4788 | 202 |
| expr_405 | ExprNode | (ram, 0x98c1f4, 4) (ram, 0x98c1f4, 4), (const, 0x7f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b4788 | 203 |
| expr_407 | ExprNode | (ram, 0x98c1f8, 4) (ram, 0x98c1f8, 4), (const, 0x7f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b478c | 204 |
| expr_409 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x6b4790 | 205 |
| expr_411 | ExprNode | None (ram, 0x6b47c0, 1), (register, 0x100, 1) | — | — |
| stmt_412 | StmtNode | load | 0x6b4798 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000273, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b4798 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b4798 | 208 |
| expr_417 | ExprNode | (unique, 0x10000273, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b47a0 | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b47a8 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b47ac | 211 |
| expr_423 | ExprNode | (register, 0x100, 1) (ram, 0x98c1ec, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x6b47b0 | 212 |
| expr_425 | ExprNode | None (ram, 0x6b47f8, 1), (register, 0x100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b47b4 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x6b47bc | 214 |
| expr_429 | ExprNode | None (ram, 0x6b4878, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b47c0 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b47c4 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | store | 0x6b47c8 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | store | 0x6b47c8 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b47c8 | 219 |
| expr_439 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x289, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b47c8 | 220 |
| expr_441 | ExprNode | (ram, 0x98c1e4, 4) (ram, 0x98c1e4, 4), (const, 0x28b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b47c8 | 221 |
| expr_443 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x289, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b47c8 | 222 |
| expr_445 | ExprNode | (ram, 0x98c1e8, 4) (ram, 0x98c1e8, 4), (const, 0x28b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b47c8 | 223 |
| expr_447 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x289, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b47c8 | 224 |
| expr_449 | ExprNode | (ram, 0x98c1ec, 4) (ram, 0x98c1ec, 4), (const, 0x28b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b47c8 | 225 |
| expr_451 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x289, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b47c8 | 226 |
| expr_453 | ExprNode | (ram, 0x98c1f0, 4) (ram, 0x98c1f0, 4), (const, 0x28b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b47c8 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b46d4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6b46f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 2 | 0x6b46f8 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b4708 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6b4708 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6c4, 8) | inferred |
| 5 | 0x6b470c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x6b4710 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 7 | 0x6b4710 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x38, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x38, 4) | inferred |
| 8 | 0x6b4710 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x38, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x38, 4) | inferred |
| 9 | 0x6b4710 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x38, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x38, 4) | inferred |
| 10 | 0x6b4710 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x38, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x38, 4) | inferred |
| 11 | 0x6b4710 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x38, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x38, 4) | inferred |
| 12 | 0x6b4710 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x38, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x38, 4) | inferred |
| 13 | 0x6b4714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6b4714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6b4718 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 16 | 0x6b4718 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b4720 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffc, 4) | inferred |
| 18 | 0x6b4724 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 19 | 0x6b4728 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 20 | 0x6b4728 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x46, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x46, 4) | inferred |
| 21 | 0x6b4728 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x46, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x46, 4) | inferred |
| 22 | 0x6b4728 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x46, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x46, 4) | inferred |
| 23 | 0x6b4728 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x46, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x46, 4) | inferred |
| 24 | 0x6b4728 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x46, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x46, 4) | inferred |
| 25 | 0x6b4728 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x46, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x46, 4) | inferred |
| 26 | 0x6b4728 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6b472c | (unique, 0x10000625, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000625, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6b472c | (unique, 0x10000393, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b472c | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b472c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047d, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6b472c | (register, 0x4000, 8) = cast((unique, 0x10000625, 8)) | (register, 0x4000, 8) | (unique, 0x10000625, 8) | inferred |
| 32 | 0x6b4730 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x6b4730 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x4a, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x4a, 4) | inferred |
| 34 | 0x6b4730 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x4a, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x4a, 4) | inferred |
| 35 | 0x6b4730 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x4a, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x4a, 4) | inferred |
| 36 | 0x6b4730 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x4a, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x4a, 4) | inferred |
| 37 | 0x6b4730 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x4a, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x4a, 4) | inferred |
| 38 | 0x6b4730 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x4a, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x4a, 4) | inferred |
| 39 | 0x6b4734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 40 | 0x6b4734 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6b473c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6b473c | (unique, 0x100003a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x598, 8)) | (unique, 0x100003a3, 8) | (register, 0x4040, 8), (const, 0x598, 8) | inferred |
| 43 | 0x6b473c | (unique, 0xc200, 8) = ptradd((unique, 0x100003a3, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a3, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6b4740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6b4740 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6b4744 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 47 | 0x6b4744 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x54, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x54, 4) | inferred |
| 48 | 0x6b4744 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x54, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x54, 4) | inferred |
| 49 | 0x6b4744 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x54, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x54, 4) | inferred |
| 50 | 0x6b4744 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x54, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x54, 4) | inferred |
| 51 | 0x6b4744 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x54, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x54, 4) | inferred |
| 52 | 0x6b4744 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x54, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x54, 4) | inferred |
| 53 | 0x6b474c | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 54 | 0x6b474c | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x57, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x57, 4) | inferred |
| 55 | 0x6b474c | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x57, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x57, 4) | inferred |
| 56 | 0x6b474c | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x57, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x57, 4) | inferred |
| 57 | 0x6b474c | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x57, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x57, 4) | inferred |
| 58 | 0x6b474c | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x57, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x57, 4) | inferred |
| 59 | 0x6b474c | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x57, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x57, 4) | inferred |
| 60 | 0x6b4758 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x6b4758 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x5b, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x5b, 4) | inferred |
| 62 | 0x6b4758 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x5b, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x5b, 4) | inferred |
| 63 | 0x6b4758 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x5b, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x5b, 4) | inferred |
| 64 | 0x6b4758 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x5b, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x5b, 4) | inferred |
| 65 | 0x6b4758 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x5b, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x5b, 4) | inferred |
| 66 | 0x6b4758 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x5b, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x5b, 4) | inferred |
| 67 | 0x6b475c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 68 | 0x6b4760 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 69 | 0x6b4764 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000062d, 8) | exact |
| 70 | 0x6b4764 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100001b3, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 71 | 0x6b4764 | (unique, 0x10000090, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6b4764 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100004c5, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 73 | 0x6b4764 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6b4764 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100004d5, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 75 | 0x6b4764 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x4, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004d5, 8), (const, 0x4, 8) | inferred |
| 76 | 0x6b4764 | (unique, 0x100004e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e5, 4) | (const, 0x1b1, 4), (unique, 0x100004cd, 8) | exact |
| 77 | 0x6b4764 | (unique, 0x100004e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e9, 4) | (const, 0x1b1, 4), (unique, 0x100004dd, 8) | exact |
| 78 | 0x6b4764 | (unique, 0x1000062d, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000090, 8) | inferred |
| 79 | 0x6b476c | *((unique, 0x10000635, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000635, 8), (register, 0x5008, 8) | exact |
| 80 | 0x6b476c | *((unique, 0x100004f5, 8)) = (unique, 0x100004e5, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f5, 8), (unique, 0x100004e5, 4) | exact |
| 81 | 0x6b476c | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x35a, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x35a, 4) | inferred |
| 82 | 0x6b476c | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x35b, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x35b, 4) | inferred |
| 83 | 0x6b476c | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x35a, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x35a, 4) | inferred |
| 84 | 0x6b476c | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x35b, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x35b, 4) | inferred |
| 85 | 0x6b476c | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x35a, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x35a, 4) | inferred |
| 86 | 0x6b476c | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x35b, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x35b, 4) | inferred |
| 87 | 0x6b476c | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x35a, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x35a, 4) | inferred |
| 88 | 0x6b476c | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x35b, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x35b, 4) | inferred |
| 89 | 0x6b476c | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x35a, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x35a, 4) | inferred |
| 90 | 0x6b476c | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x35b, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x35b, 4) | inferred |
| 91 | 0x6b476c | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x35a, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x35a, 4) | inferred |
| 92 | 0x6b476c | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x35b, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x35b, 4) | inferred |
| 93 | 0x6b476c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 94 | 0x6b476c | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6b476c | (unique, 0x100004ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004ed, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 96 | 0x6b476c | (unique, 0x100004f5, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6b476c | (unique, 0x100004fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 98 | 0x6b476c | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x4, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004fd, 8), (const, 0x4, 8) | inferred |
| 99 | 0x6b476c | *((unique, 0x10000505, 8)) = (unique, 0x100004e9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000505, 8), (unique, 0x100004e9, 4) | exact |
| 100 | 0x6b476c | (unique, 0x10000635, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000635, 8) | (unique, 0x100000b0, 8) | inferred |
| 101 | 0x6b4770 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000063d, 8) | exact |
| 102 | 0x6b4770 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100001e3, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 103 | 0x6b4770 | (unique, 0x10000098, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (unique, 0x100001e3, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6b4770 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000050d, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 105 | 0x6b4770 | (unique, 0x10000515, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x1000050d, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6b4770 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000051d, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 107 | 0x6b4770 | (unique, 0x10000525, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x4, 8)) | (unique, 0x10000525, 8) | (unique, 0x1000051d, 8), (const, 0x4, 8) | inferred |
| 108 | 0x6b4770 | (unique, 0x1000052d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000052d, 4) | (const, 0x1b1, 4), (unique, 0x10000515, 8) | exact |
| 109 | 0x6b4770 | (unique, 0x10000531, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000531, 4) | (const, 0x1b1, 4), (unique, 0x10000525, 8) | exact |
| 110 | 0x6b4770 | (unique, 0x1000063d, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000098, 8) | inferred |
| 111 | 0x6b4774 | *((unique, 0x10000645, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000645, 8), (register, 0x5008, 8) | exact |
| 112 | 0x6b4774 | *((unique, 0x1000053d, 8)) = (unique, 0x1000052d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053d, 8), (unique, 0x1000052d, 4) | exact |
| 113 | 0x6b4774 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x35d, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x35d, 4) | inferred |
| 114 | 0x6b4774 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x35e, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x35e, 4) | inferred |
| 115 | 0x6b4774 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x35d, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x35d, 4) | inferred |
| 116 | 0x6b4774 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x35e, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x35e, 4) | inferred |
| 117 | 0x6b4774 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x35d, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x35d, 4) | inferred |
| 118 | 0x6b4774 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x35e, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x35e, 4) | inferred |
| 119 | 0x6b4774 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x35d, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x35d, 4) | inferred |
| 120 | 0x6b4774 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x35e, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x35e, 4) | inferred |
| 121 | 0x6b4774 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x35d, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x35d, 4) | inferred |
| 122 | 0x6b4774 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x35e, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x35e, 4) | inferred |
| 123 | 0x6b4774 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x35d, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x35d, 4) | inferred |
| 124 | 0x6b4774 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x35e, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x35e, 4) | inferred |
| 125 | 0x6b4774 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 126 | 0x6b4774 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6b4774 | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x6b4774 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6b4774 | (unique, 0x10000545, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 130 | 0x6b4774 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x4, 8)) | (unique, 0x1000054d, 8) | (unique, 0x10000545, 8), (const, 0x4, 8) | inferred |
| 131 | 0x6b4774 | *((unique, 0x1000054d, 8)) = (unique, 0x10000531, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054d, 8), (unique, 0x10000531, 4) | exact |
| 132 | 0x6b4774 | (unique, 0x10000645, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000645, 8) | (unique, 0x100000b8, 8) | inferred |
| 133 | 0x6b4778 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000064d, 8) | exact |
| 134 | 0x6b4778 | (unique, 0x10000213, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000213, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 135 | 0x6b4778 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6b4778 | (unique, 0x10000555, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000555, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 137 | 0x6b4778 | (unique, 0x1000055d, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x10000555, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6b4778 | (unique, 0x10000565, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000565, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 139 | 0x6b4778 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x4, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x4, 8) | inferred |
| 140 | 0x6b4778 | (unique, 0x10000575, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000575, 4) | (const, 0x1b1, 4), (unique, 0x1000055d, 8) | exact |
| 141 | 0x6b4778 | (unique, 0x10000579, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000579, 4) | (const, 0x1b1, 4), (unique, 0x1000056d, 8) | exact |
| 142 | 0x6b4778 | (unique, 0x1000064d, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x100000a0, 8) | inferred |
| 143 | 0x6b477c | *((unique, 0x10000655, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000655, 8), (register, 0x5008, 8) | exact |
| 144 | 0x6b477c | *((unique, 0x10000585, 8)) = (unique, 0x10000575, 4) |  | (const, 0x1b1, 4), (unique, 0x10000585, 8), (unique, 0x10000575, 4) | exact |
| 145 | 0x6b477c | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x360, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x360, 4) | inferred |
| 146 | 0x6b477c | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x361, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x361, 4) | inferred |
| 147 | 0x6b477c | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x360, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x360, 4) | inferred |
| 148 | 0x6b477c | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x361, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x361, 4) | inferred |
| 149 | 0x6b477c | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x360, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x360, 4) | inferred |
| 150 | 0x6b477c | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x361, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x361, 4) | inferred |
| 151 | 0x6b477c | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x360, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x360, 4) | inferred |
| 152 | 0x6b477c | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x361, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x361, 4) | inferred |
| 153 | 0x6b477c | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x360, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x360, 4) | inferred |
| 154 | 0x6b477c | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x361, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x361, 4) | inferred |
| 155 | 0x6b477c | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x360, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x360, 4) | inferred |
| 156 | 0x6b477c | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x361, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x361, 4) | inferred |
| 157 | 0x6b477c | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 158 | 0x6b477c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 159 | 0x6b477c | (unique, 0x1000057d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000057d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 160 | 0x6b477c | (unique, 0x10000585, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x1000057d, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6b477c | (unique, 0x1000058d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000058d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 162 | 0x6b477c | (unique, 0x10000595, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x4, 8)) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (const, 0x4, 8) | inferred |
| 163 | 0x6b477c | *((unique, 0x10000595, 8)) = (unique, 0x10000579, 4) |  | (const, 0x1b1, 4), (unique, 0x10000595, 8), (unique, 0x10000579, 4) | exact |
| 164 | 0x6b477c | (unique, 0x10000655, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10000655, 8) | (unique, 0x100000c0, 8) | inferred |
| 165 | 0x6b4780 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000065d, 8) | exact |
| 166 | 0x6b4780 | (unique, 0x10000243, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6b4780 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6b4780 | (unique, 0x1000059d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6b4780 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0x1000059d, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6b4780 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6b4780 | (unique, 0x100005b5, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x4, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100005ad, 8), (const, 0x4, 8) | inferred |
| 172 | 0x6b4780 | (unique, 0x100005bd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005bd, 4) | (const, 0x1b1, 4), (unique, 0x100005a5, 8) | exact |
| 173 | 0x6b4780 | (unique, 0x100005c1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005c1, 4) | (const, 0x1b1, 4), (unique, 0x100005b5, 8) | exact |
| 174 | 0x6b4780 | (unique, 0x1000065d, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x1000065d, 8) | (unique, 0x100000a8, 8) | inferred |
| 175 | 0x6b4784 | *((unique, 0x10000665, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000665, 8), (register, 0x5008, 8) | exact |
| 176 | 0x6b4784 | *((unique, 0x100005cd, 8)) = (unique, 0x100005bd, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cd, 8), (unique, 0x100005bd, 4) | exact |
| 177 | 0x6b4784 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x363, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x363, 4) | inferred |
| 178 | 0x6b4784 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x364, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x364, 4) | inferred |
| 179 | 0x6b4784 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x363, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x363, 4) | inferred |
| 180 | 0x6b4784 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x364, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x364, 4) | inferred |
| 181 | 0x6b4784 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x363, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x363, 4) | inferred |
| 182 | 0x6b4784 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x364, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x364, 4) | inferred |
| 183 | 0x6b4784 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x363, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x363, 4) | inferred |
| 184 | 0x6b4784 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x364, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x364, 4) | inferred |
| 185 | 0x6b4784 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x363, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x363, 4) | inferred |
| 186 | 0x6b4784 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x364, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x364, 4) | inferred |
| 187 | 0x6b4784 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x363, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x363, 4) | inferred |
| 188 | 0x6b4784 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x364, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x364, 4) | inferred |
| 189 | 0x6b4784 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6b4784 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6b4784 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6b4784 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6b4784 | (unique, 0x100005d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6b4784 | (unique, 0x100005dd, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x4, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100005d5, 8), (const, 0x4, 8) | inferred |
| 195 | 0x6b4784 | *((unique, 0x100005dd, 8)) = (unique, 0x100005c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005dd, 8), (unique, 0x100005c1, 4) | exact |
| 196 | 0x6b4784 | (unique, 0x10000665, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000665, 8) | (unique, 0x100000c8, 8) | inferred |
| 197 | 0x6b4788 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 198 | 0x6b4788 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x7f, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x7f, 4) | inferred |
| 199 | 0x6b4788 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x7f, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x7f, 4) | inferred |
| 200 | 0x6b4788 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x7f, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x7f, 4) | inferred |
| 201 | 0x6b4788 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x7f, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x7f, 4) | inferred |
| 202 | 0x6b4788 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x7f, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x7f, 4) | inferred |
| 203 | 0x6b4788 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x7f, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x7f, 4) | inferred |
| 204 | 0x6b478c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x6b4790 | if ((register, 0x100, 1)) goto (ram, 0x6b47c0, 1) |  | (ram, 0x6b47c0, 1), (register, 0x100, 1) | inferred |
| 206 | 0x6b4798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000273, 8) | exact |
| 207 | 0x6b4798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 208 | 0x6b4798 | (unique, 0x10000273, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6b47a0 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x6b47a8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 211 | 0x6b47ac | (register, 0x100, 1) = float_lessequal((ram, 0x98c1ec, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (ram, 0x98c1ec, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x6b47b0 | if ((register, 0x100, 1)) goto (ram, 0x6b47f8, 1) |  | (ram, 0x6b47f8, 1), (register, 0x100, 1) | inferred |
| 213 | 0x6b47b4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 214 | 0x6b47bc | branch((ram, 0x6b4878, 1)) |  | (ram, 0x6b4878, 1) | inferred |
| 215 | 0x6b47c0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 216 | 0x6b47c4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x6b47c8 | *((unique, 0x10000283, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x5020, 4) | exact |
| 218 | 0x6b47c8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 219 | 0x6b47c8 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x289, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x289, 4) | inferred |
| 220 | 0x6b47c8 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x28b, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x28b, 4) | inferred |
| 221 | 0x6b47c8 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x289, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x289, 4) | inferred |
| 222 | 0x6b47c8 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x28b, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x28b, 4) | inferred |
| 223 | 0x6b47c8 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x289, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x289, 4) | inferred |
| 224 | 0x6b47c8 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x28b, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x28b, 4) | inferred |
| 225 | 0x6b47c8 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x289, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x289, 4) | inferred |
| 226 | 0x6b47c8 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x28b, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x28b, 4) | inferred |
| 227 | 0x6b47c8 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x289, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x289, 4) | inferred |
| 228 | 0x6b47c8 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x28b, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x28b, 4) | inferred |
| 229 | 0x6b47c8 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x289, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x289, 4) | inferred |
| 230 | 0x6b47c8 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x28b, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x28b, 4) | inferred |
| 231 | 0x6b47c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 232 | 0x6b47c8 | (unique, 0x10000283, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6b47c8 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 234 | 0x6b47c8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000028b, 8), (const, 0x4, 8) | inferred |
| 235 | 0x6b47dc | (unique, 0x2800, 1) = float_less((ram, 0x98c1e4, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (ram, 0x98c1e4, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x6b47dc | if ((unique, 0x2800, 1)) goto (ram, 0x6b47ec, 1) |  | (ram, 0x6b47ec, 1), (unique, 0x2800, 1) | inferred |
| 237 | 0x6b47dc | (unique, 0x10000601, 4) = copy((ram, 0x98c1e4, 4)) | (unique, 0x10000601, 4) | (ram, 0x98c1e4, 4) | inferred |
| 238 | 0x6b47e4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (ram, 0x98c1e8, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (ram, 0x98c1e8, 4) | inferred |
| 239 | 0x6b47e8 | if ((register, 0x100, 1)) goto (ram, 0x6b4808, 1) |  | (ram, 0x6b4808, 1), (register, 0x100, 1) | inferred |
| 240 | 0x6b47e8 | (unique, 0x100005fd, 4) = copy((ram, 0x98c1e8, 4)) | (unique, 0x100005fd, 4) | (ram, 0x98c1e8, 4) | inferred |
| 241 | 0x6b47ec | (register, 0x5040, 4) = phi((unique, 0x10000601, 4), (unique, 0x100005fd, 4)) | (register, 0x5040, 4) | (unique, 0x10000601, 4), (unique, 0x100005fd, 4) | inferred |
| 242 | 0x6b47ec | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x6b47f0 | *((unique, 0x100002a3, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (register, 0x5040, 4) | exact |
| 244 | 0x6b47f0 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x2bc, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x2bc, 4) | inferred |
| 245 | 0x6b47f0 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x2bc, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x2bc, 4) | inferred |
| 246 | 0x6b47f0 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x2bc, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x2bc, 4) | inferred |
| 247 | 0x6b47f0 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x2bc, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x2bc, 4) | inferred |
| 248 | 0x6b47f0 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x2bc, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x2bc, 4) | inferred |
| 249 | 0x6b47f0 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x2bc, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x2bc, 4) | inferred |
| 250 | 0x6b47f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 251 | 0x6b47f0 | (unique, 0x100002a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6b47f4 | branch((ram, 0x6b480c, 1)) |  | (ram, 0x6b480c, 1) | inferred |
| 253 | 0x6b47f8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x6b47fc | if ((register, 0x100, 1)) goto (ram, 0x6b486c, 1) |  | (ram, 0x6b486c, 1), (register, 0x100, 1) | inferred |
| 255 | 0x6b4800 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x98c1ec, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98c1ec, 4) | inferred |
| 256 | 0x6b4804 | branch((ram, 0x6b4874, 1)) |  | (ram, 0x6b4874, 1) | inferred |
| 257 | 0x6b4808 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 258 | 0x6b480c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 259 | 0x6b480c | (ram, 0x98c1e4, 4) = phi((ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4) | inferred |
| 260 | 0x6b480c | (ram, 0x98c1e8, 4) = phi((ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4) | inferred |
| 261 | 0x6b480c | (ram, 0x98c1ec, 4) = phi((ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4) | inferred |
| 262 | 0x6b480c | (ram, 0x98c1f0, 4) = phi((ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4) | inferred |
| 263 | 0x6b480c | (ram, 0x98c1f4, 4) = phi((ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4) | inferred |
| 264 | 0x6b480c | (ram, 0x98c1f8, 4) = phi((ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4) | inferred |
| 265 | 0x6b4814 | (unique, 0x2800, 1) = float_less((ram, 0x98c1f0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (ram, 0x98c1f0, 4), (register, 0x5000, 4) | inferred |
| 266 | 0x6b4814 | if ((unique, 0x2800, 1)) goto (ram, 0x6b4824, 1) |  | (ram, 0x6b4824, 1), (unique, 0x2800, 1) | inferred |
| 267 | 0x6b4814 | (unique, 0x100005f9, 4) = copy((ram, 0x98c1f0, 4)) | (unique, 0x100005f9, 4) | (ram, 0x98c1f0, 4) | inferred |
| 268 | 0x6b481c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x98c1f4, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x98c1f4, 4) | inferred |
| 269 | 0x6b4820 | if ((register, 0x100, 1)) goto (ram, 0x6b482c, 1) |  | (ram, 0x6b482c, 1), (register, 0x100, 1) | inferred |
| 270 | 0x6b4820 | (unique, 0x100005f5, 4) = copy((ram, 0x98c1f4, 4)) | (unique, 0x100005f5, 4) | (ram, 0x98c1f4, 4) | inferred |
| 271 | 0x6b4824 | (register, 0x5020, 4) = phi((unique, 0x100005f9, 4), (unique, 0x100005f5, 4)) | (register, 0x5020, 4) | (unique, 0x100005f9, 4), (unique, 0x100005f5, 4) | inferred |
| 272 | 0x6b4824 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 273 | 0x6b4828 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 274 | 0x6b4828 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x2eb, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x2eb, 4) | inferred |
| 275 | 0x6b4828 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x2eb, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x2eb, 4) | inferred |
| 276 | 0x6b4828 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x2eb, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x2eb, 4) | inferred |
| 277 | 0x6b4828 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x2eb, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x2eb, 4) | inferred |
| 278 | 0x6b4828 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x2eb, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x2eb, 4) | inferred |
| 279 | 0x6b4828 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x2eb, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x2eb, 4) | inferred |
| 280 | 0x6b4828 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 281 | 0x6b4828 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ab, 8), (const, 0x4, 8) | inferred |
| 282 | 0x6b482c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 283 | 0x6b482c | (ram, 0x98c1e4, 4) = phi((ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4) | inferred |
| 284 | 0x6b482c | (ram, 0x98c1e8, 4) = phi((ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4) | inferred |
| 285 | 0x6b482c | (ram, 0x98c1ec, 4) = phi((ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4) | inferred |
| 286 | 0x6b482c | (ram, 0x98c1f0, 4) = phi((ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4) | inferred |
| 287 | 0x6b482c | (ram, 0x98c1f4, 4) = phi((ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4) | inferred |
| 288 | 0x6b482c | (ram, 0x98c1f8, 4) = phi((ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4) | inferred |
| 289 | 0x6b4834 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 290 | 0x6b483c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 291 | 0x6b483c | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 292 | 0x6b483c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 293 | 0x6b483c | if ((register, 0x108, 1)) goto (ram, 0x6b4840, 1) |  | (ram, 0x6b4840, 1), (register, 0x108, 1) | inferred |
| 294 | 0x6b483c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 295 | 0x6b483c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 296 | 0x6b483c | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 297 | 0x6b483c | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 298 | 0x6b483c | if ((unique, 0x1000014e, 1)) goto (ram, 0x6b4840, 1) |  | (ram, 0x6b4840, 1), (unique, 0x1000014e, 1) | inferred |
| 299 | 0x6b483c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f666666, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f666666, 4) | inferred |
| 300 | 0x6b483c | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x3f666666, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x3f666666, 4) | inferred |
| 301 | 0x6b483c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 302 | 0x6b483c | (unique, 0x1000014e, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000014e, 1) | (unique, 0x1b500, 1) | inferred |
| 303 | 0x6b4840 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 304 | 0x6b4840 | if ((unique, 0x10000150, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000150, 1) | inferred |
| 305 | 0x6b4840 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 306 | 0x6b4840 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 307 | 0x6b4840 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 308 | 0x6b4840 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 309 | 0x6b4840 | (unique, 0x10000150, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000150, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 310 | 0x6b4840 | (unique, 0x1000060d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000060d, 4) | (register, 0x4048, 4) | inferred |
| 311 | 0x6b4840 | (unique, 0x10000611, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000611, 4) | (register, 0x4040, 4) | inferred |
| 312 | 0x6b4844 | (unique, 0x31500, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 313 | 0x6b4844 | if ((unique, 0x31500, 1)) goto (ram, 0x6b4864, 1) |  | (ram, 0x6b4864, 1), (unique, 0x31500, 1) | inferred |
| 314 | 0x6b4844 | (register, 0x4048, 4) = phi((unique, 0x10000609, 4), (unique, 0x1000060d, 4), (unique, 0x10000611, 4)) | (register, 0x4048, 4) | (unique, 0x10000609, 4), (unique, 0x1000060d, 4), (unique, 0x100006... | inferred |
| 315 | 0x6b4844 | (ram, 0x98c1e4, 4) = phi((ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4) | inferred |
| 316 | 0x6b4844 | (ram, 0x98c1e8, 4) = phi((ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4) | inferred |
| 317 | 0x6b4844 | (ram, 0x98c1ec, 4) = phi((ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4) | inferred |
| 318 | 0x6b4844 | (ram, 0x98c1f0, 4) = phi((ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4) | inferred |
| 319 | 0x6b4844 | (ram, 0x98c1f4, 4) = phi((ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4) | inferred |
| 320 | 0x6b4844 | (ram, 0x98c1f8, 4) = phi((ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4) | inferred |
| 321 | 0x6b4848 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 322 | 0x6b484c | if ((register, 0x108, 1)) goto (ram, 0x6b485c, 1) |  | (ram, 0x6b485c, 1), (register, 0x108, 1) | inferred |
| 323 | 0x6b4850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x6b4850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 325 | 0x6b4854 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 326 | 0x6b4858 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 327 | 0x6b4858 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x251, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x251, 4) | inferred |
| 328 | 0x6b4858 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x251, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x251, 4) | inferred |
| 329 | 0x6b4858 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x251, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x251, 4) | inferred |
| 330 | 0x6b4858 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x251, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x251, 4) | inferred |
| 331 | 0x6b4858 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x251, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x251, 4) | inferred |
| 332 | 0x6b4858 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x251, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x251, 4) | inferred |
| 333 | 0x6b4858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 334 | 0x6b485c | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 335 | 0x6b485c | (ram, 0x98c1e4, 4) = phi((ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4) | inferred |
| 336 | 0x6b485c | (ram, 0x98c1e8, 4) = phi((ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4) | inferred |
| 337 | 0x6b485c | (ram, 0x98c1ec, 4) = phi((ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4) | inferred |
| 338 | 0x6b485c | (ram, 0x98c1f0, 4) = phi((ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4) | inferred |
| 339 | 0x6b485c | (ram, 0x98c1f4, 4) = phi((ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4) | inferred |
| 340 | 0x6b485c | (ram, 0x98c1f8, 4) = phi((ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4) | inferred |
| 341 | 0x6b4860 | branch((ram, 0x6b48f8, 1)) |  | (ram, 0x6b48f8, 1) | inferred |
| 342 | 0x6b4864 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 343 | 0x6b4868 | branch((ram, 0x6b48f8, 1)) |  | (ram, 0x6b48f8, 1) | inferred |
| 344 | 0x6b486c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x6b486c | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4a04, 1) |  | (ram, 0x6b4a04, 1), (unique, 0x2b00, 1) | inferred |
| 346 | 0x6b4870 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0x98c1ec, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98c1ec, 4) | inferred |
| 347 | 0x6b4874 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 348 | 0x6b4874 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x6b4878 | *((unique, 0x100002d3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (register, 0x5000, 4) | exact |
| 350 | 0x6b4878 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 351 | 0x6b4878 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 352 | 0x6b4878 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0xbc, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0xbc, 4) | inferred |
| 353 | 0x6b4878 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0xbc, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0xbc, 4) | inferred |
| 354 | 0x6b4878 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0xbc, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0xbc, 4) | inferred |
| 355 | 0x6b4878 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0xbc, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0xbc, 4) | inferred |
| 356 | 0x6b4878 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0xbc, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0xbc, 4) | inferred |
| 357 | 0x6b4878 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0xbc, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0xbc, 4) | inferred |
| 358 | 0x6b4878 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 359 | 0x6b4878 | (unique, 0x100002d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6b4878 | (unique, 0x10000605, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000605, 4) | (register, 0x5000, 4) | inferred |
| 361 | 0x6b487c | (register, 0x5000, 4) = phi((unique, 0x10000605, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000605, 4), (register, 0x5000, 4) | inferred |
| 362 | 0x6b487c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 363 | 0x6b487c | (ram, 0x98c1e4, 4) = phi((ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4) | inferred |
| 364 | 0x6b487c | (ram, 0x98c1e8, 4) = phi((ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4) | inferred |
| 365 | 0x6b487c | (ram, 0x98c1ec, 4) = phi((ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4) | inferred |
| 366 | 0x6b487c | (ram, 0x98c1f0, 4) = phi((ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4) | inferred |
| 367 | 0x6b487c | (ram, 0x98c1f4, 4) = phi((ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4) | inferred |
| 368 | 0x6b487c | (ram, 0x98c1f8, 4) = phi((ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4) | inferred |
| 369 | 0x6b4884 | (unique, 0x2800, 1) = float_less((ram, 0x98c1e4, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (ram, 0x98c1e4, 4), (register, 0x5000, 4) | inferred |
| 370 | 0x6b4884 | if ((unique, 0x2800, 1)) goto (ram, 0x6b4894, 1) |  | (ram, 0x6b4894, 1), (unique, 0x2800, 1) | inferred |
| 371 | 0x6b4884 | (unique, 0x100005f1, 4) = copy((ram, 0x98c1e4, 4)) | (unique, 0x100005f1, 4) | (ram, 0x98c1e4, 4) | inferred |
| 372 | 0x6b488c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x98c1e8, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x98c1e8, 4) | inferred |
| 373 | 0x6b4890 | if ((register, 0x100, 1)) goto (ram, 0x6b489c, 1) |  | (ram, 0x6b489c, 1), (register, 0x100, 1) | inferred |
| 374 | 0x6b4890 | (unique, 0x100005ed, 4) = copy((ram, 0x98c1e8, 4)) | (unique, 0x100005ed, 4) | (ram, 0x98c1e8, 4) | inferred |
| 375 | 0x6b4894 | (register, 0x5020, 4) = phi((unique, 0x100005f1, 4), (unique, 0x100005ed, 4)) | (register, 0x5020, 4) | (unique, 0x100005f1, 4), (unique, 0x100005ed, 4) | inferred |
| 376 | 0x6b4894 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 377 | 0x6b4898 | *((unique, 0x100002e3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e3, 8), (register, 0x5020, 4) | exact |
| 378 | 0x6b4898 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0xea, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0xea, 4) | inferred |
| 379 | 0x6b4898 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0xea, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0xea, 4) | inferred |
| 380 | 0x6b4898 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0xea, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0xea, 4) | inferred |
| 381 | 0x6b4898 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0xea, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0xea, 4) | inferred |
| 382 | 0x6b4898 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0xea, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0xea, 4) | inferred |
| 383 | 0x6b4898 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0xea, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0xea, 4) | inferred |
| 384 | 0x6b4898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 385 | 0x6b4898 | (unique, 0x100002e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x6b489c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x6b489c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 388 | 0x6b489c | (ram, 0x98c1e4, 4) = phi((ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4) | inferred |
| 389 | 0x6b489c | (ram, 0x98c1e8, 4) = phi((ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4) | inferred |
| 390 | 0x6b489c | (ram, 0x98c1ec, 4) = phi((ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4) | inferred |
| 391 | 0x6b489c | (ram, 0x98c1f0, 4) = phi((ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4) | inferred |
| 392 | 0x6b489c | (ram, 0x98c1f4, 4) = phi((ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4) | inferred |
| 393 | 0x6b489c | (ram, 0x98c1f8, 4) = phi((ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4) | inferred |
| 394 | 0x6b489c | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 395 | 0x6b489c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002eb, 8), (const, 0x4, 8) | inferred |
| 396 | 0x6b48a4 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 397 | 0x6b48a8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 398 | 0x6b48ac | (register, 0x100, 1) = float_less((register, 0x5040, 4), (ram, 0x98c1f8, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0x98c1f8, 4) | inferred |
| 399 | 0x6b48b0 | if ((register, 0x100, 1)) goto (ram, 0x6b48d0, 1) |  | (ram, 0x6b48d0, 1), (register, 0x100, 1) | inferred |
| 400 | 0x6b48b0 | (unique, 0x10000615, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000615, 4) | (register, 0x5020, 4) | inferred |
| 401 | 0x6b48b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 402 | 0x6b48b8 | if ((register, 0x100, 1)) goto (ram, 0x6b48c4, 1) |  | (ram, 0x6b48c4, 1), (register, 0x100, 1) | inferred |
| 403 | 0x6b48bc | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (ram, 0x98c1f8, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (ram, 0x98c1f8, 4) | inferred |
| 404 | 0x6b48c0 | branch((ram, 0x6b48cc, 1)) |  | (ram, 0x6b48cc, 1) | inferred |
| 405 | 0x6b48c4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 406 | 0x6b48c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b48d8, 1) |  | (ram, 0x6b48d8, 1), (unique, 0x2b00, 1) | inferred |
| 407 | 0x6b48c8 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (ram, 0x98c1f8, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (ram, 0x98c1f8, 4) | inferred |
| 408 | 0x6b48cc | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 409 | 0x6b48cc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 410 | 0x6b48cc | (unique, 0x10000619, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000619, 4) | (register, 0x5100, 4) | inferred |
| 411 | 0x6b48d0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 412 | 0x6b48d0 | (unique, 0x1000061d, 4) = phi((unique, 0x10000615, 4), (unique, 0x10000619, 4)) | (unique, 0x1000061d, 4) | (unique, 0x10000615, 4), (unique, 0x10000619, 4) | inferred |
| 413 | 0x6b48d0 | (register, 0x5100, 4) = copy((unique, 0x1000061d, 4)) | (register, 0x5100, 4) | (unique, 0x1000061d, 4) | inferred |
| 414 | 0x6b48d4 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 415 | 0x6b48d4 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x128, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x128, 4) | inferred |
| 416 | 0x6b48d4 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x128, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x128, 4) | inferred |
| 417 | 0x6b48d4 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x128, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x128, 4) | inferred |
| 418 | 0x6b48d4 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x128, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x128, 4) | inferred |
| 419 | 0x6b48d4 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x128, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x128, 4) | inferred |
| 420 | 0x6b48d4 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x128, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x128, 4) | inferred |
| 421 | 0x6b48d4 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 422 | 0x6b48d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0x4, 8) | inferred |
| 423 | 0x6b48d8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 424 | 0x6b48d8 | (register, 0x5000, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 425 | 0x6b48d8 | (ram, 0x98c1e4, 4) = phi((ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4) | inferred |
| 426 | 0x6b48d8 | (ram, 0x98c1e8, 4) = phi((ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4) | inferred |
| 427 | 0x6b48d8 | (ram, 0x98c1ec, 4) = phi((ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4) | inferred |
| 428 | 0x6b48d8 | (ram, 0x98c1f0, 4) = phi((ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4) | inferred |
| 429 | 0x6b48d8 | (ram, 0x98c1f4, 4) = phi((ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4) | inferred |
| 430 | 0x6b48d8 | (ram, 0x98c1f8, 4) = phi((ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4) | inferred |
| 431 | 0x6b48e0 | (unique, 0x2800, 1) = float_less((ram, 0x98c1f0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (ram, 0x98c1f0, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x6b48e0 | if ((unique, 0x2800, 1)) goto (ram, 0x6b48f0, 1) |  | (ram, 0x6b48f0, 1), (unique, 0x2800, 1) | inferred |
| 433 | 0x6b48e0 | (unique, 0x100005e9, 4) = copy((ram, 0x98c1f0, 4)) | (unique, 0x100005e9, 4) | (ram, 0x98c1f0, 4) | inferred |
| 434 | 0x6b48e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x98c1f4, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x98c1f4, 4) | inferred |
| 435 | 0x6b48ec | if ((register, 0x100, 1)) goto (ram, 0x6b4844, 1) |  | (ram, 0x6b4844, 1), (register, 0x100, 1) | inferred |
| 436 | 0x6b48ec | (unique, 0x100005e5, 4) = copy((ram, 0x98c1f4, 4)) | (unique, 0x100005e5, 4) | (ram, 0x98c1f4, 4) | inferred |
| 437 | 0x6b48ec | (unique, 0x10000609, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000609, 4) | (register, 0x4048, 4) | inferred |
| 438 | 0x6b48f0 | (register, 0x5020, 4) = phi((unique, 0x100005e9, 4), (unique, 0x100005e5, 4)) | (register, 0x5020, 4) | (unique, 0x100005e9, 4), (unique, 0x100005e5, 4) | inferred |
| 439 | 0x6b48f0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 440 | 0x6b48f4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 441 | 0x6b48f4 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x156, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x156, 4) | inferred |
| 442 | 0x6b48f4 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x156, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x156, 4) | inferred |
| 443 | 0x6b48f4 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x156, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x156, 4) | inferred |
| 444 | 0x6b48f4 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x156, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x156, 4) | inferred |
| 445 | 0x6b48f4 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x156, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x156, 4) | inferred |
| 446 | 0x6b48f4 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x156, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x156, 4) | inferred |
| 447 | 0x6b48f4 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 448 | 0x6b48f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0x4, 8) | inferred |
| 449 | 0x6b48f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 450 | 0x6b48f8 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 451 | 0x6b48f8 | (ram, 0x98c1e4, 4) = phi((ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4), (ram, 0x98c1e4, 4) | inferred |
| 452 | 0x6b48f8 | (ram, 0x98c1e8, 4) = phi((ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4), (ram, 0x98c1e8, 4) | inferred |
| 453 | 0x6b48f8 | (ram, 0x98c1ec, 4) = phi((ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4), (ram, 0x98c1ec, 4) | inferred |
| 454 | 0x6b48f8 | (ram, 0x98c1f0, 4) = phi((ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4), (ram, 0x98c1f0, 4) | inferred |
| 455 | 0x6b48f8 | (ram, 0x98c1f4, 4) = phi((ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4), (ram, 0x98c1f4, 4) | inferred |
| 456 | 0x6b48f8 | (ram, 0x98c1f8, 4) = phi((ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4), (ram, 0x98c1f8, 4) | inferred |
| 457 | 0x6b48f8 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x6b48fc | (unique, 0x1000066d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000066d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x6b48fc | (unique, 0x10000423, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 460 | 0x6b48fc | (unique, 0x10000495, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 461 | 0x6b48fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000495, 8), (const, 0x20, 8) | inferred |
| 462 | 0x6b48fc | (register, 0x4000, 8) = cast((unique, 0x1000066d, 8)) | (register, 0x4000, 8) | (unique, 0x1000066d, 8) | inferred |
| 463 | 0x6b4900 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 464 | 0x6b4900 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x15c, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x15c, 4) | inferred |
| 465 | 0x6b4900 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x15c, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x15c, 4) | inferred |
| 466 | 0x6b4900 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x15c, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x15c, 4) | inferred |
| 467 | 0x6b4900 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x15c, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x15c, 4) | inferred |
| 468 | 0x6b4900 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x15c, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x15c, 4) | inferred |
| 469 | 0x6b4900 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x15c, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x15c, 4) | inferred |
| 470 | 0x6b4904 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x6b4904 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x15e, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x15e, 4) | inferred |
| 472 | 0x6b4904 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x15e, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x15e, 4) | inferred |
| 473 | 0x6b4904 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x15e, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x15e, 4) | inferred |
| 474 | 0x6b4904 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x15e, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x15e, 4) | inferred |
| 475 | 0x6b4904 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x15e, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x15e, 4) | inferred |
| 476 | 0x6b4904 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x15e, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x15e, 4) | inferred |
| 477 | 0x6b4908 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 478 | 0x6b4908 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 479 | 0x6b4908 | (unique, 0x10000323, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 480 | 0x6b4908 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000323, 8), (const, 0x20, 8) | inferred |
| 481 | 0x6b4908 | (unique, 0x10000333, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 482 | 0x6b4908 | (unique, 0x1000033b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 483 | 0x6b4908 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x20, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x20, 8) | inferred |
| 484 | 0x6b4908 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000343, 8), (const, 0x4, 8) | inferred |
| 485 | 0x6b490c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 486 | 0x6b4910 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 487 | 0x6b4914 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 488 | 0x6b4914 | (ram, 0x98c1e4, 4) = indirect((ram, 0x98c1e4, 4), (const, 0x176, 4)) | (ram, 0x98c1e4, 4) | (ram, 0x98c1e4, 4), (const, 0x176, 4) | inferred |
| 489 | 0x6b4914 | (ram, 0x98c1e8, 4) = indirect((ram, 0x98c1e8, 4), (const, 0x176, 4)) | (ram, 0x98c1e8, 4) | (ram, 0x98c1e8, 4), (const, 0x176, 4) | inferred |
| 490 | 0x6b4914 | (ram, 0x98c1ec, 4) = indirect((ram, 0x98c1ec, 4), (const, 0x176, 4)) | (ram, 0x98c1ec, 4) | (ram, 0x98c1ec, 4), (const, 0x176, 4) | inferred |
| 491 | 0x6b4914 | (ram, 0x98c1f0, 4) = indirect((ram, 0x98c1f0, 4), (const, 0x176, 4)) | (ram, 0x98c1f0, 4) | (ram, 0x98c1f0, 4), (const, 0x176, 4) | inferred |
| 492 | 0x6b4914 | (ram, 0x98c1f4, 4) = indirect((ram, 0x98c1f4, 4), (const, 0x176, 4)) | (ram, 0x98c1f4, 4) | (ram, 0x98c1f4, 4), (const, 0x176, 4) | inferred |
| 493 | 0x6b4914 | (ram, 0x98c1f8, 4) = indirect((ram, 0x98c1f8, 4), (const, 0x176, 4)) | (ram, 0x98c1f8, 4) | (ram, 0x98c1f8, 4), (const, 0x176, 4) | inferred |
| 494 | 0x6b4918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 495 | 0x6b4918 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x6b491c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 497 | 0x6b491c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6c4, 8) | inferred |
| 498 | 0x6b4920 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 499 | 0x6b4924 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6b46d4\n0x6b4790"]
    BB1["Block 1\n0x6b47c0\n0x6b47dc"]
    BB2["Block 2\n0x6b47e0\n0x6b47e8"]
    BB3["Block 3\n0x6b47ec\n0x6b47f4"]
    BB4["Block 4\n0x6b4808\n0x6b4808"]
    BB5["Block 5\n0x6b480c\n0x6b4814"]
    BB6["Block 6\n0x6b4818\n0x6b4820"]
    BB7["Block 7\n0x6b4824\n0x6b4828"]
    BB8["Block 8\n0x6b482c\n0x6b483c"]
    BB9["Block 9\n0x6b483c\n0x6b483c"]
    BB10["Block 10\n0x6b483c\n0x6b483c"]
    BB11["Block 11\n0x6b4840\n0x6b4840"]
    BB12["Block 12\n0x6b4840\n0x6b4840"]
    BB13["Block 13\n0x6b4794\n0x6b47b0"]
    BB14["Block 14\n0x6b47f8\n0x6b47fc"]
    BB15["Block 15\n0x6b4800\n0x6b4804"]
    BB16["Block 16\n0x6b486c\n0x6b486c"]
    BB17["Block 17\n0x6b4870\n0x6b4870"]
    BB18["Block 18\n0x6b4874\n0x6b4874"]
    BB19["Block 19\n0x6b4a04\n0x6b4a08"]
    BB20["Block 20\n0x6b47b4\n0x6b47bc"]
    BB21["Block 21\n0x6b4878\n0x6b4878"]
    BB22["Block 22\n0x6b487c\n0x6b4884"]
    BB23["Block 23\n0x6b4888\n0x6b4890"]
    BB24["Block 24\n0x6b4894\n0x6b4898"]
    BB25["Block 25\n0x6b489c\n0x6b48b0"]
    BB26["Block 26\n0x6b48b4\n0x6b48b8"]
    BB27["Block 27\n0x6b48bc\n0x6b48c0"]
    BB28["Block 28\n0x6b48c4\n0x6b48c4"]
    BB29["Block 29\n0x6b48c8\n0x6b48c8"]
    BB30["Block 30\n0x6b48cc\n0x6b48cc"]
    BB31["Block 31\n0x6b48d0\n0x6b48d4"]
    BB32["Block 32\n0x6b48d8\n0x6b48e0"]
    BB33["Block 33\n0x6b48e4\n0x6b48ec"]
    BB34["Block 34\n0x6b4844\n0x6b4844"]
    BB35["Block 35\n0x6b4864\n0x6b4868"]
    BB36["Block 36\n0x6b4848\n0x6b484c"]
    BB37["Block 37\n0x6b4850\n0x6b4858"]
    BB38["Block 38\n0x6b485c\n0x6b4860"]
    BB39["Block 39\n0x6b48f0\n0x6b48f4"]
    BB40["Block 40\n0x6b48f8\n0x6b4934"]
    BB41["Block 41\n0x6b4950\n0x6b4960"]
    BB42["Block 42\n0x6b4938\n0x6b494c"]
    BB43["Block 43\n0x6b4964\n0x6b4a00"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB34
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB34
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB39
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b46d4 | 0x6b4790 | 0 | 2 |
| 1 | 0x6b47c0 | 0x6b47dc | 1 | 2 |
| 2 | 0x6b47e0 | 0x6b47e8 | 1 | 2 |
| 3 | 0x6b47ec | 0x6b47f4 | 2 | 1 |
| 4 | 0x6b4808 | 0x6b4808 | 1 | 1 |
| 5 | 0x6b480c | 0x6b4814 | 2 | 2 |
| 6 | 0x6b4818 | 0x6b4820 | 1 | 2 |
| 7 | 0x6b4824 | 0x6b4828 | 2 | 1 |
| 8 | 0x6b482c | 0x6b483c | 2 | 2 |
| 9 | 0x6b483c | 0x6b483c | 1 | 2 |
| 10 | 0x6b483c | 0x6b483c | 1 | 1 |
| 11 | 0x6b4840 | 0x6b4840 | 3 | 2 |
| 12 | 0x6b4840 | 0x6b4840 | 1 | 1 |
| 13 | 0x6b4794 | 0x6b47b0 | 1 | 2 |
| 14 | 0x6b47f8 | 0x6b47fc | 1 | 2 |
| 15 | 0x6b4800 | 0x6b4804 | 1 | 1 |
| 16 | 0x6b486c | 0x6b486c | 1 | 2 |
| 17 | 0x6b4870 | 0x6b4870 | 1 | 1 |
| 18 | 0x6b4874 | 0x6b4874 | 2 | 1 |
| 19 | 0x6b4a04 | 0x6b4a08 | 1 | 1 |
| 20 | 0x6b47b4 | 0x6b47bc | 1 | 1 |
| 21 | 0x6b4878 | 0x6b4878 | 2 | 1 |
| 22 | 0x6b487c | 0x6b4884 | 2 | 2 |
| 23 | 0x6b4888 | 0x6b4890 | 1 | 2 |
| 24 | 0x6b4894 | 0x6b4898 | 2 | 1 |
| 25 | 0x6b489c | 0x6b48b0 | 2 | 2 |
| 26 | 0x6b48b4 | 0x6b48b8 | 1 | 2 |
| 27 | 0x6b48bc | 0x6b48c0 | 1 | 1 |
| 28 | 0x6b48c4 | 0x6b48c4 | 1 | 2 |
| 29 | 0x6b48c8 | 0x6b48c8 | 1 | 1 |
| 30 | 0x6b48cc | 0x6b48cc | 2 | 1 |
| 31 | 0x6b48d0 | 0x6b48d4 | 2 | 1 |
| 32 | 0x6b48d8 | 0x6b48e0 | 2 | 2 |
| 33 | 0x6b48e4 | 0x6b48ec | 1 | 2 |
| 34 | 0x6b4844 | 0x6b4844 | 3 | 2 |
| 35 | 0x6b4864 | 0x6b4868 | 1 | 1 |
| 36 | 0x6b4848 | 0x6b484c | 1 | 2 |
| 37 | 0x6b4850 | 0x6b4858 | 1 | 1 |
| 38 | 0x6b485c | 0x6b4860 | 2 | 1 |
| 39 | 0x6b48f0 | 0x6b48f4 | 2 | 1 |
| 40 | 0x6b48f8 | 0x6b4934 | 3 | 2 |
| 41 | 0x6b4950 | 0x6b4960 | 1 | 1 |
| 42 | 0x6b4938 | 0x6b494c | 1 | 1 |
| 43 | 0x6b4964 | 0x6b4a00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x6b46d4\n0x6b4793"]
    BB1["Block 1\n0x6b4794\n0x6b47b3"]
    BB2["Block 2\n0x6b47b4\n0x6b47bf"]
    BB3["Block 3\n0x6b47c0\n0x6b47df"]
    BB4["Block 4\n0x6b47e0\n0x6b47eb"]
    BB5["Block 5\n0x6b47ec\n0x6b47f7"]
    BB6["Block 6\n0x6b47f8\n0x6b47ff"]
    BB7["Block 7\n0x6b4800\n0x6b4807"]
    BB8["Block 8\n0x6b4808\n0x6b480b"]
    BB9["Block 9\n0x6b480c\n0x6b4817"]
    BB10["Block 10\n0x6b4818\n0x6b4823"]
    BB11["Block 11\n0x6b4824\n0x6b482b"]
    BB12["Block 12\n0x6b482c\n0x6b4843"]
    BB13["Block 13\n0x6b4844\n0x6b4847"]
    BB14["Block 14\n0x6b4848\n0x6b484f"]
    BB15["Block 15\n0x6b4850\n0x6b485b"]
    BB16["Block 16\n0x6b485c\n0x6b4863"]
    BB17["Block 17\n0x6b4864\n0x6b486b"]
    BB18["Block 18\n0x6b486c\n0x6b486f"]
    BB19["Block 19\n0x6b4870\n0x6b4873"]
    BB20["Block 20\n0x6b4874\n0x6b4877"]
    BB21["Block 21\n0x6b4878\n0x6b487b"]
    BB22["Block 22\n0x6b487c\n0x6b4887"]
    BB23["Block 23\n0x6b4888\n0x6b4893"]
    BB24["Block 24\n0x6b4894\n0x6b489b"]
    BB25["Block 25\n0x6b489c\n0x6b48b3"]
    BB26["Block 26\n0x6b48b4\n0x6b48bb"]
    BB27["Block 27\n0x6b48bc\n0x6b48c3"]
    BB28["Block 28\n0x6b48c4\n0x6b48c7"]
    BB29["Block 29\n0x6b48c8\n0x6b48cb"]
    BB30["Block 30\n0x6b48cc\n0x6b48cf"]
    BB31["Block 31\n0x6b48d0\n0x6b48d7"]
    BB32["Block 32\n0x6b48d8\n0x6b48e3"]
    BB33["Block 33\n0x6b48e4\n0x6b48ef"]
    BB34["Block 34\n0x6b48f0\n0x6b48f7"]
    BB35["Block 35\n0x6b48f8\n0x6b4937"]
    BB36["Block 36\n0x6b4938\n0x6b494f"]
    BB37["Block 37\n0x6b4950\n0x6b4963"]
    BB38["Block 38\n0x6b4964\n0x6b4a03"]
    BB39["Block 39\n0x6b4a04\n0x6b4a0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB21
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB35
    BB17 -->|"UNCONDITIONAL JUMP"| BB35
    BB18 -->|"CONDITIONAL JUMP"| BB39
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB13
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b46d4 | 0x6b4793 | 48 |
| 1 | 0x6b4794 | 0x6b47b3 | 8 |
| 2 | 0x6b47b4 | 0x6b47bf | 3 |
| 3 | 0x6b47c0 | 0x6b47df | 8 |
| 4 | 0x6b47e0 | 0x6b47eb | 3 |
| 5 | 0x6b47ec | 0x6b47f7 | 3 |
| 6 | 0x6b47f8 | 0x6b47ff | 2 |
| 7 | 0x6b4800 | 0x6b4807 | 2 |
| 8 | 0x6b4808 | 0x6b480b | 1 |
| 9 | 0x6b480c | 0x6b4817 | 3 |
| 10 | 0x6b4818 | 0x6b4823 | 3 |
| 11 | 0x6b4824 | 0x6b482b | 2 |
| 12 | 0x6b482c | 0x6b4843 | 6 |
| 13 | 0x6b4844 | 0x6b4847 | 1 |
| 14 | 0x6b4848 | 0x6b484f | 2 |
| 15 | 0x6b4850 | 0x6b485b | 3 |
| 16 | 0x6b485c | 0x6b4863 | 2 |
| 17 | 0x6b4864 | 0x6b486b | 2 |
| 18 | 0x6b486c | 0x6b486f | 1 |
| 19 | 0x6b4870 | 0x6b4873 | 1 |
| 20 | 0x6b4874 | 0x6b4877 | 1 |
| 21 | 0x6b4878 | 0x6b487b | 1 |
| 22 | 0x6b487c | 0x6b4887 | 3 |
| 23 | 0x6b4888 | 0x6b4893 | 3 |
| 24 | 0x6b4894 | 0x6b489b | 2 |
| 25 | 0x6b489c | 0x6b48b3 | 6 |
| 26 | 0x6b48b4 | 0x6b48bb | 2 |
| 27 | 0x6b48bc | 0x6b48c3 | 2 |
| 28 | 0x6b48c4 | 0x6b48c7 | 1 |
| 29 | 0x6b48c8 | 0x6b48cb | 1 |
| 30 | 0x6b48cc | 0x6b48cf | 1 |
| 31 | 0x6b48d0 | 0x6b48d7 | 2 |
| 32 | 0x6b48d8 | 0x6b48e3 | 3 |
| 33 | 0x6b48e4 | 0x6b48ef | 3 |
| 34 | 0x6b48f0 | 0x6b48f7 | 2 |
| 35 | 0x6b48f8 | 0x6b4937 | 16 |
| 36 | 0x6b4938 | 0x6b494f | 6 |
| 37 | 0x6b4950 | 0x6b4963 | 5 |
| 38 | 0x6b4964 | 0x6b4a03 | 40 |
| 39 | 0x6b4a04 | 0x6b4a0b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 16 | 19 |
| 13 | 20 |
| 13 | 21 |
| 13 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 26 | 30 |
| 25 | 31 |
| 25 | 32 |
| 32 | 33 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 32 | 39 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIK * |
| parameter | pitch | float |
| parameter | yaw | float |
| parameter | fBlendAmount | float |
| parameter | bRollPitch | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| global_write | addr: (unique, 0x10000635, 8) |
| global_write | addr: (unique, 0x100004f5, 8) |
| global_write | addr: (unique, 0x10000505, 8) |
| global_write | addr: (unique, 0x10000645, 8) |
| global_write | addr: (unique, 0x1000053d, 8) |
| global_write | addr: (unique, 0x1000054d, 8) |
| global_write | addr: (unique, 0x10000655, 8) |
| global_write | addr: (unique, 0x10000585, 8) |
| global_write | addr: (unique, 0x10000595, 8) |
| global_write | addr: (unique, 0x10000665, 8) |
| global_write | addr: (unique, 0x100005cd, 8) |
| global_write | addr: (unique, 0x100005dd, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100002a3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d3, 8) |
| global_write | addr: (unique, 0x100002e3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |

## Call Graph

```mermaid
flowchart LR
    PointGunInDirection["PointGunInDirection"]
    PointGunAtPosition_caller["PointGunAtPosition"]
    PointGunAtPosition_caller --> PointGunInDirection
    PointGunInDirection_caller["PointGunInDirection"]
    PointGunInDirection_caller --> PointGunInDirection
    LimitRadianAngle_callee["LimitRadianAngle"]
    PointGunInDirection -->|"call"| LimitRadianAngle_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    PointGunInDirection -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PointGunInDirection -->|"call"| RpHAnimIDGetIndex_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    PointGunInDirection -->|"call"| RwMatrixCreate_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PointGunInDirection -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    PointGunInDirection -->|"call"| RwMatrixDestroy_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    PointGunInDirection -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PointGunInDirection -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    atan2f_callee["atan2f"]
    PointGunInDirection -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PointGunInDirection -->|"call"| LimitRadianAngle_callee
    cosf_callee["cosf"]
    PointGunInDirection -->|"call"| cosf_callee
    sinf_callee["sinf"]
    PointGunInDirection -->|"call"| sinf_callee
    sinf_callee["sinf"]
    PointGunInDirection -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PointGunInDirection -->|"call"| cosf_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PointGunInDirection -->|"call"| RtQuatRotate_callee
    RtQuatRotate_callee["RtQuatRotate"]
    PointGunInDirection -->|"call"| RtQuatRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PointGunAtPosition` | `CPedIK` | `0x6b45a0` |
| `PointGunInDirection` | `CPedIK` | `0x323a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6b4710` | No | Yes | LimitRadianAngle |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6b4730` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6b4744` | No | Yes | RpHAnimIDGetIndex |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x6b474c` | No | Yes | RwMatrixCreate |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6b4758` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x6b4788` | No | Yes | RwMatrixDestroy |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6b4900` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6b4904` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6b4914` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6b4924` | No | Yes | LimitRadianAngle |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b493c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6b4948` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6b4954` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b4960` | No | Yes | cosf |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b499c` | No | Yes | RtQuatRotate |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b49bc` | No | Yes | RtQuatRotate |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942dc0` | — | — | DATA | No | Yes |
| `0x323a2c` | CPedIK::PointGunInDirection | CPedIK | COMPUTED_CALL | Yes | Yes |
| `0x87d868` | — | — | INDIRECTION | No | Yes |
| `0x8e5840` | — | — | DATA | No | Yes |
| `0x6b46d0` | CPedIK::PointGunAtPosition | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |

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

