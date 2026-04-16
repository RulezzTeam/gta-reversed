# Function: `ProcessPedsDeadBaby`

> **Qualified Name:** `CCam::ProcessPedsDeadBaby`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a86e0` |
| **Signature** | `void ProcessPedsDeadBaby(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 270 |
| **Body Range** | `0x5a86e0` .. `0x5a8b17` |

## Function Metadata

**Comment:**

Camera.cpp:7557
DWARF DIE: 95ee03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPedsDeadBaby(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a86e0
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void ProcessPedsDeadBaby(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: AvoidTheGeometry @ 0x5b391c | CCamera
 * TYPE: CCam * | CCam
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
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:7557
   DWARF DIE: 95ee03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPedsDeadBaby(CCam * this) */

void __thiscall CCam::ProcessPedsDeadBaby(CCam *this)

{
  CVector *ResultantCameraPos;
  byte bVar1;
  CSimpleTransform *pCVar2;
  undefined1 uVar3;
  bool bVar4;
  CColModel *pCVar5;
  CEntity *pCVar6;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float z;
  float fVar13;
  float fVar14;
  RwReal RVar15;
  RwReal RVar16;
  CVector CVar17;
  CVector Coors;
  RwV3d local_b0;
  CVector local_a0;
  RwV3d local_90;
  float local_34;
  
                    /* Unresolved local var: float startTimeDWDeadCam@[???]
                       Unresolved local var: float cameraRot@[???]
                       Unresolved local var: CVector vecTempRight@[???]
                       Unresolved local var: CVector PlayerPosition@[???]
                       Unresolved local var: CVector SourceBeforeChange@[???]
                       Unresolved local var: CVector DeadCamPos@[???] */
  bVar1 = (byte)(TheCamera.pTargetEntity)->m_info & 7;
  if (bVar1 == 2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
    pCVar2 = &((TheCamera.pTargetEntity)->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    local_90.z = (pCVar2->m_translate).super_RwV3d.z;
    local_90.x = (pCVar2->m_translate).super_RwV3d.x;
    local_90.y = (pCVar2->m_translate).super_RwV3d.y;
    pCVar5 = CEntity::GetColModel(TheCamera.pTargetEntity);
    local_90.z = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z + local_90.z;
    uVar3 = this->ResetStatics;
  }
  else {
    if (bVar1 != 3) {
      return;
    }
    CPed::GetBonePosition((CPed *)TheCamera.pTargetEntity,&local_90,3,true);
    uVar3 = this->ResetStatics;
  }
  if ((bool)uVar3 == false) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fTimeOffset@[???]
                       Unresolved local var: float fWaftOffset@[???]
                       Unresolved local var: CVector vecTempTest@[???]
                       Unresolved local var: CVector vecWaftPos@[???] */
    z = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar13 = (this->Source).super_RwV3d.x;
    fVar12 = (this->Source).super_RwV3d.y;
    CVar17.super_RwV3d.x = fVar13 + 0.0;
    CVar17.super_RwV3d.y = fVar12 + 0.0;
    CVar17.super_RwV3d.z = z + 0.2;
    pCVar6 = CWorld::TestSphereAgainstWorld
                       (CVar17,0.3,TheCamera.pTargetEntity,true,true,false,true,false,true);
    pCVar7 = TheCamera.pTargetEntity;
    if (pCVar6 == (CEntity *)0x0) {
                    /* Begin: inline float GetTimeStep(void) */
      z = z + CTimer::ms_fTimeStep * DEADCAM_HEIGHT_RATE;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar8 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&(TheCamera.pTargetEntity)->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
      pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    }
    local_b0.x = 0.0;
    local_b0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.z = 1.0;
    CVar17 = CrossProduct((CVector *)&pCVar8->xy,(CVector *)&local_b0);
    local_a0.super_RwV3d.y = CVar17.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar17.super_RwV3d.x;
    local_a0.super_RwV3d.z = 0.0;
    CVector::Normalise(&local_a0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar14 = (float)(CTimer::m_snTimeInMilliseconds - TheCamera.m_uiTimeLastChange);
    fVar10 = (float)NEON_fminnm(fVar14,0x447a0000);
    fVar9 = sinf(fVar14 / DEADCAM_WAFT_RATE);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar9 = fVar9 * (fVar10 / 1000.0);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_b0.z = 0.0;
    RVar15 = local_90.x + fVar9 * DEADCAM_WAFT_AMPLITUDE * local_a0.super_RwV3d.x;
    RVar16 = local_90.y + fVar9 * DEADCAM_WAFT_AMPLITUDE * local_a0.super_RwV3d.y;
    local_b0.x = RVar15 - fVar13;
    local_b0.y = RVar16 - fVar12;
    CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    Coors.super_RwV3d.x = fVar13 + local_b0.x * 0.2;
    Coors.super_RwV3d.y = fVar12 + local_b0.y * 0.2;
    Coors.super_RwV3d.z = z + local_b0.z * 0.2;
    pCVar7 = CWorld::TestSphereAgainstWorld
                       (Coors,0.3,TheCamera.pTargetEntity,true,true,false,true,false,true);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    if (pCVar7 != (CEntity *)0x0) {
      RVar15 = fVar13;
    }
    fVar13 = DEADCAM_WAFT_TILT_AMP * local_a0.super_RwV3d.x;
    fVar9 = DEADCAM_WAFT_TILT_AMP * local_a0.super_RwV3d.y;
    fVar10 = DEADCAM_WAFT_TILT_AMP * local_a0.super_RwV3d.z;
    fVar11 = (float)NEON_fminnm(fVar14,0x44fa0000);
    fVar11 = fVar11 / 2000.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    if (pCVar7 != (CEntity *)0x0) {
      RVar16 = fVar12;
    }
    fVar12 = cosf(fVar14 / DEADCAM_WAFT_RATE);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    (this->Front).super_RwV3d.x = fVar12 * fVar11 * fVar13 + 0.0;
    (this->Front).super_RwV3d.y = fVar12 * fVar11 * fVar9 + 0.0;
    (this->Front).super_RwV3d.z = fVar12 * fVar11 * fVar10 + -1.0;
    CVector::Normalise(&this->Front);
    CVar17 = CrossProduct(&local_a0,&this->Front);
    (this->Up).super_RwV3d.x = CVar17.super_RwV3d.x;
    (this->Up).super_RwV3d.y = CVar17.super_RwV3d.y;
    (this->Up).super_RwV3d.z = CVar17.super_RwV3d.z;
    CVector::Normalise(&this->Up);
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fCamWaterLevel@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    RVar16 = local_90.y;
    RVar15 = local_90.x;
    z = local_90.z + DEADCAM_HEIGHT_START;
    local_34 = 0.0;
    TheCamera.m_uiTimeLastChange = CTimer::m_snTimeInMilliseconds;
    bVar4 = CWaterLevel::GetWaterLevelNoWaves
                      (local_90.x,local_90.y,z,&local_34,(float *)0x0,(float *)0x0);
    pCVar7 = TheCamera.pTargetEntity;
    if ((bVar4) && (z < local_34 + 1.5)) {
      z = local_34 + 1.5;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar8 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&(TheCamera.pTargetEntity)->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
      pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    }
    local_b0.x = 0.0;
    local_b0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.z = 1.0;
    CVar17 = CrossProduct((CVector *)&pCVar8->xy,(CVector *)&local_b0);
    local_a0.super_RwV3d.y = CVar17.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar17.super_RwV3d.x;
    local_a0.super_RwV3d.z = 0.0;
    CVector::Normalise(&local_a0);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    (this->Front).super_RwV3d.x = local_90.x - RVar15;
    (this->Front).super_RwV3d.y = local_90.y - RVar16;
    (this->Front).super_RwV3d.z = local_90.z - z;
    CVector::Normalise(&this->Front);
    CVar17 = CrossProduct(&local_a0,&this->Front);
    (this->Up).super_RwV3d.x = CVar17.super_RwV3d.x;
    (this->Up).super_RwV3d.y = CVar17.super_RwV3d.y;
    (this->Up).super_RwV3d.z = CVar17.super_RwV3d.z;
    CVector::Normalise(&this->Up);
    this->ResetStatics = false;
  }
  (this->Source).super_RwV3d.z = z;
  ResultantCameraPos = &this->Source;
  (this->Source).super_RwV3d.x = RVar15;
  (this->Source).super_RwV3d.y = RVar16;
  local_b0.x = (ResultantCameraPos->super_RwV3d).x;
  local_b0.y = (ResultantCameraPos->super_RwV3d).y;
  local_b0.z = z;
  CCamera::AvoidTheGeometry
            (&TheCamera,(CVector *)&local_b0,(CVector *)&local_90,ResultantCameraPos,this->FOV);
  TheCamera.m_bMoveCamToAvoidGeom = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a86e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5a86e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a86e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5a86e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5a8718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5a8718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcbb208, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5a871c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006fb, 1), (const, 0x7, 1)` | Bitwise AND |
| 7 | `0x5a871c` | **CAST** | `(unique, 0x100006fb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x5a8720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 9 | `0x5a8724` | **CBRANCH** | `` | `(ram, 0x5a8858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5a8728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 11 | `0x5a872c` | **CBRANCH** | `` | `(ram, 0x5a8af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5a8730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5a8740` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x10000704, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 14 | `0x5a8740` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a8740` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a8740` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a8740` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a8740` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a8740` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a8740` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a8740` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5a8740` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5a8740` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5a8740` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5a8740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5a8740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5a8740` | **CAST** | `(unique, 0x10000704, 8)` | `(ram, 0xcbb208, 8)` | Type cast without changing bit representation |
| 28 | `0x5a8744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x5a8744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5a8758` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000062a, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5a8758` | **COPY** | `(unique, 0x100006c3, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 32 | `0x5a8760` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5a8760` | **COPY** | `(unique, 0x100006bf, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 34 | `0x5a8768` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5a877c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x10000625, 4), (unique, 0x10000636, 4)` | Floating-point addition |
| 36 | `0x5a8790` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5a8794` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (stack, 0xffffffffffffff70, 4), (stack, 0xfffffff...` | Direct function call |
| 38 | `0x5a8794` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000062a, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5a8794` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000625, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5a8794` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5a8794` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(unique, 0x10000636, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5a8794` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(unique, 0x1000063a, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5a8794` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(unique, 0x1000063e, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5a8794` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(unique, 0x10000642, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5a8794` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(unique, 0x10000646, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5a8794` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(unique, 0x1000064a, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5a8794` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(unique, 0x100006f7, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5a8794` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(unique, 0x1000064f, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5a8794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000657, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5a8794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000065b, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5a8794` | **COPY** | `(unique, 0x100006af, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 52 | `0x5a8794` | **COPY** | `(unique, 0x100006f7, 4)` | `(unique, 0x10000657, 4)` | Direct copy/assignment of a value |
| 53 | `0x5a8798` | **CBRANCH** | `` | `(ram, 0x5a87b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5a8798` | **COPY** | `(unique, 0x100006d7, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 55 | `0x5a87a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 56 | `0x5a87ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 57 | `0x5a87ac` | **CBRANCH** | `` | `(ram, 0x5a87b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5a87ac` | **COPY** | `(unique, 0x100006db, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 59 | `0x5a87b4` | **COPY** | `(unique, 0x100006df, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 60 | `0x5a87b8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100006d7, 4), (unique, 0x100006db, 4), (unique, 0x100006df...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5a87bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x5a87bc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5a87bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5a87c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x5a87c0` | **CBRANCH** | `` | `(ram, 0x5a87dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5a87c8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000735, 8)` | Direct function call |
| 67 | `0x5a87c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5a87c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a87c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5a87c8` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5a87c8` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a87c8` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a87c8` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a87c8` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a87c8` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a87c8` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a87c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a87c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a87c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a87c8` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x5a87cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x5a87cc` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5a87cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5a87d0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5a87d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5a87d4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 87 | `0x5a87d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5a87d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5a87d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5a87d4` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5a87d4` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5a87d4` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5a87d4` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5a87d4` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5a87d4` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5a87d4` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5a87d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5a87d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5a87d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5a87d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x5a87d8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5a87d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5a87dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5a87dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5a87dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5a87dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (ram, 0x9858a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (ram, 0x9858ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (ram, 0x9858b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (ram, 0x9858b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (ram, 0x9858b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (ram, 0xcba903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (ram, 0xcba940, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5a87dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5a87dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5a87e8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 119 | `0x5a87e8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x5a87e8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x5a87ec` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 122 | `0x5a87f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x1000073d, 8), (unique, 0x10000745, 8)` | Direct function call |
| 123 | `0x5a87f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x5a87f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x5a87f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5a87f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5a87f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5a87f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5a87f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5a87f0` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5a87f0` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5a87f0` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5a87f0` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5a87f0` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5a87f0` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5a87f0` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5a87f0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5a87f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a87f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a87f0` | **CAST** | `(unique, 0x1000073d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x5a87f0` | **CAST** | `(unique, 0x10000745, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 142 | `0x5a87f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5a87fc` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x5a8800` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 145 | `0x5a8800` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5a8800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5a8800` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5a8800` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5a8800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a8800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a8800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5a8800` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5a8800` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5a8800` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5a8800` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5a8800` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5a8800` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5a8800` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5a8800` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5a8800` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5a8800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5a8800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5a8804` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x5a8804` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x5a880c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5a8814` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x100006bf, 4)` | Floating-point subtraction |
| 167 | `0x5a8818` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100006c3, 4)` | Floating-point subtraction |
| 168 | `0x5a881c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 169 | `0x5a8820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 170 | `0x5a8820` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a8820` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5a8820` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5a8820` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5a8820` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5a8820` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5a8820` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5a8820` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5a8820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5a8820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5a8820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5a8820` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5a8820` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5a8824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 184 | `0x5a8824` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5a8824` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5a8824` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5a8824` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5a8824` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5a8824` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5a8824` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5a8824` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5a8824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5a8824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5a8824` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5a8824` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5a8824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5a8828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 198 | `0x5a8828` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5a8828` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5a8828` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5a8828` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5a8828` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5a8828` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5a8828` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5a8828` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5a8828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5a8828` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5a8828` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5a8828` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5a8828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000464, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5a882c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 212 | `0x5a882c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5a882c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5a882c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5a882c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a882c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a882c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a882c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a882c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a882c` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a882c` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a882c` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a882c` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a882c` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5a882c` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5a882c` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5a882c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5a882c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5a882c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5a8830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5a8838` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 232 | `0x5a8838` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x5a8838` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x5a8838` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x5a8838` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a8838` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a8838` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a8838` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a8838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a8838` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a8838` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a8838` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a8838` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a8838` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a8838` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a8838` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a8838` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a8838` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5a8838` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5a8838` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5a8838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5a8838` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5a883c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5a8840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000474, 8), (register, 0x5000, 4)` | Store value to memory address |
| 255 | `0x5a8840` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5a8840` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5a8840` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5a8840` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5a8840` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5a8840` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5a8840` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5a8840` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5a8840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5a8840` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5a8840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5a8840` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5a8840` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5a8844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 269 | `0x5a8844` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a8844` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a8844` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5a8844` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5a8844` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5a8844` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5a8844` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5a8844` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5a8844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5a8844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5a8844` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5a8844` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5a8844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5a8848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 283 | `0x5a8848` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5a8848` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5a8848` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a8848` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5a8848` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5a8848` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a8848` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a8848` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a8848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a8848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a8848` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5a8848` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5a8848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5a884c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 297 | `0x5a884c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5a884c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5a884c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5a884c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5a884c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a884c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a884c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5a884c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5a884c` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5a884c` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5a884c` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5a884c` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5a884c` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5a884c` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5a884c` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5a884c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a884c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a884c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a8850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x5a8850` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5a8850` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a8850` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a8850` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a8850` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a8850` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a8850` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a8850` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a8850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a8850` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a8850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5a8854` | **BRANCH** | `` | `(ram, 0x5a8ab8, 1)` | Unconditional jump to target address |
| 328 | `0x5a8858` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x5a8858` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5a8858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5a885c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5a885c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5a8864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5a8868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x5a886c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5a886c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006c7, 8), (unique, 0x100006cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5a886c` | **COPY** | `(unique, 0x100006c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 338 | `0x5a886c` | **COPY** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006fc, 8)` | Direct copy/assignment of a value |
| 339 | `0x5a886c` | **CAST** | `(unique, 0x100006fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 340 | `0x5a8870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x5a8870` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5a8870` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5a8870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5a8878` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5a8878` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5a8878` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5a8878` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5a8878` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5a8878` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5a8878` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 351 | `0x5a8878` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8)` | Load value from memory address |
| 352 | `0x5a8878` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000687, 8)` | Load value from memory address |
| 353 | `0x5a8880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (ram, 0xcbb208, 8)` | Direct function call |
| 354 | `0x5a8880` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4048, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5a8880` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5a8880` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5a8880` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5a8880` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5a8880` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5a8880` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5a8880` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5a8880` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a8880` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5a8880` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5a8880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5a8880` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5a8884` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 368 | `0x5a8884` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5a8884` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5a8884` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100004c4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5a8884` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5a8884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5a888c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 374 | `0x5a8894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 375 | `0x5a8894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5a8898` | **INT_EQUAL** | `(unique, 0x10000629, 1)` | `(unique, 0x1000070c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 377 | `0x5a8898` | **CBRANCH** | `` | `(ram, 0x5a874c, 1), (unique, 0x10000629, 1)` | Conditional branch based on boolean condition |
| 378 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x10000625, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x1000062a, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x10000632, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x10000636, 4)` | `(ram, 0x9858a8, 4), (ram, 0x9858a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(ram, 0x9858ac, 4), (ram, 0x9858ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x1000063e, 4)` | `(ram, 0x9858b0, 4), (ram, 0x9858b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x10000642, 4)` | `(ram, 0x9858b4, 4), (ram, 0x9858b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x10000646, 4)` | `(ram, 0x9858b8, 4), (ram, 0x9858b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x1000064a, 1)` | `(ram, 0xcba903, 1), (ram, 0xcba903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x1000064b, 4)` | `(ram, 0xcba940, 4), (ram, 0xcba940, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x1000064f, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x10000657, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x1000065b, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5a8898` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5a8898` | **CAST** | `(unique, 0x1000070c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 393 | `0x5a88a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x5a88a0` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5a88a0` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5a88a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5a88ac` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e4, 8)` | Load value from memory address |
| 398 | `0x5a88ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5a88ac` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5a88ac` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5a88b0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x5a88b0` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5a88b0` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5a88b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5a88c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point addition |
| 406 | `0x5a88c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point addition |
| 407 | `0x5a88cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 408 | `0x5a88ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e99999a, 4), (uni...` | Direct function call |
| 409 | `0x5a88ec` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 410 | `0x5a88ec` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 411 | `0x5a88ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000062a, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5a88ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000625, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5a88ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000632, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5a88ec` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(unique, 0x10000636, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5a88ec` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(unique, 0x1000063a, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5a88ec` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(unique, 0x1000063e, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5a88ec` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(unique, 0x10000642, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5a88ec` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(unique, 0x10000646, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5a88ec` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(unique, 0x1000064a, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5a88ec` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(unique, 0x1000064b, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5a88ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(unique, 0x1000064f, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5a88ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000657, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5a88ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000065b, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5a88ec` | **COPY** | `(unique, 0x100006b7, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 425 | `0x5a88f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 426 | `0x5a88f0` | **CBRANCH** | `` | `(ram, 0x5a8914, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 427 | `0x5a890c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (ram, 0x9858ac, 4)` | Floating-point multiplication |
| 428 | `0x5a890c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 429 | `0x5a8914` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5a8918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x5a8918` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5a8918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000314, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5a891c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 434 | `0x5a891c` | **CBRANCH** | `` | `(ram, 0x5a8938, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 435 | `0x5a8924` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000070d, 8)` | Direct function call |
| 436 | `0x5a8924` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5a8924` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5a8924` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5a8924` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5a8924` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5a8924` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5a8924` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5a8924` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5a8924` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5a8924` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5a8924` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5a8924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5a8924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5a8924` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x5a8928` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x5a8928` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5a8928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000324, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5a892c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5a892c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000334, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5a8930` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 456 | `0x5a8930` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a8930` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a8930` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5a8930` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a8930` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5a8930` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5a8930` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5a8930` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5a8930` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5a8930` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5a8930` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5a8930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a8930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a8934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x5a8934` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5a8934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000344, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5a8938` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5a8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5a8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5a8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (ram, 0x9858a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (ram, 0x9858ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (ram, 0x9858b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (ram, 0x9858b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (ram, 0x9858b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (ram, 0xcba903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (ram, 0xcba940, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5a8938` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5a8938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5a8944` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 488 | `0x5a8944` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 489 | `0x5a8944` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 490 | `0x5a8948` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 491 | `0x5a894c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000715, 8), (unique, 0x1000071d, 8)` | Direct function call |
| 492 | `0x5a894c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 493 | `0x5a894c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 494 | `0x5a894c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5a894c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5a894c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5a894c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5a894c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5a894c` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5a894c` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5a894c` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5a894c` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5a894c` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5a894c` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5a894c` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5a894c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5a894c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5a894c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5a894c` | **CAST** | `(unique, 0x10000715, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 510 | `0x5a894c` | **CAST** | `(unique, 0x1000071d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 511 | `0x5a8950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x5a8958` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 513 | `0x5a895c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 514 | `0x5a895c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5a895c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5a895c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5a895c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5a895c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5a895c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5a895c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5a895c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5a895c` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5a895c` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5a895c` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5a895c` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a895c` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a895c` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a895c` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a895c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a895c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a895c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a8980` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcba940, 4)` | Integer subtraction |
| 533 | `0x5a8988` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 534 | `0x5a8988` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 535 | `0x5a898c` | **CALLOTHER** | `(unique, 0x10000725, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 536 | `0x5a898c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| 537 | `0x5a8990` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 538 | `0x5a8994` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (ram, 0x9858b4, 4)` | Floating-point division |
| 539 | `0x5a8998` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 540 | `0x5a8998` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5a8998` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5a8998` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5a8998` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5a8998` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5a8998` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5a8998` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5a8998` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5a8998` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5a8998` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5a8998` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5a8998` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5a8998` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5a8998` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5a8998` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5a8998` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5a8998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5a8998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5a89a8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 559 | `0x5a89a8` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x5a89ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 561 | `0x5a89bc` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 562 | `0x5a89c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x9858b0, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 563 | `0x5a89c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x9858b0, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 564 | `0x5a89c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 565 | `0x5a89c8` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 566 | `0x5a89cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 567 | `0x5a89cc` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 568 | `0x5a89d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 569 | `0x5a89d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 570 | `0x5a89dc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000729, 8)` | Direct function call |
| 571 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5a89dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5a89dc` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5a89dc` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5a89dc` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5a89dc` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5a89dc` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5a89dc` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5a89dc` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5a89dc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5a89dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5a89dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5a89dc` | **CAST** | `(unique, 0x10000729, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 591 | `0x5a89f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 592 | `0x5a89f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 593 | `0x5a89f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 594 | `0x5a89f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 595 | `0x5a89f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 596 | `0x5a89f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000141, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 597 | `0x5a8a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e99999a, 4), (ram...` | Direct function call |
| 598 | `0x5a8a14` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 599 | `0x5a8a14` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 600 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5a8a14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5a8a14` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5a8a14` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5a8a14` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5a8a14` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5a8a14` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5a8a14` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5a8a14` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5a8a14` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5a8a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5a8a14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5a8a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 620 | `0x5a8a38` | **CBRANCH** | `` | `(ram, 0x5a8a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x5a8a38` | **COPY** | `(unique, 0x100006e3, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 622 | `0x5a8a38` | **COPY** | `(unique, 0x100006e7, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 623 | `0x5a8a3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9858b8, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 624 | `0x5a8a3c` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(unique, 0x100006e3, 4), (unique, 0x100006e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5a8a40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x9858b8, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 626 | `0x5a8a44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x9858b8, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 627 | `0x5a8a48` | **CALLOTHER** | `(unique, 0x10000731, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (const, 0x44fa0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 628 | `0x5a8a48` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| 629 | `0x5a8a4c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x44fa0000, 4)` | Floating-point division |
| 630 | `0x5a8a54` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 631 | `0x5a8a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5a8a5c` | **CBRANCH** | `` | `(ram, 0x5a8a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 633 | `0x5a8a5c` | **COPY** | `(unique, 0x100006eb, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 634 | `0x5a8a5c` | **COPY** | `(unique, 0x100006ef, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 635 | `0x5a8a60` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (ram, 0x9858b4, 4)` | Floating-point division |
| 636 | `0x5a8a60` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(unique, 0x100006eb, 4), (unique, 0x100006ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5a8a64` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 638 | `0x5a8a68` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 639 | `0x5a8a6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 640 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5a8a6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5a8a6c` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5a8a6c` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5a8a6c` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5a8a6c` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5a8a6c` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5a8a6c` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5a8a6c` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5a8a6c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5a8a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5a8a6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5a8a78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 660 | `0x5a8a78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 661 | `0x5a8a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 662 | `0x5a8a7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 663 | `0x5a8a80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 664 | `0x5a8a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 665 | `0x5a8a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8), (register, 0x5060, 4)` | Store value to memory address |
| 666 | `0x5a8a88` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5a8a88` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5a8a88` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5a8a88` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5a8a88` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5a8a88` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5a8a88` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5a8a88` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5a8a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5a8a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5a8a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x5a8a88` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x5a8a88` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x5a8a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 680 | `0x5a8a8c` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5a8a8c` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5a8a8c` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5a8a8c` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5a8a8c` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5a8a8c` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5a8a8c` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5a8a8c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5a8a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5a8a8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5a8a8c` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5a8a8c` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x5a8a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000524, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5a8a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 694 | `0x5a8a90` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5a8a90` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5a8a90` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5a8a90` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5a8a90` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5a8a90` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5a8a90` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5a8a90` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5a8a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5a8a90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5a8a90` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x5a8a90` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x5a8a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000534, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x5a8a94` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 708 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5a8a94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5a8a94` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5a8a94` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5a8a94` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5a8a94` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5a8a94` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5a8a94` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5a8a94` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5a8a94` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5a8a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5a8a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5a8a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5a8aa0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 729 | `0x5a8aa0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 730 | `0x5a8aa0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x5a8aa0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5a8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5a8aa0` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5a8aa0` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5a8aa0` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5a8aa0` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5a8aa0` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5a8aa0` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5a8aa0` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5a8aa0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5a8aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5a8aa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5a8aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5a8aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000544, 8), (register, 0x5000, 4)` | Store value to memory address |
| 753 | `0x5a8aa8` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5a8aa8` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5a8aa8` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5a8aa8` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5a8aa8` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5a8aa8` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5a8aa8` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5a8aa8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5a8aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5a8aa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5a8aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x5a8aa8` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5a8aa8` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x5a8aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 767 | `0x5a8aac` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5a8aac` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5a8aac` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5a8aac` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5a8aac` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5a8aac` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5a8aac` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5a8aac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5a8aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5a8aac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5a8aac` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x5a8aac` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x5a8aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5a8ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 781 | `0x5a8ab0` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5a8ab0` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5a8ab0` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5a8ab0` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5a8ab0` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5a8ab0` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5a8ab0` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5a8ab0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5a8ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5a8ab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5a8ab0` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5a8ab0` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5a8ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5a8ab4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 795 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5a8ab4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5a8ab4` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5a8ab4` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5a8ab4` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5a8ab4` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5a8ab4` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5a8ab4` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5a8ab4` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5a8ab4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5a8ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5a8ab4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5a8ab8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100006c3, 4), (unique, 0x10000155, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5a8ab8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100006bf, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5a8ab8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x5140, 4), (unique, 0x10000141, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5a8ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5a8ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5a8ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5a8ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5a8ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5a8ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (ram, 0x9858a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (ram, 0x9858ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (ram, 0x9858b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (ram, 0x9858b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (ram, 0x9858b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (ram, 0xcba903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (ram, 0xcba940, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x5a8ab8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x5a8abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 834 | `0x5a8abc` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5a8abc` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5a8abc` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5a8abc` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5a8abc` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5a8abc` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5a8abc` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5a8abc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5a8abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5a8abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5a8abc` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x5a8abc` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x5a8abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x5a8ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x5a8ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (register, 0x5100, 4)` | Store value to memory address |
| 849 | `0x5a8ac4` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5a8ac4` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5a8ac4` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5a8ac4` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5a8ac4` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5a8ac4` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5a8ac4` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5a8ac4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5a8ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5a8ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5a8ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x5a8ac4` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x5a8ac4` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5a8ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 863 | `0x5a8ac8` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5a8ac8` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5a8ac8` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5a8ac8` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5a8ac8` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5a8ac8` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5a8ac8` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5a8ac8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5a8ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5a8ac8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5a8ac8` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x5a8ac8` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5a8ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000584, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x5a8ad0` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x5a8ad0` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x1000068f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x5a8ad0` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x5a8ad0` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5a8ad0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 881 | `0x5a8ad0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000697, 8)` | Load value from memory address |
| 882 | `0x5a8ad0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 883 | `0x5a8ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x5a8ae4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 885 | `0x5a8ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5a8ae8` | **CALL** | `` | `(ram, 0x5b391c, 8), (unique, 0x10000174, 8), (unique, 0x1000074d, 8),...` | Direct function call |
| 887 | `0x5a8ae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5a8ae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100006f3, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5a8ae8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5a8ae8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5a8ae8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5a8ae8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5a8ae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5a8ae8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5a8ae8` | **INDIRECT** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5a8ae8` | **INDIRECT** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5a8ae8` | **INDIRECT** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5a8ae8` | **INDIRECT** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5a8ae8` | **INDIRECT** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5a8ae8` | **INDIRECT** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5a8ae8` | **INDIRECT** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5a8ae8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5a8ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5a8ae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5a8ae8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x5a8ae8` | **COPY** | `(unique, 0x100006f3, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 907 | `0x5a8ae8` | **CAST** | `(unique, 0x1000074d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 908 | `0x5a8ae8` | **CAST** | `(unique, 0x10000755, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 909 | `0x5a8af0` | **COPY** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4)` | Direct copy/assignment of a value |
| 910 | `0x5a8af0` | **COPY** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4)` | Direct copy/assignment of a value |
| 911 | `0x5a8af0` | **COPY** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4)` | Direct copy/assignment of a value |
| 912 | `0x5a8af0` | **COPY** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4)` | Direct copy/assignment of a value |
| 913 | `0x5a8af0` | **COPY** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4)` | Direct copy/assignment of a value |
| 914 | `0x5a8af0` | **COPY** | `(ram, 0xcba903, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 915 | `0x5a8af0` | **COPY** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4)` | Direct copy/assignment of a value |
| 916 | `0x5a8af0` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 917 | `0x5a8af0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 918 | `0x5a8af0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 919 | `0x5a8b14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 920 | `0x5a8b14` | **COPY** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4)` | Direct copy/assignment of a value |
| 921 | `0x5a8b14` | **COPY** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4)` | Direct copy/assignment of a value |
| 922 | `0x5a8b14` | **COPY** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4)` | Direct copy/assignment of a value |
| 923 | `0x5a8b14` | **COPY** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4)` | Direct copy/assignment of a value |
| 924 | `0x5a8b14` | **COPY** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4)` | Direct copy/assignment of a value |
| 925 | `0x5a8b14` | **COPY** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1)` | Direct copy/assignment of a value |
| 926 | `0x5a8b14` | **COPY** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4)` | Direct copy/assignment of a value |
| 927 | `0x5a8b14` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 928 | `0x5a8b14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 929 | `0x5a8b14` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 930 | `0x5a8b14` | **COPY** | `(ram, 0x9858a8, 4)` | `(ram, 0x9858a8, 4)` | Direct copy/assignment of a value |
| 931 | `0x5a8b14` | **COPY** | `(ram, 0x9858ac, 4)` | `(ram, 0x9858ac, 4)` | Direct copy/assignment of a value |
| 932 | `0x5a8b14` | **COPY** | `(ram, 0x9858b0, 4)` | `(ram, 0x9858b0, 4)` | Direct copy/assignment of a value |
| 933 | `0x5a8b14` | **COPY** | `(ram, 0x9858b4, 4)` | `(ram, 0x9858b4, 4)` | Direct copy/assignment of a value |
| 934 | `0x5a8b14` | **COPY** | `(ram, 0x9858b8, 4)` | `(ram, 0x9858b8, 4)` | Direct copy/assignment of a value |
| 935 | `0x5a8b14` | **COPY** | `(ram, 0xcba903, 1)` | `(ram, 0xcba903, 1)` | Direct copy/assignment of a value |
| 936 | `0x5a8b14` | **COPY** | `(ram, 0xcba940, 4)` | `(ram, 0xcba940, 4)` | Direct copy/assignment of a value |
| 937 | `0x5a8b14` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 938 | `0x5a8b14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 939 | `0x5a8b14` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 940 | `0x5a8b14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5192 | 5271 | 79 |
| local_b0 | (register, 0x4040, 8) | ? | — | 4042 | 5391 | 1349 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4037 | 5372 | 1335 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4037 | 4038 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4038 | 4039 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4039 | 4040 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4040 | 4041 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4041 | 4041 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4025 | 5384 | 1359 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4025 | 4026 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4026 | 4027 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4027 | 4027 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4042 | 4042 | 0 |
| local_90 | (unique, 0x1000062a, 8) | ? | — | 4165 | 5359 | 1194 |
| local_90 | (register, 0x4048, 8) | ? | — | 4171 | 5381 | 1210 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4172 | 4172 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4172 | 5359 | 1187 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4185 | 4195 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4186 | 4187 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4187 | 4195 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4188 | 4195 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4188 | 4189 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4166 | 4190 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4190 | 4191 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4191 | 4192 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4192 | 4194 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4171 | 5359 | 1188 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4173 | 4196 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4174 | 4175 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4175 | 4196 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4176 | 4196 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4176 | 4177 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4177 | 4178 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4167 | 4179 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4179 | 4180 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4180 | 4181 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4181 | 4182 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4182 | 4183 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4183 | 4184 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4184 | 4194 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4193 | 4194 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4193 | 4193 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 1046 | 4096 | 3050 |
| local_a0 | (register, 0x5000, 4) | ? | — | 1054 | 4084 | 3030 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4096 | 4097 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4097 | 4098 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4098 | 4099 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4099 | 4101 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4084 | 4085 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 686 | 4086 | 3400 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4086 | 4087 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 811 | 4088 | 3277 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4088 | 4089 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4089 | 4090 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4090 | 4091 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4091 | 4101 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4100 | 4101 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4100 | 4100 | 0 |
| local_34 | (unique, 0x10000632, 4) | ? | — | 4492 | 5360 | 868 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4490 | 4491 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4491 | 5360 | 869 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 154 | 4504 | 4350 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 173 | 4514 | 4341 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4505 | 4506 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4506 | 4514 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4507 | 4514 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4507 | 4508 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4508 | 4509 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4509 | 4510 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4510 | 4511 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4511 | 4513 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4490 | 5360 | 870 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4492 | 4515 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4493 | 4494 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4494 | 4515 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4495 | 4515 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4495 | 4496 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4496 | 4497 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4497 | 4498 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4498 | 4499 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4499 | 4500 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4500 | 4501 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4501 | 4502 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4502 | 4503 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4503 | 4513 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4512 | 4513 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 4512 | 4512 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 971 | 5228 | 4257 |
| bVar4 | (register, 0x4000, 1) | ? | — | 156 | 161 | 5 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 5371 | 5412 | 41 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 992 | 5371 | 4379 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 93 | 5371 | 5278 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1185 | 5378 | 4193 |
| pCVar2 | (unique, 0x100006c7, 8) | ? | — | 1185 | 5398 | 4213 |
| pCVar2 | (unique, 0x100006cf, 8) | ? | — | 1185 | 5399 | 4214 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 60 | 4698 | 4638 |
| ResultantCameraPos | (unique, 0x23700, 8) | ? | — | 369 | 5389 | 5020 |
| fVar11 | (register, 0x5060, 4) | ? | — | 827 | 872 | 45 |
| fVar11 | (register, 0x5060, 4) | ? | — | 827 | 5418 | 4591 |
| fVar10 | (register, 0x5040, 4) | ? | — | 627 | 5416 | 4789 |
| fVar10 | (register, 0x5040, 4) | ? | — | 821 | 872 | 51 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 754 | 1065 | 311 |
| fVar9 | (register, 0x5000, 4) | ? | — | 666 | 698 | 32 |
| fVar9 | (register, 0x5000, 4) | ? | — | 638 | 666 | 28 |
| fVar9 | (register, 0x5020, 4) | ? | — | 816 | 867 | 51 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 512 | 1059 | 547 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 576 | 1054 | 478 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 914 | 1058 | 144 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 237 | 1046 | 809 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 312 | 1050 | 738 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1742 | 5245 | 3503 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 540 | 1742 | 1202 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 558 | 1742 | 1184 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1743 | 5202 | 3459 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 201 | 1743 | 1542 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 219 | 1743 | 1524 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 931 | 5224 | 4293 |
| pCVar7 | (unique, 0x100006af, 8) | ? | — | 5196 | 5394 | 198 |
| pCVar7 | (unique, 0x100006b7, 8) | ? | — | 5239 | 5395 | 156 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 754 | 781 | 27 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 512 | 513 | 1 |
| RVar16 | (unique, 0x10000155, 4) | ? | — | 3821 | 3996 | 175 |
| RVar16 | (unique, 0x100006c3, 4) | ? | — | 285 | 5397 | 5112 |
| RVar16 | (unique, 0x100006eb, 4) | ? | — | 3996 | 5405 | 1409 |
| RVar16 | (unique, 0x100006ef, 4) | ? | — | 3996 | 5406 | 1410 |
| RVar16 | (register, 0x5120, 4) | ? | — | 346 | 3821 | 3475 |
| RVar16 | (register, 0x51e0, 4) | ? | — | 699 | 5405 | 4706 |
| RVar15 | (unique, 0x10000151, 4) | ? | — | 3828 | 3982 | 154 |
| RVar15 | (unique, 0x100006bf, 4) | ? | — | 280 | 5396 | 5116 |
| RVar15 | (unique, 0x100006e3, 4) | ? | — | 3982 | 5403 | 1421 |
| RVar15 | (unique, 0x100006e7, 4) | ? | — | 3982 | 5404 | 1422 |
| RVar15 | (register, 0x5100, 4) | ? | — | 344 | 3828 | 3484 |
| RVar15 | (register, 0x51a0, 4) | ? | — | 697 | 5403 | 4706 |
| fVar14 | (register, 0x5180, 4) | ? | — | 621 | 862 | 241 |
| fVar13 | (register, 0x5000, 4) | ? | — | 811 | 838 | 27 |
| fVar13 | (register, 0x5140, 4) | ? | — | 455 | 5404 | 4949 |
| z | (unique, 0x48f00, 4) | ? | — | 445 | 3920 | 3475 |
| z | (unique, 0x10000141, 4) | ? | — | 742 | 3920 | 3178 |
| z | (unique, 0x100006d7, 4) | ? | — | 3839 | 5400 | 1561 |
| z | (unique, 0x100006db, 4) | ? | — | 3839 | 5401 | 1562 |
| z | (unique, 0x100006df, 4) | ? | — | 3839 | 5402 | 1563 |
| z | (register, 0x40b0, 4) | ? | — | 335 | 5407 | 5072 |
| z | (register, 0x5000, 4) | ? | — | 534 | 3920 | 3386 |
| z | (register, 0x5140, 4) | ? | — | 290 | 3845 | 3555 |
| z | (register, 0x5140, 4) | ? | — | 135 | 5401 | 5266 |
| fVar12 | (register, 0x5000, 4) | ? | — | 878 | 894 | 16 |
| fVar12 | (register, 0x5120, 4) | ? | — | 461 | 5406 | 4945 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (unique, 0x1000062a, 8) | 0x5a8898 | INDIRECT@0x5a88ec, SUBPIECE@0x5a8758, SUBPIECE@0x5a8760, INDIRECT@0x5a8794 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5a87dc | INDIRECT@0x5a87f0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5a8938 | INDIRECT@0x5a894c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5a8ab8 | INDIRECT@0x5a8ae8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5a8ab8 | INDIRECT@0x5a8ae8 |
| local_34 | (unique, 0x10000632, 4) | 0x5a8898 | INDIRECT@0x5a88ec |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x5a87dc | INDIRECT@0x5a87f0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x5a8938 | INDIRECT@0x5a894c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x5a8ab8 | INDIRECT@0x5a8ae8 |
| uVar3 | (unique, 0x4a100, 1) | 0x5a8898 | CAST@0x5a8898 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a886c | PTRSUB@0x5a8870, PTRSUB@0x5a8878, PTRSUB@0x5a8878 |
| pCVar8 | (register, 0x4040, 8) | 0x5a8938 | PTRSUB@0x5a8938 |
| pCVar8 | (register, 0x4040, 8) | 0x5a87dc | PTRSUB@0x5a87dc |
| RVar16 | (unique, 0x10000155, 4) | 0x5a8a60 | MULTIEQUAL@0x5a8ab8 |
| RVar16 | (register, 0x5120, 4) | 0x5a8ab8 | STORE@0x5a8ac8 |
| RVar15 | (unique, 0x10000151, 4) | 0x5a8a3c | MULTIEQUAL@0x5a8ab8 |
| RVar15 | (register, 0x5100, 4) | 0x5a8ab8 | STORE@0x5a8ac4 |
| z | (unique, 0x10000141, 4) | 0x5a8914 | FLOAT_ADD@0x5a89f8, MULTIEQUAL@0x5a8ab8 |
| z | (register, 0x40b0, 4) | 0x5a8ab8 | STORE@0x5a8abc, COPY@0x5a8ae8 |
| z | (register, 0x5140, 4) | 0x5a87b8 | FLOAT_SUB@0x5a881c, MULTIEQUAL@0x5a8ab8 |

### SSA Def-Use Graph

Nodes: 147 | Edges: 370

## Decompiler AST

Nodes: 1907 | Edges: 1906

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a86e0 | — |
| block_1 | BlockNode | B1 | 0x5a8858 | — |
| block_2 | BlockNode | B2 | 0x5a886c | — |
| block_3 | BlockNode | B3 | 0x5a886c | — |
| block_4 | BlockNode | B4 | 0x5a8728 | — |
| block_5 | BlockNode | B5 | 0x5a8af0 | — |
| block_6 | BlockNode | B6 | 0x5a8730 | — |
| block_7 | BlockNode | B7 | 0x5a8898 | — |
| block_8 | BlockNode | B8 | 0x5a889c | — |
| block_9 | BlockNode | B9 | 0x5a88f4 | — |
| block_10 | BlockNode | B10 | 0x5a8914 | — |
| block_11 | BlockNode | B11 | 0x5a8920 | — |
| block_12 | BlockNode | B12 | 0x5a8938 | — |
| block_13 | BlockNode | B13 | 0x5a8a38 | — |
| block_14 | BlockNode | B14 | 0x5a8a3c | — |
| block_15 | BlockNode | B15 | 0x5a8a5c | — |
| block_16 | BlockNode | B16 | 0x5a8a60 | — |
| block_17 | BlockNode | B17 | 0x5a874c | — |
| block_18 | BlockNode | B18 | 0x5a879c | — |
| block_19 | BlockNode | B19 | 0x5a87b0 | — |
| block_20 | BlockNode | B20 | 0x5a87b8 | — |
| block_21 | BlockNode | B21 | 0x5a87c4 | — |
| block_22 | BlockNode | B22 | 0x5a87dc | — |
| block_23 | BlockNode | B23 | 0x5a8ab8 | — |
| stmt_0 | StmtNode | assignment | 0x5a86e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5a86e0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5a86e0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5a86e0 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5a8718 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5a8718 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcbb208, 8), (const, 0x5a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a871c | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x100006fb, 1), (const, 0x7, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5a871c | 7 |
| expr_15 | ExprNode | (unique, 0x100006fb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5a8720 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5a8724 | 9 |
| expr_19 | ExprNode | None (ram, 0x5a8858, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5a8728 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5a872c | 11 |
| expr_23 | ExprNode | None (ram, 0x5a8af0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5a8730 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5a8740 | 13 |
| expr_27 | ExprNode | None (ram, 0x31c100, 8), (unique, 0x10000704, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x5a8740 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a8740 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a8740 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a8740 | 17 |
| expr_35 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a8740 | 18 |
| expr_37 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a8740 | 19 |
| expr_39 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a8740 | 20 |
| expr_41 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a8740 | 21 |
| expr_43 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0x5b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a8740 | 22 |
| expr_45 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0x5b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a8740 | 23 |
| expr_47 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5a8740 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5a8740 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a8740 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a8740 | 27 |
| expr_55 | ExprNode | (unique, 0x10000704, 8) (ram, 0xcbb208, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5a8744 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5a8744 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5a8758 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x1000062a, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a8758 | 31 |
| expr_63 | ExprNode | (unique, 0x100006c3, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a8760 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000062a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a8760 | 33 |
| expr_67 | ExprNode | (unique, 0x100006bf, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5a8768 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a877c | 35 |
| expr_71 | ExprNode | (register, 0x5140, 4) (unique, 0x10000625, 4), (unique, 0x10000636, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5a8790 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5a8794 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x330f80, 8), (stack, 0xffffffffffffff70, 4), (st... | — | — |
| stmt_76 | StmtNode | assignment | 0x5a8794 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x1000062a, 8), (const, 0x9c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a8794 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000625, 4), (const, 0x9c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5a8794 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a8794 | 41 |
| expr_83 | ExprNode | (ram, 0x9858a8, 4) (unique, 0x10000636, 4), (const, 0x9c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a8794 | 42 |
| expr_85 | ExprNode | (ram, 0x9858ac, 4) (unique, 0x1000063a, 4), (const, 0x9c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a8794 | 43 |
| expr_87 | ExprNode | (ram, 0x9858b0, 4) (unique, 0x1000063e, 4), (const, 0x9c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a8794 | 44 |
| expr_89 | ExprNode | (ram, 0x9858b4, 4) (unique, 0x10000642, 4), (const, 0x9c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5a8794 | 45 |
| expr_91 | ExprNode | (ram, 0x9858b8, 4) (unique, 0x10000646, 4), (const, 0x9c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5a8794 | 46 |
| expr_93 | ExprNode | (ram, 0xcba903, 1) (unique, 0x1000064a, 1), (const, 0x9c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5a8794 | 47 |
| expr_95 | ExprNode | (ram, 0xcba940, 4) (unique, 0x100006f7, 4), (const, 0x9c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a8794 | 48 |
| expr_97 | ExprNode | (ram, 0xcbb208, 8) (unique, 0x1000064f, 8), (const, 0x9c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5a8794 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000657, 4), (const, 0x9c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5a8794 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x1000065b, 4), (const, 0x9c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a8794 | 51 |
| expr_103 | ExprNode | (unique, 0x100006af, 8) (ram, 0xcbb208, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5a8794 | 52 |
| expr_105 | ExprNode | (unique, 0x100006f7, 4) (unique, 0x10000657, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5a8798 | 53 |
| expr_107 | ExprNode | None (ram, 0x5a87b8, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a8798 | 54 |
| expr_109 | ExprNode | (unique, 0x100006d7, 4) (register, 0x5140, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a87a4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a87ac | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5a87ac | 57 |
| expr_115 | ExprNode | None (ram, 0x5a87b8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5a87ac | 58 |
| expr_117 | ExprNode | (unique, 0x100006db, 4) (register, 0x5140, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a87b4 | 59 |
| expr_119 | ExprNode | (unique, 0x100006df, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a87b8 | 60 |
| expr_121 | ExprNode | (register, 0x5140, 4) (unique, 0x100006d7, 4), (unique, 0x100006db, 4), (uniq... | — | — |
| stmt_122 | StmtNode | load | 0x5a87bc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a87bc | 62 |
| expr_125 | ExprNode | (unique, 0x100001bc, 8) (ram, 0xcbb208, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a87bc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5a87c0 | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5a87c0 | 65 |
| expr_131 | ExprNode | None (ram, 0x5a87dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | call | 0x5a87c8 | 66 |
| expr_133 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000735, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a87c8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xce, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a87c8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xce, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a87c8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xce, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5a87c8 | 70 |
| expr_141 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0xce, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a87c8 | 71 |
| expr_143 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0xce, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a87c8 | 72 |
| expr_145 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0xce, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a87c8 | 73 |
| expr_147 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0xce, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a87c8 | 74 |
| expr_149 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0xce, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a87c8 | 75 |
| expr_151 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0xce, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5a87c8 | 76 |
| expr_153 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0xce, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a87c8 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xce, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a87c8 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5a87c8 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xce, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a87c8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000735, 8) (ram, 0xcbb208, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x5a87cc | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a87cc | 82 |
| expr_165 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100006af, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a87cc | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5a87d0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100006af, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a87d0 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x5a87d4 | 86 |
| expr_173 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5a87d4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a87d4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5a87d4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5a87d4 | 90 |
| expr_181 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0xd9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5a87d4 | 91 |
| expr_183 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0xd9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5a87d4 | 92 |
| expr_185 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0xd9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a87d4 | 93 |
| expr_187 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0xd9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a87d4 | 94 |
| expr_189 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0xd9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5a87d4 | 95 |
| expr_191 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0xd9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a87d4 | 96 |
| expr_193 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0xd9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5a87d4 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xd9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a87d4 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a87d4 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd9, 4) | — | — |
| stmt_200 | StmtNode | load | 0x5a87d8 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5a87d8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100006af, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5a87d8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a87dc | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5a87dc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x5a87dc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x5a87dc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x5a87dc | 107 |
| expr_215 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (ram, 0x9858a8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a87dc | 108 |
| expr_217 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (ram, 0x9858ac, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a87dc | 109 |
| expr_219 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (ram, 0x9858b0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5a87dc | 110 |
| expr_221 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (ram, 0x9858b4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5a87dc | 111 |
| expr_223 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (ram, 0x9858b8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a87dc | 112 |
| expr_225 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (ram, 0xcba903, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a87dc | 113 |
| expr_227 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (ram, 0xcba940, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a87dc | 114 |
| expr_229 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a87dc | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a87dc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a87dc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5a87e8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x5a87e8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a87e8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5a87ec | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x3f800000, 4) | — | — |
| stmt_244 | StmtNode | call | 0x5a87f0 | 122 |
| expr_245 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x1000073d, 8), (unique, 0x1... | — | — |
| stmt_246 | StmtNode | assignment | 0x5a87f0 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a87f0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a87f0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xed, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a87f0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xed, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a87f0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xed, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5a87f0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xed, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5a87f0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xed, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a87f0 | 130 |
| expr_261 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0xed, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5a87f0 | 131 |
| expr_263 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0xed, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5a87f0 | 132 |
| expr_265 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0xed, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a87f0 | 133 |
| expr_267 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0xed, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5a87f0 | 134 |
| expr_269 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0xed, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a87f0 | 135 |
| expr_271 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0xed, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a87f0 | 136 |
| expr_273 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0xed, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5a87f0 | 137 |
| expr_275 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xed, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5a87f0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a87f0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xed, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5a87f0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a87f0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000745, 8) (register, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a87f4 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a87fc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x5a8800 | 144 |
| expr_289 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a8800 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xfd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a8800 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xfd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5a8800 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0xfd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a8800 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0xfd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a8800 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a8800 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xfd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a8800 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xfd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a8800 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xfd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a8800 | 153 |
| expr_307 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0xfd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a8800 | 154 |
| expr_309 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0xfd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5a8800 | 155 |
| expr_311 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0xfd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5a8800 | 156 |
| expr_313 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0xfd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a8800 | 157 |
| expr_315 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0xfd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a8800 | 158 |
| expr_317 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0xfd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a8800 | 159 |
| expr_319 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0xfd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5a8800 | 160 |
| expr_321 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xfd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a8800 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a8800 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a8804 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a8804 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a880c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a8814 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff70, 4), (unique, 0x100006bf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a8818 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff74, 4), (unique, 0x100006c3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a881c | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5140, 4) | — | — |
| stmt_338 | StmtNode | store | 0x5a8820 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044c, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a8820 | 170 |
| expr_341 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0x128, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5a8820 | 171 |
| expr_343 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0x128, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5a8820 | 172 |
| expr_345 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0x128, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5a8820 | 173 |
| expr_347 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0x128, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5a8820 | 174 |
| expr_349 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0x128, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5a8820 | 175 |
| expr_351 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0x128, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5a8820 | 176 |
| expr_353 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0x128, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5a8820 | 177 |
| expr_355 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x128, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a8820 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a8820 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x128, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5a8820 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a8820 | 181 |
| expr_363 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a8820 | 182 |
| expr_365 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | store | 0x5a8824 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a8824 | 184 |
| expr_369 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0x12a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a8824 | 185 |
| expr_371 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0x12a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a8824 | 186 |
| expr_373 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0x12a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a8824 | 187 |
| expr_375 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0x12a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a8824 | 188 |
| expr_377 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0x12a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a8824 | 189 |
| expr_379 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0x12a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a8824 | 190 |
| expr_381 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0x12a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a8824 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x12a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a8824 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a8824 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5a8824 | 194 |
| expr_389 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5a8824 | 195 |
| expr_391 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5a8824 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000454, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | store | 0x5a8828 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5a8828 | 198 |
| expr_397 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0x12c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5a8828 | 199 |
| expr_399 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0x12c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5a8828 | 200 |
| expr_401 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0x12c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5a8828 | 201 |
| expr_403 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0x12c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5a8828 | 202 |
| expr_405 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0x12c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5a8828 | 203 |
| expr_407 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0x12c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5a8828 | 204 |
| expr_409 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0x12c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5a8828 | 205 |
| expr_411 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x12c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5a8828 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5a8828 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5a8828 | 208 |
| expr_417 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5a8828 | 209 |
| expr_419 | ExprNode | (unique, 0x10000464, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5a8828 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000464, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | call | 0x5a882c | 211 |
| expr_423 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5a882c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x12e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5a882c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5a882c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x12e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5a882c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x12e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5a882c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x12e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5a882c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x12e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5a882c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5a882c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5a882c | 220 |
| expr_441 | ExprNode | (ram, 0x9858a8, 4) (ram, 0x9858a8, 4), (const, 0x12e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5a882c | 221 |
| expr_443 | ExprNode | (ram, 0x9858ac, 4) (ram, 0x9858ac, 4), (const, 0x12e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5a882c | 222 |
| expr_445 | ExprNode | (ram, 0x9858b0, 4) (ram, 0x9858b0, 4), (const, 0x12e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5a882c | 223 |
| expr_447 | ExprNode | (ram, 0x9858b4, 4) (ram, 0x9858b4, 4), (const, 0x12e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5a882c | 224 |
| expr_449 | ExprNode | (ram, 0x9858b8, 4) (ram, 0x9858b8, 4), (const, 0x12e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5a882c | 225 |
| expr_451 | ExprNode | (ram, 0xcba903, 1) (ram, 0xcba903, 1), (const, 0x12e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5a882c | 226 |
| expr_453 | ExprNode | (ram, 0xcba940, 4) (ram, 0xcba940, 4), (const, 0x12e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5a882c | 227 |
| expr_455 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x12e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5a882c | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5a882c | 229 |
| expr_459 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5a8830 | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_462 | StmtNode | call | 0x5a8838 | 231 |
| expr_463 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_464 | StmtNode | assignment | 0x5a8838 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5a8838 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5a8838 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5a8838 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x138, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5a8838 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x138, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5a8838 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a86e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x5a86e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x5a86e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x5a86e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 4 | 0x5a8718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5a8718 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0xcbb208, 8), (const, 0x5a, 8) | inferred |
| 6 | 0x5a871c | (unique, 0x24300, 1) = int_and((unique, 0x100006fb, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006fb, 1), (const, 0x7, 1) | inferred |
| 7 | 0x5a871c | (unique, 0x100006fb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006fb, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5a8720 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 9 | 0x5a8724 | if ((register, 0x108, 1)) goto (ram, 0x5a8858, 1) |  | (ram, 0x5a8858, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5a8728 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 11 | 0x5a872c | if ((register, 0x108, 1)) goto (ram, 0x5a8af0, 1) |  | (ram, 0x5a8af0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5a8730 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 13 | 0x5a8740 | (ram, 0x31c100, 8)((unique, 0x10000704, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x1, 1)) |  | (ram, 0x31c100, 8), (unique, 0x10000704, 8), (unique, 0x23700, 8), ... | inferred |
| 14 | 0x5a8740 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5b, 4) | inferred |
| 15 | 0x5a8740 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5b, 4) | inferred |
| 16 | 0x5a8740 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4) | inferred |
| 17 | 0x5a8740 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x5b, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x5b, 4) | inferred |
| 18 | 0x5a8740 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x5b, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x5b, 4) | inferred |
| 19 | 0x5a8740 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x5b, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x5b, 4) | inferred |
| 20 | 0x5a8740 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x5b, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x5b, 4) | inferred |
| 21 | 0x5a8740 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x5b, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x5b, 4) | inferred |
| 22 | 0x5a8740 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x5b, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x5b, 4) | inferred |
| 23 | 0x5a8740 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x5b, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x5b, 4) | inferred |
| 24 | 0x5a8740 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x5b, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x5b, 4) | inferred |
| 25 | 0x5a8740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 26 | 0x5a8740 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b, 4) | inferred |
| 27 | 0x5a8740 | (unique, 0x10000704, 8) = cast((ram, 0xcbb208, 8)) | (unique, 0x10000704, 8) | (ram, 0xcbb208, 8) | inferred |
| 28 | 0x5a8744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x5a8744 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 30 | 0x5a8758 | (stack, 0xffffffffffffff74, 4) = subpiece((unique, 0x1000062a, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000062a, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5a8758 | (unique, 0x100006c3, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x100006c3, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 32 | 0x5a8760 | (stack, 0xffffffffffffff70, 4) = subpiece((unique, 0x1000062a, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5a8760 | (unique, 0x100006bf, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x100006bf, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 34 | 0x5a8768 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 35 | 0x5a877c | (register, 0x5140, 4) = float_add((unique, 0x10000625, 4), (unique, 0x10000636, 4)) | (register, 0x5140, 4) | (unique, 0x10000625, 4), (unique, 0x10000636, 4) | inferred |
| 36 | 0x5a8790 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x5a8794 | (register, 0x4000, 1) = (ram, 0x330f80, 8)((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff74, 4), (register, 0x5140, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x330f80, 8), (stack, 0xffffffffffffff70, 4), (stack, 0xfffff... | inferred |
| 38 | 0x5a8794 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000062a, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000062a, 8), (const, 0x9c, 4) | inferred |
| 39 | 0x5a8794 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000625, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000625, 4), (const, 0x9c, 4) | inferred |
| 40 | 0x5a8794 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4) | inferred |
| 41 | 0x5a8794 | (ram, 0x9858a8, 4) = indirect((unique, 0x10000636, 4), (const, 0x9c, 4)) | (ram, 0x9858a8, 4) | (unique, 0x10000636, 4), (const, 0x9c, 4) | inferred |
| 42 | 0x5a8794 | (ram, 0x9858ac, 4) = indirect((unique, 0x1000063a, 4), (const, 0x9c, 4)) | (ram, 0x9858ac, 4) | (unique, 0x1000063a, 4), (const, 0x9c, 4) | inferred |
| 43 | 0x5a8794 | (ram, 0x9858b0, 4) = indirect((unique, 0x1000063e, 4), (const, 0x9c, 4)) | (ram, 0x9858b0, 4) | (unique, 0x1000063e, 4), (const, 0x9c, 4) | inferred |
| 44 | 0x5a8794 | (ram, 0x9858b4, 4) = indirect((unique, 0x10000642, 4), (const, 0x9c, 4)) | (ram, 0x9858b4, 4) | (unique, 0x10000642, 4), (const, 0x9c, 4) | inferred |
| 45 | 0x5a8794 | (ram, 0x9858b8, 4) = indirect((unique, 0x10000646, 4), (const, 0x9c, 4)) | (ram, 0x9858b8, 4) | (unique, 0x10000646, 4), (const, 0x9c, 4) | inferred |
| 46 | 0x5a8794 | (ram, 0xcba903, 1) = indirect((unique, 0x1000064a, 1), (const, 0x9c, 4)) | (ram, 0xcba903, 1) | (unique, 0x1000064a, 1), (const, 0x9c, 4) | inferred |
| 47 | 0x5a8794 | (ram, 0xcba940, 4) = indirect((unique, 0x100006f7, 4), (const, 0x9c, 4)) | (ram, 0xcba940, 4) | (unique, 0x100006f7, 4), (const, 0x9c, 4) | inferred |
| 48 | 0x5a8794 | (ram, 0xcbb208, 8) = indirect((unique, 0x1000064f, 8), (const, 0x9c, 4)) | (ram, 0xcbb208, 8) | (unique, 0x1000064f, 8), (const, 0x9c, 4) | inferred |
| 49 | 0x5a8794 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000657, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000657, 4), (const, 0x9c, 4) | inferred |
| 50 | 0x5a8794 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000065b, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000065b, 4), (const, 0x9c, 4) | inferred |
| 51 | 0x5a8794 | (unique, 0x100006af, 8) = copy((ram, 0xcbb208, 8)) | (unique, 0x100006af, 8) | (ram, 0xcbb208, 8) | inferred |
| 52 | 0x5a8794 | (unique, 0x100006f7, 4) = copy((unique, 0x10000657, 4)) | (unique, 0x100006f7, 4) | (unique, 0x10000657, 4) | inferred |
| 53 | 0x5a8798 | if ((register, 0x4000, 1)) goto (ram, 0x5a87b8, 1) |  | (ram, 0x5a87b8, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x5a8798 | (unique, 0x100006d7, 4) = copy((register, 0x5140, 4)) | (unique, 0x100006d7, 4) | (register, 0x5140, 4) | inferred |
| 55 | 0x5a87a4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffcc, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3fc00000, 4) | inferred |
| 56 | 0x5a87ac | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5a87ac | if ((unique, 0x2b00, 1)) goto (ram, 0x5a87b8, 1) |  | (ram, 0x5a87b8, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x5a87ac | (unique, 0x100006db, 4) = copy((register, 0x5140, 4)) | (unique, 0x100006db, 4) | (register, 0x5140, 4) | inferred |
| 59 | 0x5a87b4 | (unique, 0x100006df, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006df, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x5a87b8 | (register, 0x5140, 4) = phi((unique, 0x100006d7, 4), (unique, 0x100006db, 4), (unique, 0x100006df, 4)) | (register, 0x5140, 4) | (unique, 0x100006d7, 4), (unique, 0x100006db, 4), (unique, 0x100006... | inferred |
| 61 | 0x5a87bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x5a87bc | (unique, 0x100001bc, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (ram, 0xcbb208, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5a87bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8), (const, 0x18, 8) | inferred |
| 64 | 0x5a87c0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5a87c0 | if ((unique, 0x31400, 1)) goto (ram, 0x5a87dc, 1) |  | (ram, 0x5a87dc, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x5a87c8 | (ram, 0x325610, 8)((unique, 0x10000735, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000735, 8) | inferred |
| 67 | 0x5a87c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xce, 4) | inferred |
| 68 | 0x5a87c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xce, 4) | inferred |
| 69 | 0x5a87c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xce, 4) | inferred |
| 70 | 0x5a87c8 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0xce, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0xce, 4) | inferred |
| 71 | 0x5a87c8 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0xce, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0xce, 4) | inferred |
| 72 | 0x5a87c8 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0xce, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0xce, 4) | inferred |
| 73 | 0x5a87c8 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0xce, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0xce, 4) | inferred |
| 74 | 0x5a87c8 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0xce, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0xce, 4) | inferred |
| 75 | 0x5a87c8 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0xce, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0xce, 4) | inferred |
| 76 | 0x5a87c8 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0xce, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0xce, 4) | inferred |
| 77 | 0x5a87c8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xce, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xce, 4) | inferred |
| 78 | 0x5a87c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 79 | 0x5a87c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xce, 4) | inferred |
| 80 | 0x5a87c8 | (unique, 0x10000735, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x0, 4)) | (unique, 0x10000735, 8) | (ram, 0xcbb208, 8), (const, 0x0, 4) | inferred |
| 81 | 0x5a87cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x5a87cc | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5a87cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x18, 8) | inferred |
| 84 | 0x5a87d0 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5a87d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | inferred |
| 86 | 0x5a87d4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x5a87d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd9, 4) | inferred |
| 88 | 0x5a87d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd9, 4) | inferred |
| 89 | 0x5a87d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4) | inferred |
| 90 | 0x5a87d4 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0xd9, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0xd9, 4) | inferred |
| 91 | 0x5a87d4 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0xd9, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0xd9, 4) | inferred |
| 92 | 0x5a87d4 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0xd9, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0xd9, 4) | inferred |
| 93 | 0x5a87d4 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0xd9, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0xd9, 4) | inferred |
| 94 | 0x5a87d4 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0xd9, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0xd9, 4) | inferred |
| 95 | 0x5a87d4 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0xd9, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0xd9, 4) | inferred |
| 96 | 0x5a87d4 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0xd9, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0xd9, 4) | inferred |
| 97 | 0x5a87d4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xd9, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xd9, 4) | inferred |
| 98 | 0x5a87d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 99 | 0x5a87d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd9, 4) | inferred |
| 100 | 0x5a87d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x5a87d8 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5a87d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x18, 8) | inferred |
| 103 | 0x5a87dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 104 | 0x5a87dc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 105 | 0x5a87dc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 106 | 0x5a87dc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 107 | 0x5a87dc | (ram, 0x9858a8, 4) = phi((ram, 0x9858a8, 4), (ram, 0x9858a8, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (ram, 0x9858a8, 4) | inferred |
| 108 | 0x5a87dc | (ram, 0x9858ac, 4) = phi((ram, 0x9858ac, 4), (ram, 0x9858ac, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (ram, 0x9858ac, 4) | inferred |
| 109 | 0x5a87dc | (ram, 0x9858b0, 4) = phi((ram, 0x9858b0, 4), (ram, 0x9858b0, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (ram, 0x9858b0, 4) | inferred |
| 110 | 0x5a87dc | (ram, 0x9858b4, 4) = phi((ram, 0x9858b4, 4), (ram, 0x9858b4, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (ram, 0x9858b4, 4) | inferred |
| 111 | 0x5a87dc | (ram, 0x9858b8, 4) = phi((ram, 0x9858b8, 4), (ram, 0x9858b8, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (ram, 0x9858b8, 4) | inferred |
| 112 | 0x5a87dc | (ram, 0xcba903, 1) = phi((ram, 0xcba903, 1), (ram, 0xcba903, 1)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (ram, 0xcba903, 1) | inferred |
| 113 | 0x5a87dc | (ram, 0xcba940, 4) = phi((ram, 0xcba940, 4), (ram, 0xcba940, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (ram, 0xcba940, 4) | inferred |
| 114 | 0x5a87dc | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 115 | 0x5a87dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 116 | 0x5a87dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 117 | 0x5a87dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 118 | 0x5a87e8 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 119 | 0x5a87e8 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x5a87e8 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x5a87ec | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3f800000, 4) | inferred |
| 122 | 0x5a87f0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x1000073d, 8), (unique, 0x10000745, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x1000073d, 8), (unique, 0x10000745, 8) | inferred |
| 123 | 0x5a87f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 124 | 0x5a87f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 125 | 0x5a87f0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xed, 4) | inferred |
| 126 | 0x5a87f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xed, 4) | inferred |
| 127 | 0x5a87f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xed, 4) | inferred |
| 128 | 0x5a87f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xed, 4) | inferred |
| 129 | 0x5a87f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xed, 4) | inferred |
| 130 | 0x5a87f0 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0xed, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0xed, 4) | inferred |
| 131 | 0x5a87f0 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0xed, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0xed, 4) | inferred |
| 132 | 0x5a87f0 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0xed, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0xed, 4) | inferred |
| 133 | 0x5a87f0 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0xed, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0xed, 4) | inferred |
| 134 | 0x5a87f0 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0xed, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0xed, 4) | inferred |
| 135 | 0x5a87f0 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0xed, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0xed, 4) | inferred |
| 136 | 0x5a87f0 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0xed, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0xed, 4) | inferred |
| 137 | 0x5a87f0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xed, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xed, 4) | inferred |
| 138 | 0x5a87f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 139 | 0x5a87f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xed, 4) | inferred |
| 140 | 0x5a87f0 | (unique, 0x1000073d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073d, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x5a87f0 | (unique, 0x10000745, 8) = cast((register, 0x8, 8)) | (unique, 0x10000745, 8) | (register, 0x8, 8) | inferred |
| 142 | 0x5a87f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 143 | 0x5a87fc | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x5a8800 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x5a8800 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xfd, 4) | inferred |
| 146 | 0x5a8800 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfd, 4) | inferred |
| 147 | 0x5a8800 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0xfd, 4) | inferred |
| 148 | 0x5a8800 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0xfd, 4) | inferred |
| 149 | 0x5a8800 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | inferred |
| 150 | 0x5a8800 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xfd, 4) | inferred |
| 151 | 0x5a8800 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfd, 4) | inferred |
| 152 | 0x5a8800 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xfd, 4) | inferred |
| 153 | 0x5a8800 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0xfd, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0xfd, 4) | inferred |
| 154 | 0x5a8800 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0xfd, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0xfd, 4) | inferred |
| 155 | 0x5a8800 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0xfd, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0xfd, 4) | inferred |
| 156 | 0x5a8800 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0xfd, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0xfd, 4) | inferred |
| 157 | 0x5a8800 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0xfd, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0xfd, 4) | inferred |
| 158 | 0x5a8800 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0xfd, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0xfd, 4) | inferred |
| 159 | 0x5a8800 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0xfd, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0xfd, 4) | inferred |
| 160 | 0x5a8800 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xfd, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xfd, 4) | inferred |
| 161 | 0x5a8800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 162 | 0x5a8800 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 163 | 0x5a8804 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5a8804 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 165 | 0x5a880c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 166 | 0x5a8814 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff70, 4), (unique, 0x100006bf, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x100006bf, 4) | inferred |
| 167 | 0x5a8818 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff74, 4), (unique, 0x100006c3, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x100006c3, 4) | inferred |
| 168 | 0x5a881c | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff78, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5140, 4) | inferred |
| 169 | 0x5a8820 | *((unique, 0x1000044c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044c, 8), (register, 0x5000, 4) | exact |
| 170 | 0x5a8820 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x128, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x128, 4) | inferred |
| 171 | 0x5a8820 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x128, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x128, 4) | inferred |
| 172 | 0x5a8820 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x128, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x128, 4) | inferred |
| 173 | 0x5a8820 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x128, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x128, 4) | inferred |
| 174 | 0x5a8820 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x128, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x128, 4) | inferred |
| 175 | 0x5a8820 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x128, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x128, 4) | inferred |
| 176 | 0x5a8820 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x128, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x128, 4) | inferred |
| 177 | 0x5a8820 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x128, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x128, 4) | inferred |
| 178 | 0x5a8820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 179 | 0x5a8820 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x128, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x128, 4) | inferred |
| 180 | 0x5a8820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 181 | 0x5a8820 | (unique, 0x1000021c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5a8820 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5a8824 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 184 | 0x5a8824 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x12a, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x12a, 4) | inferred |
| 185 | 0x5a8824 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x12a, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x12a, 4) | inferred |
| 186 | 0x5a8824 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x12a, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x12a, 4) | inferred |
| 187 | 0x5a8824 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x12a, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x12a, 4) | inferred |
| 188 | 0x5a8824 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x12a, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x12a, 4) | inferred |
| 189 | 0x5a8824 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x12a, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x12a, 4) | inferred |
| 190 | 0x5a8824 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x12a, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x12a, 4) | inferred |
| 191 | 0x5a8824 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x12a, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x12a, 4) | inferred |
| 192 | 0x5a8824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12a, 4) | inferred |
| 193 | 0x5a8824 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12a, 4) | inferred |
| 194 | 0x5a8824 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 195 | 0x5a8824 | (unique, 0x10000454, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5a8824 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000454, 8), (const, 0x4, 8) | inferred |
| 197 | 0x5a8828 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 198 | 0x5a8828 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x12c, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x12c, 4) | inferred |
| 199 | 0x5a8828 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x12c, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x12c, 4) | inferred |
| 200 | 0x5a8828 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x12c, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x12c, 4) | inferred |
| 201 | 0x5a8828 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x12c, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x12c, 4) | inferred |
| 202 | 0x5a8828 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x12c, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x12c, 4) | inferred |
| 203 | 0x5a8828 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x12c, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x12c, 4) | inferred |
| 204 | 0x5a8828 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x12c, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x12c, 4) | inferred |
| 205 | 0x5a8828 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x12c, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x12c, 4) | inferred |
| 206 | 0x5a8828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 207 | 0x5a8828 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12c, 4) | inferred |
| 208 | 0x5a8828 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 209 | 0x5a8828 | (unique, 0x10000464, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5a8828 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000464, 8), (const, 0x8, 8) | inferred |
| 211 | 0x5a882c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 212 | 0x5a882c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x12e, 4) | inferred |
| 213 | 0x5a882c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12e, 4) | inferred |
| 214 | 0x5a882c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x12e, 4) | inferred |
| 215 | 0x5a882c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x12e, 4) | inferred |
| 216 | 0x5a882c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x12e, 4) | inferred |
| 217 | 0x5a882c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12e, 4) | inferred |
| 218 | 0x5a882c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12e, 4) | inferred |
| 219 | 0x5a882c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x12e, 4) | inferred |
| 220 | 0x5a882c | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x12e, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x12e, 4) | inferred |
| 221 | 0x5a882c | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x12e, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x12e, 4) | inferred |
| 222 | 0x5a882c | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x12e, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x12e, 4) | inferred |
| 223 | 0x5a882c | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x12e, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x12e, 4) | inferred |
| 224 | 0x5a882c | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x12e, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x12e, 4) | inferred |
| 225 | 0x5a882c | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x12e, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x12e, 4) | inferred |
| 226 | 0x5a882c | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x12e, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x12e, 4) | inferred |
| 227 | 0x5a882c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x12e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x12e, 4) | inferred |
| 228 | 0x5a882c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 229 | 0x5a882c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12e, 4) | inferred |
| 230 | 0x5a8830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 231 | 0x5a8838 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 232 | 0x5a8838 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 233 | 0x5a8838 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 234 | 0x5a8838 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 235 | 0x5a8838 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x138, 4) | inferred |
| 236 | 0x5a8838 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x138, 4) | inferred |
| 237 | 0x5a8838 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x138, 4) | inferred |
| 238 | 0x5a8838 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x138, 4) | inferred |
| 239 | 0x5a8838 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x138, 4) | inferred |
| 240 | 0x5a8838 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x138, 4) | inferred |
| 241 | 0x5a8838 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x138, 4) | inferred |
| 242 | 0x5a8838 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x138, 4) | inferred |
| 243 | 0x5a8838 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x138, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x138, 4) | inferred |
| 244 | 0x5a8838 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x138, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x138, 4) | inferred |
| 245 | 0x5a8838 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x138, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x138, 4) | inferred |
| 246 | 0x5a8838 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x138, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x138, 4) | inferred |
| 247 | 0x5a8838 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x138, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x138, 4) | inferred |
| 248 | 0x5a8838 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x138, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x138, 4) | inferred |
| 249 | 0x5a8838 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x138, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x138, 4) | inferred |
| 250 | 0x5a8838 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x138, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x138, 4) | inferred |
| 251 | 0x5a8838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 252 | 0x5a8838 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x138, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x138, 4) | inferred |
| 253 | 0x5a883c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 254 | 0x5a8840 | *((unique, 0x10000474, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000474, 8), (register, 0x5000, 4) | exact |
| 255 | 0x5a8840 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x141, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x141, 4) | inferred |
| 256 | 0x5a8840 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x141, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x141, 4) | inferred |
| 257 | 0x5a8840 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x141, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x141, 4) | inferred |
| 258 | 0x5a8840 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x141, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x141, 4) | inferred |
| 259 | 0x5a8840 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x141, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x141, 4) | inferred |
| 260 | 0x5a8840 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x141, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x141, 4) | inferred |
| 261 | 0x5a8840 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x141, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x141, 4) | inferred |
| 262 | 0x5a8840 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x141, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x141, 4) | inferred |
| 263 | 0x5a8840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 264 | 0x5a8840 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x141, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x141, 4) | inferred |
| 265 | 0x5a8840 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 266 | 0x5a8840 | (unique, 0x1000025c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5a8840 | (unique, 0x10000474, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5a8844 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 269 | 0x5a8844 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x143, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x143, 4) | inferred |
| 270 | 0x5a8844 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x143, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x143, 4) | inferred |
| 271 | 0x5a8844 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x143, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x143, 4) | inferred |
| 272 | 0x5a8844 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x143, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x143, 4) | inferred |
| 273 | 0x5a8844 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x143, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x143, 4) | inferred |
| 274 | 0x5a8844 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x143, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x143, 4) | inferred |
| 275 | 0x5a8844 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x143, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x143, 4) | inferred |
| 276 | 0x5a8844 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x143, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x143, 4) | inferred |
| 277 | 0x5a8844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x143, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x143, 4) | inferred |
| 278 | 0x5a8844 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x143, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x143, 4) | inferred |
| 279 | 0x5a8844 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 280 | 0x5a8844 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5a8844 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047c, 8), (const, 0x4, 8) | inferred |
| 282 | 0x5a8848 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 283 | 0x5a8848 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x145, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x145, 4) | inferred |
| 284 | 0x5a8848 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x145, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x145, 4) | inferred |
| 285 | 0x5a8848 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x145, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x145, 4) | inferred |
| 286 | 0x5a8848 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x145, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x145, 4) | inferred |
| 287 | 0x5a8848 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x145, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x145, 4) | inferred |
| 288 | 0x5a8848 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x145, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x145, 4) | inferred |
| 289 | 0x5a8848 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x145, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x145, 4) | inferred |
| 290 | 0x5a8848 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x145, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x145, 4) | inferred |
| 291 | 0x5a8848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 292 | 0x5a8848 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x145, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x145, 4) | inferred |
| 293 | 0x5a8848 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 294 | 0x5a8848 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5a8848 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048c, 8), (const, 0x8, 8) | inferred |
| 296 | 0x5a884c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x5a884c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x147, 4) | inferred |
| 298 | 0x5a884c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x147, 4) | inferred |
| 299 | 0x5a884c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x147, 4) | inferred |
| 300 | 0x5a884c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x147, 4) | inferred |
| 301 | 0x5a884c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x147, 4) | inferred |
| 302 | 0x5a884c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x147, 4) | inferred |
| 303 | 0x5a884c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x147, 4) | inferred |
| 304 | 0x5a884c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x147, 4) | inferred |
| 305 | 0x5a884c | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x147, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x147, 4) | inferred |
| 306 | 0x5a884c | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x147, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x147, 4) | inferred |
| 307 | 0x5a884c | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x147, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x147, 4) | inferred |
| 308 | 0x5a884c | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x147, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x147, 4) | inferred |
| 309 | 0x5a884c | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x147, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x147, 4) | inferred |
| 310 | 0x5a884c | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x147, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x147, 4) | inferred |
| 311 | 0x5a884c | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x147, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x147, 4) | inferred |
| 312 | 0x5a884c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x147, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x147, 4) | inferred |
| 313 | 0x5a884c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 314 | 0x5a884c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x147, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x147, 4) | inferred |
| 315 | 0x5a8850 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 316 | 0x5a8850 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x14b, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x14b, 4) | inferred |
| 317 | 0x5a8850 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x14b, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x14b, 4) | inferred |
| 318 | 0x5a8850 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x14b, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x14b, 4) | inferred |
| 319 | 0x5a8850 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x14b, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x14b, 4) | inferred |
| 320 | 0x5a8850 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x14b, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x14b, 4) | inferred |
| 321 | 0x5a8850 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x14b, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x14b, 4) | inferred |
| 322 | 0x5a8850 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x14b, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x14b, 4) | inferred |
| 323 | 0x5a8850 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x14b, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x14b, 4) | inferred |
| 324 | 0x5a8850 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 325 | 0x5a8850 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14b, 4) | inferred |
| 326 | 0x5a8850 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 327 | 0x5a8854 | branch((ram, 0x5a8ab8, 1)) |  | (ram, 0x5a8ab8, 1) | inferred |
| 328 | 0x5a8858 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x5a8858 | (unique, 0x1000028c, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (ram, 0xcbb208, 8), (const, 0x0, 8) | inferred |
| 330 | 0x5a8858 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8), (const, 0x18, 8) | inferred |
| 331 | 0x5a885c | (unique, 0x1000029c, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (ram, 0xcbb208, 8), (const, 0x0, 8) | inferred |
| 332 | 0x5a885c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 333 | 0x5a8864 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 334 | 0x5a8868 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5a886c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 336 | 0x5a886c | (unique, 0x3b500, 8) = phi((unique, 0x100006c7, 8), (unique, 0x100006cf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006c7, 8), (unique, 0x100006cf, 8) | inferred |
| 337 | 0x5a886c | (unique, 0x100006c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006c7, 8) | (unique, 0x23700, 8) | inferred |
| 338 | 0x5a886c | (unique, 0x100006cf, 8) = copy((unique, 0x100006fc, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100006fc, 8) | inferred |
| 339 | 0x5a886c | (unique, 0x100006fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006fc, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x5a8870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x5a8870 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5a8870 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5a8870 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ac, 8), (const, 0x8, 8) | inferred |
| 344 | 0x5a8878 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 345 | 0x5a8878 | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000065f, 8), (const, 0x0, 8) | inferred |
| 346 | 0x5a8878 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 347 | 0x5a8878 | (unique, 0x10000677, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5a8878 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5a8878 | (unique, 0x10000687, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x4, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | inferred |
| 350 | 0x5a8878 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 351 | 0x5a8878 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000066f, 8) | exact |
| 352 | 0x5a8878 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000687, 8) | exact |
| 353 | 0x5a8880 | (register, 0x4000, 8) = (ram, 0x324040, 8)((ram, 0xcbb208, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (ram, 0xcbb208, 8) | inferred |
| 354 | 0x5a8880 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4048, 8), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4048, 8), (const, 0x3cb, 4) | inferred |
| 355 | 0x5a8880 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x3cb, 4) | inferred |
| 356 | 0x5a8880 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3cb, 4) | inferred |
| 357 | 0x5a8880 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x3cb, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x3cb, 4) | inferred |
| 358 | 0x5a8880 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x3cb, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x3cb, 4) | inferred |
| 359 | 0x5a8880 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x3cb, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x3cb, 4) | inferred |
| 360 | 0x5a8880 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x3cb, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x3cb, 4) | inferred |
| 361 | 0x5a8880 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x3cb, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x3cb, 4) | inferred |
| 362 | 0x5a8880 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x3cb, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x3cb, 4) | inferred |
| 363 | 0x5a8880 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x3cb, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x3cb, 4) | inferred |
| 364 | 0x5a8880 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x3cb, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x3cb, 4) | inferred |
| 365 | 0x5a8880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cb, 4) | inferred |
| 366 | 0x5a8880 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3cb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3cb, 4) | inferred |
| 367 | 0x5a8884 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 368 | 0x5a8884 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5a8884 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 370 | 0x5a8884 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0xc, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100004c4, 8), (const, 0xc, 8) | inferred |
| 371 | 0x5a8884 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100005bc, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5a8884 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060c, 8), (const, 0x8, 8) | inferred |
| 373 | 0x5a888c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 374 | 0x5a8894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 375 | 0x5a8894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 376 | 0x5a8898 | (unique, 0x10000629, 1) = int_equal((unique, 0x1000070c, 1), (const, 0x0, 1)) | (unique, 0x10000629, 1) | (unique, 0x1000070c, 1), (const, 0x0, 1) | inferred |
| 377 | 0x5a8898 | if ((unique, 0x10000629, 1)) goto (ram, 0x5a874c, 1) |  | (ram, 0x5a874c, 1), (unique, 0x10000629, 1) | inferred |
| 378 | 0x5a8898 | (unique, 0x10000625, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000625, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 379 | 0x5a8898 | (unique, 0x1000062a, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x1000062a, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 380 | 0x5a8898 | (unique, 0x10000632, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000632, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 381 | 0x5a8898 | (unique, 0x10000636, 4) = phi((ram, 0x9858a8, 4), (ram, 0x9858a8, 4)) | (unique, 0x10000636, 4) | (ram, 0x9858a8, 4), (ram, 0x9858a8, 4) | inferred |
| 382 | 0x5a8898 | (unique, 0x1000063a, 4) = phi((ram, 0x9858ac, 4), (ram, 0x9858ac, 4)) | (unique, 0x1000063a, 4) | (ram, 0x9858ac, 4), (ram, 0x9858ac, 4) | inferred |
| 383 | 0x5a8898 | (unique, 0x1000063e, 4) = phi((ram, 0x9858b0, 4), (ram, 0x9858b0, 4)) | (unique, 0x1000063e, 4) | (ram, 0x9858b0, 4), (ram, 0x9858b0, 4) | inferred |
| 384 | 0x5a8898 | (unique, 0x10000642, 4) = phi((ram, 0x9858b4, 4), (ram, 0x9858b4, 4)) | (unique, 0x10000642, 4) | (ram, 0x9858b4, 4), (ram, 0x9858b4, 4) | inferred |
| 385 | 0x5a8898 | (unique, 0x10000646, 4) = phi((ram, 0x9858b8, 4), (ram, 0x9858b8, 4)) | (unique, 0x10000646, 4) | (ram, 0x9858b8, 4), (ram, 0x9858b8, 4) | inferred |
| 386 | 0x5a8898 | (unique, 0x1000064a, 1) = phi((ram, 0xcba903, 1), (ram, 0xcba903, 1)) | (unique, 0x1000064a, 1) | (ram, 0xcba903, 1), (ram, 0xcba903, 1) | inferred |
| 387 | 0x5a8898 | (unique, 0x1000064b, 4) = phi((ram, 0xcba940, 4), (ram, 0xcba940, 4)) | (unique, 0x1000064b, 4) | (ram, 0xcba940, 4), (ram, 0xcba940, 4) | inferred |
| 388 | 0x5a8898 | (unique, 0x1000064f, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (unique, 0x1000064f, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 389 | 0x5a8898 | (unique, 0x10000657, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000657, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 390 | 0x5a8898 | (unique, 0x1000065b, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000065b, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 391 | 0x5a8898 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 392 | 0x5a8898 | (unique, 0x1000070c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000070c, 1) | (unique, 0x4a100, 1) | inferred |
| 393 | 0x5a88a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x5a88a0 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 395 | 0x5a88a0 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5a88a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d4, 8), (const, 0x8, 8) | inferred |
| 397 | 0x5a88ac | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100004e4, 8) | exact |
| 398 | 0x5a88ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 399 | 0x5a88ac | (unique, 0x100002fc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5a88ac | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 401 | 0x5a88b0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x5a88b0 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 403 | 0x5a88b0 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5a88b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ec, 8), (const, 0x4, 8) | inferred |
| 405 | 0x5a88c4 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 406 | 0x5a88c8 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 407 | 0x5a88cc | (register, 0x5040, 4) = float_add((unique, 0x48f00, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (const, 0x3e4ccccd, 4) | inferred |
| 408 | 0x5a88ec | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3e99999a, 4), (unique, 0x1000064f, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3e99999a, 4), (u... | inferred |
| 409 | 0x5a88ec | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 410 | 0x5a88ec | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 411 | 0x5a88ec | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000062a, 8), (const, 0x200, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000062a, 8), (const, 0x200, 4) | inferred |
| 412 | 0x5a88ec | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000625, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000625, 4), (const, 0x200, 4) | inferred |
| 413 | 0x5a88ec | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000632, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000632, 4), (const, 0x200, 4) | inferred |
| 414 | 0x5a88ec | (ram, 0x9858a8, 4) = indirect((unique, 0x10000636, 4), (const, 0x200, 4)) | (ram, 0x9858a8, 4) | (unique, 0x10000636, 4), (const, 0x200, 4) | inferred |
| 415 | 0x5a88ec | (ram, 0x9858ac, 4) = indirect((unique, 0x1000063a, 4), (const, 0x200, 4)) | (ram, 0x9858ac, 4) | (unique, 0x1000063a, 4), (const, 0x200, 4) | inferred |
| 416 | 0x5a88ec | (ram, 0x9858b0, 4) = indirect((unique, 0x1000063e, 4), (const, 0x200, 4)) | (ram, 0x9858b0, 4) | (unique, 0x1000063e, 4), (const, 0x200, 4) | inferred |
| 417 | 0x5a88ec | (ram, 0x9858b4, 4) = indirect((unique, 0x10000642, 4), (const, 0x200, 4)) | (ram, 0x9858b4, 4) | (unique, 0x10000642, 4), (const, 0x200, 4) | inferred |
| 418 | 0x5a88ec | (ram, 0x9858b8, 4) = indirect((unique, 0x10000646, 4), (const, 0x200, 4)) | (ram, 0x9858b8, 4) | (unique, 0x10000646, 4), (const, 0x200, 4) | inferred |
| 419 | 0x5a88ec | (ram, 0xcba903, 1) = indirect((unique, 0x1000064a, 1), (const, 0x200, 4)) | (ram, 0xcba903, 1) | (unique, 0x1000064a, 1), (const, 0x200, 4) | inferred |
| 420 | 0x5a88ec | (ram, 0xcba940, 4) = indirect((unique, 0x1000064b, 4), (const, 0x200, 4)) | (ram, 0xcba940, 4) | (unique, 0x1000064b, 4), (const, 0x200, 4) | inferred |
| 421 | 0x5a88ec | (ram, 0xcbb208, 8) = indirect((unique, 0x1000064f, 8), (const, 0x200, 4)) | (ram, 0xcbb208, 8) | (unique, 0x1000064f, 8), (const, 0x200, 4) | inferred |
| 422 | 0x5a88ec | (ram, 0xcdc558, 4) = indirect((unique, 0x10000657, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000657, 4), (const, 0x200, 4) | inferred |
| 423 | 0x5a88ec | (ram, 0xcdc580, 4) = indirect((unique, 0x1000065b, 4), (const, 0x200, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000065b, 4), (const, 0x200, 4) | inferred |
| 424 | 0x5a88ec | (unique, 0x100006b7, 8) = copy((ram, 0xcbb208, 8)) | (unique, 0x100006b7, 8) | (ram, 0xcbb208, 8) | inferred |
| 425 | 0x5a88f0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x5a88f0 | if ((unique, 0x31400, 1)) goto (ram, 0x5a8914, 1) |  | (ram, 0x5a8914, 1), (unique, 0x31400, 1) | inferred |
| 427 | 0x5a890c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (ram, 0x9858ac, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (ram, 0x9858ac, 4) | inferred |
| 428 | 0x5a890c | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x176400, 4) | inferred |
| 429 | 0x5a8914 | (unique, 0x10000141, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (unique, 0x10000141, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 430 | 0x5a8918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x5a8918 | (unique, 0x10000314, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (ram, 0xcbb208, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5a8918 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000314, 8), (const, 0x18, 8) | inferred |
| 433 | 0x5a891c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 434 | 0x5a891c | if ((unique, 0x31400, 1)) goto (ram, 0x5a8938, 1) |  | (ram, 0x5a8938, 1), (unique, 0x31400, 1) | inferred |
| 435 | 0x5a8924 | (ram, 0x325610, 8)((unique, 0x1000070d, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000070d, 8) | inferred |
| 436 | 0x5a8924 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x221, 4) | inferred |
| 437 | 0x5a8924 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x221, 4) | inferred |
| 438 | 0x5a8924 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x221, 4) | inferred |
| 439 | 0x5a8924 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x221, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x221, 4) | inferred |
| 440 | 0x5a8924 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x221, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x221, 4) | inferred |
| 441 | 0x5a8924 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x221, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x221, 4) | inferred |
| 442 | 0x5a8924 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x221, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x221, 4) | inferred |
| 443 | 0x5a8924 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x221, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x221, 4) | inferred |
| 444 | 0x5a8924 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x221, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x221, 4) | inferred |
| 445 | 0x5a8924 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x221, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x221, 4) | inferred |
| 446 | 0x5a8924 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x221, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x221, 4) | inferred |
| 447 | 0x5a8924 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x221, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x221, 4) | inferred |
| 448 | 0x5a8924 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x221, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x221, 4) | inferred |
| 449 | 0x5a8924 | (unique, 0x1000070d, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x0, 4)) | (unique, 0x1000070d, 8) | (ram, 0xcbb208, 8), (const, 0x0, 4) | inferred |
| 450 | 0x5a8928 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x5a8928 | (unique, 0x10000324, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5a8928 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000324, 8), (const, 0x18, 8) | inferred |
| 453 | 0x5a892c | (unique, 0x10000334, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5a892c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000334, 8), (const, 0x8, 8) | inferred |
| 455 | 0x5a8930 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 456 | 0x5a8930 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x22c, 4) | inferred |
| 457 | 0x5a8930 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x22c, 4) | inferred |
| 458 | 0x5a8930 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x22c, 4) | inferred |
| 459 | 0x5a8930 | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x22c, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x22c, 4) | inferred |
| 460 | 0x5a8930 | (ram, 0x9858ac, 4) = indirect((ram, 0x9858ac, 4), (const, 0x22c, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (const, 0x22c, 4) | inferred |
| 461 | 0x5a8930 | (ram, 0x9858b0, 4) = indirect((ram, 0x9858b0, 4), (const, 0x22c, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (const, 0x22c, 4) | inferred |
| 462 | 0x5a8930 | (ram, 0x9858b4, 4) = indirect((ram, 0x9858b4, 4), (const, 0x22c, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (const, 0x22c, 4) | inferred |
| 463 | 0x5a8930 | (ram, 0x9858b8, 4) = indirect((ram, 0x9858b8, 4), (const, 0x22c, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (const, 0x22c, 4) | inferred |
| 464 | 0x5a8930 | (ram, 0xcba903, 1) = indirect((ram, 0xcba903, 1), (const, 0x22c, 4)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (const, 0x22c, 4) | inferred |
| 465 | 0x5a8930 | (ram, 0xcba940, 4) = indirect((ram, 0xcba940, 4), (const, 0x22c, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (const, 0x22c, 4) | inferred |
| 466 | 0x5a8930 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x22c, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x22c, 4) | inferred |
| 467 | 0x5a8930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22c, 4) | inferred |
| 468 | 0x5a8930 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22c, 4) | inferred |
| 469 | 0x5a8934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x5a8934 | (unique, 0x10000344, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5a8934 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000344, 8), (const, 0x18, 8) | inferred |
| 472 | 0x5a8938 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 473 | 0x5a8938 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 474 | 0x5a8938 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 475 | 0x5a8938 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 476 | 0x5a8938 | (ram, 0x9858a8, 4) = phi((ram, 0x9858a8, 4), (ram, 0x9858a8, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (ram, 0x9858a8, 4) | inferred |
| 477 | 0x5a8938 | (ram, 0x9858ac, 4) = phi((ram, 0x9858ac, 4), (ram, 0x9858ac, 4)) | (ram, 0x9858ac, 4) | (ram, 0x9858ac, 4), (ram, 0x9858ac, 4) | inferred |
| 478 | 0x5a8938 | (ram, 0x9858b0, 4) = phi((ram, 0x9858b0, 4), (ram, 0x9858b0, 4)) | (ram, 0x9858b0, 4) | (ram, 0x9858b0, 4), (ram, 0x9858b0, 4) | inferred |
| 479 | 0x5a8938 | (ram, 0x9858b4, 4) = phi((ram, 0x9858b4, 4), (ram, 0x9858b4, 4)) | (ram, 0x9858b4, 4) | (ram, 0x9858b4, 4), (ram, 0x9858b4, 4) | inferred |
| 480 | 0x5a8938 | (ram, 0x9858b8, 4) = phi((ram, 0x9858b8, 4), (ram, 0x9858b8, 4)) | (ram, 0x9858b8, 4) | (ram, 0x9858b8, 4), (ram, 0x9858b8, 4) | inferred |
| 481 | 0x5a8938 | (ram, 0xcba903, 1) = phi((ram, 0xcba903, 1), (ram, 0xcba903, 1)) | (ram, 0xcba903, 1) | (ram, 0xcba903, 1), (ram, 0xcba903, 1) | inferred |
| 482 | 0x5a8938 | (ram, 0xcba940, 4) = phi((ram, 0xcba940, 4), (ram, 0xcba940, 4)) | (ram, 0xcba940, 4) | (ram, 0xcba940, 4), (ram, 0xcba940, 4) | inferred |
| 483 | 0x5a8938 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 484 | 0x5a8938 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 485 | 0x5a8938 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 486 | 0x5a8938 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 487 | 0x5a8944 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 488 | 0x5a8944 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 489 | 0x5a8944 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 490 | 0x5a8948 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3f800000, 4) | inferred |
| 491 | 0x5a894c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000715, 8), (unique, 0x1000071d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000715, 8), (unique, 0x1000071d, 8) | inferred |
| 492 | 0x5a894c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 493 | 0x5a894c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 494 | 0x5a894c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x240, 4) | inferred |
| 495 | 0x5a894c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x240, 4) | inferred |
| 496 | 0x5a894c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x240, 4) | inferred |
| 497 | 0x5a894c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x240, 4) | inferred |
| 498 | 0x5a894c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x240, 4) | inferred |
| 499 | 0x5a894c | (ram, 0x9858a8, 4) = indirect((ram, 0x9858a8, 4), (const, 0x240, 4)) | (ram, 0x9858a8, 4) | (ram, 0x9858a8, 4), (const, 0x240, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5a86e0\n0x5a8724"]
    BB1["Block 1\n0x5a8858\n0x5a886c"]
    BB2["Block 2\n0x5a886c\n0x5a886c"]
    BB3["Block 3\n0x5a886c\n0x5a8898"]
    BB4["Block 4\n0x5a8728\n0x5a872c"]
    BB5["Block 5\n0x5a8af0\n0x5a8b14"]
    BB6["Block 6\n0x5a8730\n0x5a8748"]
    BB7["Block 7\n0x5a8898\n0x5a8898"]
    BB8["Block 8\n0x5a889c\n0x5a88f0"]
    BB9["Block 9\n0x5a88f4\n0x5a8910"]
    BB10["Block 10\n0x5a8914\n0x5a891c"]
    BB11["Block 11\n0x5a8920\n0x5a8934"]
    BB12["Block 12\n0x5a8938\n0x5a8a38"]
    BB13["Block 13\n0x5a8a38\n0x5a8a38"]
    BB14["Block 14\n0x5a8a3c\n0x5a8a5c"]
    BB15["Block 15\n0x5a8a5c\n0x5a8a5c"]
    BB16["Block 16\n0x5a8a60\n0x5a8ab4"]
    BB17["Block 17\n0x5a874c\n0x5a8798"]
    BB18["Block 18\n0x5a879c\n0x5a87ac"]
    BB19["Block 19\n0x5a87b0\n0x5a87b4"]
    BB20["Block 20\n0x5a87b8\n0x5a87c0"]
    BB21["Block 21\n0x5a87c4\n0x5a87d8"]
    BB22["Block 22\n0x5a87dc\n0x5a8854"]
    BB23["Block 23\n0x5a8ab8\n0x5a8b14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a86e0 | 0x5a8724 | 0 | 2 |
| 1 | 0x5a8858 | 0x5a886c | 1 | 2 |
| 2 | 0x5a886c | 0x5a886c | 1 | 1 |
| 3 | 0x5a886c | 0x5a8898 | 2 | 1 |
| 4 | 0x5a8728 | 0x5a872c | 1 | 2 |
| 5 | 0x5a8af0 | 0x5a8b14 | 1 | 0 |
| 6 | 0x5a8730 | 0x5a8748 | 1 | 1 |
| 7 | 0x5a8898 | 0x5a8898 | 2 | 2 |
| 8 | 0x5a889c | 0x5a88f0 | 1 | 2 |
| 9 | 0x5a88f4 | 0x5a8910 | 1 | 1 |
| 10 | 0x5a8914 | 0x5a891c | 2 | 2 |
| 11 | 0x5a8920 | 0x5a8934 | 1 | 1 |
| 12 | 0x5a8938 | 0x5a8a38 | 2 | 2 |
| 13 | 0x5a8a38 | 0x5a8a38 | 1 | 1 |
| 14 | 0x5a8a3c | 0x5a8a5c | 2 | 2 |
| 15 | 0x5a8a5c | 0x5a8a5c | 1 | 1 |
| 16 | 0x5a8a60 | 0x5a8ab4 | 2 | 1 |
| 17 | 0x5a874c | 0x5a8798 | 1 | 2 |
| 18 | 0x5a879c | 0x5a87ac | 1 | 2 |
| 19 | 0x5a87b0 | 0x5a87b4 | 1 | 1 |
| 20 | 0x5a87b8 | 0x5a87c0 | 3 | 2 |
| 21 | 0x5a87c4 | 0x5a87d8 | 1 | 1 |
| 22 | 0x5a87dc | 0x5a8854 | 2 | 1 |
| 23 | 0x5a8ab8 | 0x5a8b14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5a86e0\n0x5a8727"]
    BB1["Block 1\n0x5a8728\n0x5a872f"]
    BB2["Block 2\n0x5a8730\n0x5a874b"]
    BB3["Block 3\n0x5a874c\n0x5a879b"]
    BB4["Block 4\n0x5a879c\n0x5a87af"]
    BB5["Block 5\n0x5a87b0\n0x5a87b7"]
    BB6["Block 6\n0x5a87b8\n0x5a87c3"]
    BB7["Block 7\n0x5a87c4\n0x5a87db"]
    BB8["Block 8\n0x5a87dc\n0x5a8857"]
    BB9["Block 9\n0x5a8858\n0x5a889b"]
    BB10["Block 10\n0x5a889c\n0x5a88f3"]
    BB11["Block 11\n0x5a88f4\n0x5a8913"]
    BB12["Block 12\n0x5a8914\n0x5a891f"]
    BB13["Block 13\n0x5a8920\n0x5a8937"]
    BB14["Block 14\n0x5a8938\n0x5a8ab7"]
    BB15["Block 15\n0x5a8ab8\n0x5a8aef"]
    BB16["Block 16\n0x5a8af0\n0x5a8b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a86e0 | 0x5a8727 | 18 |
| 1 | 0x5a8728 | 0x5a872f | 2 |
| 2 | 0x5a8730 | 0x5a874b | 7 |
| 3 | 0x5a874c | 0x5a879b | 20 |
| 4 | 0x5a879c | 0x5a87af | 5 |
| 5 | 0x5a87b0 | 0x5a87b7 | 2 |
| 6 | 0x5a87b8 | 0x5a87c3 | 3 |
| 7 | 0x5a87c4 | 0x5a87db | 6 |
| 8 | 0x5a87dc | 0x5a8857 | 31 |
| 9 | 0x5a8858 | 0x5a889b | 17 |
| 10 | 0x5a889c | 0x5a88f3 | 22 |
| 11 | 0x5a88f4 | 0x5a8913 | 8 |
| 12 | 0x5a8914 | 0x5a891f | 3 |
| 13 | 0x5a8920 | 0x5a8937 | 6 |
| 14 | 0x5a8938 | 0x5a8ab7 | 96 |
| 15 | 0x5a8ab8 | 0x5a8aef | 14 |
| 16 | 0x5a8af0 | 0x5a8b17 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 7 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 7 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x330f80, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x1000044c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000474, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x1000051c, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPedsDeadBaby["ProcessPedsDeadBaby"]
    Process_caller["Process"]
    Process_caller --> ProcessPedsDeadBaby
    GetBonePosition_callee["GetBonePosition"]
    ProcessPedsDeadBaby -->|"call"| GetBonePosition_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    ProcessPedsDeadBaby -->|"call"| GetWaterLevelNoWaves_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessPedsDeadBaby -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessPedsDeadBaby -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    ProcessPedsDeadBaby -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessPedsDeadBaby -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ProcessPedsDeadBaby -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessPedsDeadBaby -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessPedsDeadBaby -->|"call"| Normalise_callee
    GetColModel_callee["GetColModel"]
    ProcessPedsDeadBaby -->|"call"| GetColModel_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    ProcessPedsDeadBaby -->|"call"| TestSphereAgainstWorld_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessPedsDeadBaby -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessPedsDeadBaby -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    ProcessPedsDeadBaby -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessPedsDeadBaby -->|"call"| Normalise_callee
    None_callee[""]
    ProcessPedsDeadBaby -->|"call"| None_callee
    sinf_callee["sinf"]
    ProcessPedsDeadBaby -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    ProcessPedsDeadBaby -->|"call"| Normalise_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    ProcessPedsDeadBaby -->|"call"| TestSphereAgainstWorld_callee
    None_callee[""]
    ProcessPedsDeadBaby -->|"call"| None_callee
    cosf_callee["cosf"]
    ProcessPedsDeadBaby -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    ProcessPedsDeadBaby -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessPedsDeadBaby -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessPedsDeadBaby -->|"call"| Normalise_callee
    AvoidTheGeometry_callee["AvoidTheGeometry"]
    ProcessPedsDeadBaby -->|"call"| AvoidTheGeometry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5a8740` | No | Yes | GetBonePosition |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x5a8794` | No | Yes | GetWaterLevelNoWaves |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a87c8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a87d4` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a87f0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a8800` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a882c` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a8838` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a884c` | No | Yes | Normalise |
| `GetColModel` | `CEntity` | `0x324040` | `0x5a8880` | No | Yes | GetColModel |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x5a88ec` | No | Yes | TestSphereAgainstWorld |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a8924` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a8930` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a894c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a895c` | No | Yes | Normalise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5a898c` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5a8998` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a89dc` | No | Yes | Normalise |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x5a8a14` | No | Yes | TestSphereAgainstWorld |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5a8a48` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5a8a6c` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a8a94` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a8aa0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a8ab4` | No | Yes | Normalise |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` | `0x5a8ae8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877960` | — | — | INDIRECTION | No | Yes |
| `0x8cc400` | — | — | DATA | No | Yes |
| `0x59f87c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

