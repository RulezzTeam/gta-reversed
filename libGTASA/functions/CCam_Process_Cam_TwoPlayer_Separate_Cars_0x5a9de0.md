# Function: `Process_Cam_TwoPlayer_Separate_Cars`

> **Qualified Name:** `CCam::Process_Cam_TwoPlayer_Separate_Cars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a9de0` |
| **Signature** | `void Process_Cam_TwoPlayer_Separate_Cars(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 295 |
| **Body Range** | `0x5a9de0` .. `0x5aa27b` |

## Function Metadata

**Comment:**

Camera.cpp:8371
DWARF DIE: 95ff0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_Cam_TwoPlayer_Separate_Cars(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a9de0
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_Cam_TwoPlayer_Separate_Cars(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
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
 * TYPE: uint | uint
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
/* Camera.cpp:8371
   DWARF DIE: 95ff0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_Cam_TwoPlayer_Separate_Cars(CCam * this) */

void __thiscall CCam::Process_Cam_TwoPlayer_Separate_Cars(CCam *this)

{
  CSimpleTransform *pCVar1;
  CVector *this_00;
  CVector *this_01;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  RwReal RVar5;
  uint uVar6;
  CMatrix *pCVar7;
  CSimpleTransform *pCVar8;
  CMatrix *pCVar9;
  CVehicle *pCVar10;
  CVehicle *pCVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector CVar25;
  RwV3d local_f0;
  CVector local_e0;
  CVector local_d0;
  CVector local_c0;
  CVector local_b0;
  CVector local_a0;
  
                    /* Unresolved local var: float TimeS@[???]
                       Unresolved local var: CVehicle * pCar1@[???]
                       Unresolved local var: CVehicle * pCar0@[???]
                       Unresolved local var: CVector VecTo2ndCar@[???]
                       Unresolved local var: CVector Front0@[???]
                       Unresolved local var: CVector Front1@[???]
                       Unresolved local var: CVector InterSide@[???]
                       Unresolved local var: float InterVal@[???]
                       Unresolved local var: float InterVal2@[???]
                       Unresolved local var: float DistApart@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: CVector FrontHor@[???]
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: CVector Source0@[???]
                       Unresolved local var: CVector Source1@[???]
                       Unresolved local var: CVehicle * pMainCar@[???]
                       Unresolved local var: CVehicle * p2ndCar@[???]
                       Unresolved local var: CVector MainSpeed@[???] */
  this->FOV = 80.0;
  pCVar10 = ((CWorld::Players[1].pPed)->super_CPed).m_pMyVehicle;
  pCVar11 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar8 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar2 = pCVar8;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
  pCVar3 = pCVar1;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar9->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_d0.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x
  ;
  local_d0.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y
  ;
  local_d0.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z
  ;
  CVector::Normalise(&local_d0);
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = pCVar1;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
  fVar18 = (pCVar2->m_translate).super_RwV3d.x - local_d0.super_RwV3d.x * 6.0;
  pCVar3 = pCVar8;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar7->tx;
  }
  local_a0.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x;
  local_a0.super_RwV3d.y = (pCVar3->m_translate).super_RwV3d.y;
  local_a0.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar20 = local_d0.super_RwV3d.x * 6.0 + local_a0.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_a0.super_RwV3d.x = local_a0.super_RwV3d.x - fVar18;
  fVar21 = (pCVar2->m_translate).super_RwV3d.y - local_d0.super_RwV3d.y * 6.0;
  fVar23 = local_d0.super_RwV3d.y * 6.0 + local_a0.super_RwV3d.y;
  fVar22 = ((pCVar2->m_translate).super_RwV3d.z +
           (CModelInfo::ms_modelInfoPtrs[(pCVar11->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z + 1.0) -
           local_d0.super_RwV3d.z * 6.0;
  local_a0.super_RwV3d.y = local_a0.super_RwV3d.y - fVar21;
  fVar17 = local_d0.super_RwV3d.z * 6.0 +
           local_a0.super_RwV3d.z +
           (CModelInfo::ms_modelInfoPtrs[(pCVar10->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z + 1.0;
  local_a0.super_RwV3d.z = local_a0.super_RwV3d.z - fVar22;
  CVector::Normalise(&local_a0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = pCVar1;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_b0.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - fVar20;
  local_b0.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - fVar23;
  local_b0.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - fVar17;
  CVector::Normalise(&local_b0);
  local_c0.super_RwV3d.x = fVar21 - fVar23;
  local_c0.super_RwV3d.y = fVar20 - fVar18;
  local_c0.super_RwV3d.z = 0.0;
  CVector::Normalise(&local_c0);
  local_c0.super_RwV3d.z = -0.1;
  CVector::Normalise(&local_c0);
  fVar16 = this->CarWeAreFocussingOnI * 3.1415927;
                    /* Begin: inline float Sin(float f) */
  fVar12 = sinf(fVar16);
                    /* Begin: inline float Cos(float f) */
  fVar16 = cosf(fVar16);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar16 = fVar16 * 0.5 + 0.5;
  fVar13 = 1.0 - fVar16;
  pCVar2 = pCVar1;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  pCVar3 = pCVar8;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar9->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar19 = 1.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar14 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
  fVar15 = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar24 = (pCVar2->m_translate).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
  fVar14 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar24 * fVar24);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (this->Source).super_RwV3d.x =
       (fVar20 * fVar13 + fVar16 * fVar18) - fVar12 * local_c0.super_RwV3d.x * fVar14 * 0.75;
  (this->Source).super_RwV3d.y =
       (fVar23 * fVar13 + fVar16 * fVar21) - fVar12 * local_c0.super_RwV3d.y * fVar14 * 0.75;
  (this->Source).super_RwV3d.z =
       (fVar17 * fVar13 + fVar16 * fVar22) - fVar12 * local_c0.super_RwV3d.z * fVar14 * 0.75;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar18 = 1.0 - fVar12;
  this_00 = &this->Front;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (this->Front).super_RwV3d.x =
       fVar12 * local_c0.super_RwV3d.x +
       (fVar13 * local_b0.super_RwV3d.x + local_a0.super_RwV3d.x * fVar16) * fVar18;
  (this->Front).super_RwV3d.y =
       fVar12 * local_c0.super_RwV3d.y +
       (fVar13 * local_b0.super_RwV3d.y + local_a0.super_RwV3d.y * fVar16) * fVar18;
  (this->Front).super_RwV3d.z =
       fVar12 * local_c0.super_RwV3d.z +
       (fVar13 * local_b0.super_RwV3d.z + local_a0.super_RwV3d.z * fVar16) * fVar18;
  CVector::Normalise(this_00);
  if (this->CarWeAreFocussingOn == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar8 = (CSimpleTransform *)&pCVar7->tx;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar8 = pCVar1;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar8 = (CSimpleTransform *)&pCVar7->tx;
    }
  }
  this_01 = &this->Up;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = (pCVar8->m_translate).super_RwV3d.z;
  RVar4 = (pCVar8->m_translate).super_RwV3d.x;
  RVar5 = (pCVar8->m_translate).super_RwV3d.y;
  (this->Up).super_RwV3d.x = 0.0;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = RVar4;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = RVar5;
  (this->Up).super_RwV3d.y = 0.0;
  (this->Up).super_RwV3d.z = 1.0;
  CVector::Normalise(this_01);
  CVar25 = CrossProduct(this_01,this_00);
  local_e0.super_RwV3d.z = CVar25.super_RwV3d.z;
  local_e0.super_RwV3d.y = CVar25.super_RwV3d.y;
  local_e0.super_RwV3d.x = CVar25.super_RwV3d.x;
  CVector::Normalise(&local_e0);
  CVar25 = CrossProduct(this_00,&local_e0);
  (this->Up).super_RwV3d.x = CVar25.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar25.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar25.super_RwV3d.z;
  CVector::Normalise(this_01);
  pCVar10 = ((CWorld::Players[this->CarWeAreFocussingOn].pPed)->super_CPed).m_pMyVehicle;
  local_f0.x = (this->Front).super_RwV3d.x;
  local_f0.y = (this->Front).super_RwV3d.y;
  pCVar11 = ((CWorld::Players[~this->CarWeAreFocussingOn & 1].pPed)->super_CPed).m_pMyVehicle;
  fVar18 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar17 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar20 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  local_f0.z = 0.0;
  CVector::Normalise((CVector *)&local_f0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar18 = fVar17 * local_f0.y + local_f0.x * fVar18 + local_f0.z * fVar20;
                    /* Begin: lexical_block_32
                       Unresolved local var: float DotPr2@[???]
                       Unresolved local var: CVector OtherSpeed@[???] */
                    /* Begin: inline CVector operator-(CVector * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((-0.13 <= fVar18) ||
     ((-((pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * local_f0.x) -
      (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * local_f0.y) -
      local_f0.z * (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z <= fVar18)) {
    uVar6 = this->CarWeAreFocussingOn;
  }
  else {
    uVar6 = ~this->CarWeAreFocussingOn & 1;
    this->CarWeAreFocussingOn = uVar6;
  }
                    /* Begin: inline float GetTimeStep(void) */
  if (uVar6 == 0) {
    fVar19 = 0.0;
    fVar18 = this->CarWeAreFocussingOnI + CTimer::ms_fTimeStep * -0.04;
    if (fVar18 <= 0.0) goto LAB_005aa230;
  }
  else {
    fVar18 = this->CarWeAreFocussingOnI + CTimer::ms_fTimeStep * 0.04;
    if (1.0 <= fVar18) goto LAB_005aa230;
  }
  fVar19 = fVar18;
LAB_005aa230:
  this->CarWeAreFocussingOnI = fVar19;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a9de0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5a9e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 2 | `0x5a9e1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5a9e1c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5a9e1c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5a9e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5a9e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5a9e2c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5a9e2c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5a9e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5a9e30` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5a9e30` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5a9e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5a9e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5a9e34` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5a9e34` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5a9e34` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5a9e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000830, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5a9e38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5a9e38` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5a9e38` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5a9e38` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5a9e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000840, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5a9e3c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5a9e3c` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5a9e3c` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5a9e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000850, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5a9e40` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5a9e40` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5a9e40` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5a9e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000860, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5a9e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5a9e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x5a9e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5a9e50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5a9e50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d30, 8), (unique, 0x10000d38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5a9e50` | **COPY** | `(unique, 0x10000d30, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x5a9e50` | **COPY** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000d6c, 8)` | Direct copy/assignment of a value |
| 38 | `0x5a9e50` | **CAST** | `(unique, 0x10000d6c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x5a9e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x5a9e58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5a9e58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d20, 8), (unique, 0x10000d28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5a9e58` | **COPY** | `(unique, 0x10000d20, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x5a9e58` | **COPY** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000d74, 8)` | Direct copy/assignment of a value |
| 44 | `0x5a9e58` | **CAST** | `(unique, 0x10000d74, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x5a9e5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 46 | `0x5a9e5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x5a9e5c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5a9e5c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5a9e5c` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5a9e5c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5a9e5c` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5a9e5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5a9e60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5a9e60` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5a9e60` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5a9e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5a9e64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000888, 8)` | Load value from memory address |
| 58 | `0x5a9e64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x5a9e64` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5a9e64` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5a9e64` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5a9e64` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5a9e64` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5a9e64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5a9e68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x5a9e68` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5a9e68` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5a9e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5a9e6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 70 | `0x5a9e70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 71 | `0x5a9e74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 72 | `0x5a9e80` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 73 | `0x5a9e80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a9e80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a9e80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a9e80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a9e80` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a9e80` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a9e88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x5a9e88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x5a9e88` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5a9e88` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5a9e88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005e0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5a9e8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x5a9e8c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x5a9e8c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5a9e8c` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5a9e8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5a9ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x5a9ea0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5a9ea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5a9ea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x5a9ea4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5a9ea4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5a9ea8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x5a9ea8` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5a9ea8` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5a9ea8` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5a9ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5a9eac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 101 | `0x5a9eb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 102 | `0x5a9eb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 103 | `0x5a9eb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x5a9ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5a9ec0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5a9ec0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d10, 8), (unique, 0x10000d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5a9ec0` | **COPY** | `(unique, 0x10000d10, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 108 | `0x5a9ec0` | **COPY** | `(unique, 0x10000d18, 8)` | `(unique, 0x10000d7c, 8)` | Direct copy/assignment of a value |
| 109 | `0x5a9ec0` | **CAST** | `(unique, 0x10000d7c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x5a9ec4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8)` | Load value from memory address |
| 111 | `0x5a9ec4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 112 | `0x5a9ec4` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5a9ec4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5a9ec4` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5a9ec4` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5a9ec4` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5a9ec4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000618, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5a9ec8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x5a9ec8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5a9ec8` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5a9ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000628, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5a9ecc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x5a9ecc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5a9ecc` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5a9ecc` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5a9ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5a9ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x5a9ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5a9ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x5a9ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5a9ed8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 132 | `0x5a9edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x5a9ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5a9ee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5a9ee4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d00, 8), (unique, 0x10000d08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5a9ee4` | **COPY** | `(unique, 0x10000d00, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x5a9ee4` | **COPY** | `(unique, 0x10000d08, 8)` | `(unique, 0x10000d84, 8)` | Direct copy/assignment of a value |
| 138 | `0x5a9ee4` | **CAST** | `(unique, 0x10000d84, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x5a9ee8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e8, 8)` | Load value from memory address |
| 140 | `0x5a9ee8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 141 | `0x5a9ee8` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5a9ee8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5a9ee8` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5a9ee8` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5a9ee8` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5a9ee8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000660, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5a9eec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x5a9eec` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5a9eec` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5a9eec` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(unique, 0x100008f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5a9eec` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(unique, 0x10000ac0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5a9eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b78, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5a9ef0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x5a9ef0` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5a9ef0` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5a9ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000680, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5a9ef8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 158 | `0x5a9efc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 159 | `0x5a9f00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x5a9f00` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5a9f00` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5a9f00` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000910, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5a9f00` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5a9f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5a9f04` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 166 | `0x5a9f08` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 167 | `0x5a9f10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 168 | `0x5a9f14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 169 | `0x5a9f18` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 170 | `0x5a9f1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point addition |
| 171 | `0x5a9f20` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 172 | `0x5a9f24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 173 | `0x5a9f28` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 174 | `0x5a9f2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 175 | `0x5a9f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5a9f38` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 177 | `0x5a9f38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5a9f38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5a9f38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5a9f38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5a9f38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5a9f38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5a9f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5a9f38` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5a9f38` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5a9f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x5a9f3c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5a9f3c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5a9f3c` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5a9f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000920, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5a9f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5a9f44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5a9f48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x5a9f4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5a9f4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cf0, 8), (unique, 0x10000cf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5a9f4c` | **COPY** | `(unique, 0x10000cf0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 197 | `0x5a9f4c` | **COPY** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000d8c, 8)` | Direct copy/assignment of a value |
| 198 | `0x5a9f4c` | **CAST** | `(unique, 0x10000d8c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x5a9f50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000930, 8)` | Load value from memory address |
| 200 | `0x5a9f50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 201 | `0x5a9f50` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5a9f50` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5a9f50` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5a9f50` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5a9f50` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x100006b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5a9f50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5a9f54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x5a9f54` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5a9f54` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5a9f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5a9f58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 212 | `0x5a9f5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 213 | `0x5a9f60` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 214 | `0x5a9f6c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 215 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a9f6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a9f6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5a9f6c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5a9f6c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5a9f70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 228 | `0x5a9f74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 229 | `0x5a9f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5a9f80` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x5a9f84` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 232 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a9f84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a9f84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a9f84` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a9f84` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a9f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5a9f94` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 249 | `0x5a9f98` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 250 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5a9f98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5a9f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5a9f98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5a9f98` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5a9fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x5a9fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5a9fa8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 268 | `0x5a9fb0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 269 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5a9fb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5a9fb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5a9fb0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5a9fb0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5a9fbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 285 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5a9fbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5a9fbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5a9fbc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5a9fbc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5a9fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x5a9fc0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5a9fc0` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5a9fc0` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5a9fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000948, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5a9fc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x5a9fc4` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5a9fc4` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5a9fc4` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5a9fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000958, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5a9fcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 311 | `0x5a9fcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 312 | `0x5a9fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5a9fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x5a9fdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 315 | `0x5a9fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5a9fe4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x5a9fe4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ce0, 8), (unique, 0x10000ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5a9fe4` | **COPY** | `(unique, 0x10000ce0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 319 | `0x5a9fe4` | **COPY** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000d94, 8)` | Direct copy/assignment of a value |
| 320 | `0x5a9fe4` | **CAST** | `(unique, 0x10000d94, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x5a9fe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 322 | `0x5a9fec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 323 | `0x5a9ff0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x5a9ff0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cd0, 8), (unique, 0x10000cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5a9ff0` | **COPY** | `(unique, 0x10000cd0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 326 | `0x5a9ff0` | **COPY** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000d9c, 8)` | Direct copy/assignment of a value |
| 327 | `0x5a9ff0` | **CAST** | `(unique, 0x10000d9c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 328 | `0x5a9ff4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 329 | `0x5a9ff4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 330 | `0x5a9ff8` | **COPY** | `(unique, 0x1000008e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 331 | `0x5a9ffc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000968, 8)` | Load value from memory address |
| 332 | `0x5a9ffc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 333 | `0x5a9ffc` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5a9ffc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5a9ffc` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5a9ffc` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5a9ffc` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5a9ffc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5aa000` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000978, 8)` | Load value from memory address |
| 340 | `0x5aa000` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 341 | `0x5aa000` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5aa000` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5aa000` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5aa000` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5aa000` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5aa000` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000718, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5aa004` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x5aa004` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5aa004` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5aa004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000728, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5aa008` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x5aa008` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5aa008` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5aa008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000738, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5aa010` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 356 | `0x5aa014` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 357 | `0x5aa01c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 358 | `0x5aa020` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 359 | `0x5aa024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 360 | `0x5aa024` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x5aa028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 362 | `0x5aa028` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 363 | `0x5aa02c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 364 | `0x5aa030` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 365 | `0x5aa034` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 366 | `0x5aa038` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 367 | `0x5aa03c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 368 | `0x5aa040` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 369 | `0x5aa044` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 370 | `0x5aa044` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 371 | `0x5aa048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 372 | `0x5aa048` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 373 | `0x5aa050` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 374 | `0x5aa054` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 375 | `0x5aa058` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 376 | `0x5aa05c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 377 | `0x5aa05c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 378 | `0x5aa060` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 379 | `0x5aa060` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 380 | `0x5aa064` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 381 | `0x5aa064` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 382 | `0x5aa068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x5060, 4)` | Store value to memory address |
| 383 | `0x5aa068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5aa068` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5aa068` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5aa068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5aa068` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5aa068` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5aa06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 390 | `0x5aa06c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5aa06c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5aa06c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5aa06c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5aa06c` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5aa06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000750, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5aa070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 397 | `0x5aa070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5aa070` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5aa070` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5aa070` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5aa070` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5aa070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000760, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5aa084` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 404 | `0x5aa088` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 405 | `0x5aa08c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 406 | `0x5aa090` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 407 | `0x5aa094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5aa098` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 409 | `0x5aa098` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 410 | `0x5aa09c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 411 | `0x5aa09c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 412 | `0x5aa0a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 413 | `0x5aa0a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 414 | `0x5aa0a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 415 | `0x5aa0a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 416 | `0x5aa0a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 417 | `0x5aa0a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 418 | `0x5aa0ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 419 | `0x5aa0ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 420 | `0x5aa0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000770, 8), (register, 0x5020, 4)` | Store value to memory address |
| 421 | `0x5aa0b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5aa0b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5aa0b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5aa0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5aa0b4` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5aa0b4` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5aa0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 428 | `0x5aa0b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5aa0b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5aa0b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5aa0b8` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5aa0b8` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5aa0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000778, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5aa0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 435 | `0x5aa0bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5aa0bc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5aa0bc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5aa0bc` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5aa0bc` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5aa0bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000788, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5aa0c0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 442 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5aa0c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5aa0c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5aa0c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5aa0c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5aa0c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x5aa0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5aa0c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 460 | `0x5aa0c8` | **CBRANCH** | `` | `(ram, 0x5aa0e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 461 | `0x5aa0cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x5aa0cc` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5aa0cc` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5aa0cc` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5aa0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5aa0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5aa0d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 468 | `0x5aa0d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x5aa0d8` | **COPY** | `(unique, 0x10000d50, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 470 | `0x5aa0d8` | **COPY** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000dac, 8)` | Direct copy/assignment of a value |
| 471 | `0x5aa0d8` | **CAST** | `(unique, 0x10000dac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 472 | `0x5aa0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 473 | `0x5aa0e0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5aa0e0` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5aa0e0` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5aa0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5aa0e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5aa0e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 479 | `0x5aa0ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x5aa0ec` | **COPY** | `(unique, 0x10000d40, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 481 | `0x5aa0ec` | **COPY** | `(unique, 0x10000d48, 8)` | `(unique, 0x10000da4, 8)` | Direct copy/assignment of a value |
| 482 | `0x5aa0ec` | **CAST** | `(unique, 0x10000da4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 483 | `0x5aa0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x5aa0f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000d40, 8), (unique, 0x10000d48, 8), (unique, 0x10000d50...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5aa0f0` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5aa0f0` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5aa0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5aa0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5aa0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 490 | `0x5aa0fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5aa0fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5aa0fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5aa0fc` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5aa0fc` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5aa0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5aa100` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5aa100` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000c08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5aa100` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5aa100` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5aa100` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5aa100` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5aa100` | **LOAD** | `(unique, 0x10000c38, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c18, 8)` | Load value from memory address |
| 503 | `0x5aa100` | **LOAD** | `(unique, 0x10000c3c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c30, 8)` | Load value from memory address |
| 504 | `0x5aa104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 505 | `0x5aa104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5aa104` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5aa104` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5aa104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5aa104` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5aa104` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5aa108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c50, 8), (unique, 0x10000c38, 4)` | Store value to memory address |
| 512 | `0x5aa108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5aa108` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5aa108` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5aa108` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5aa108` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000c40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5aa108` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5aa108` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5aa108` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000c58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5aa108` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000c60, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5aa108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c68, 8), (unique, 0x10000c3c, 4)` | Store value to memory address |
| 522 | `0x5aa110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c80, 8), (const, 0x0, 4)` | Store value to memory address |
| 523 | `0x5aa110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5aa110` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5aa110` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5aa110` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5aa110` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5aa110` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000c78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5aa110` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5aa110` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(unique, 0x10000c88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5aa110` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000c90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5aa110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 533 | `0x5aa114` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 534 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5aa114` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5aa114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5aa114` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5aa114` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5aa120` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 550 | `0x5aa120` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x5aa120` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 552 | `0x5aa120` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5aa120` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5aa120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5aa120` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5aa120` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5aa124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5aa130` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 570 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5aa130` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5aa130` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5aa130` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5aa130` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5aa134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5aa13c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 590 | `0x5aa13c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x5aa13c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x5aa13c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5aa13c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5aa13c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5aa13c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5aa13c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5aa144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 612 | `0x5aa144` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5aa144` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5aa144` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5aa144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5aa144` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5aa144` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x5aa148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 619 | `0x5aa148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5aa148` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5aa148` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5aa148` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5aa148` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5aa148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5aa14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 626 | `0x5aa14c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5aa14c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5aa14c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5aa14c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5aa14c` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5aa14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000810, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5aa150` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 633 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5aa150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5aa150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5aa150` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5aa150` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5aa154` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 652 | `0x5aa154` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 653 | `0x5aa154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5aa160` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x4cd00, 4)` | Bitwise NOT (one's complement) |
| 655 | `0x5aa168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000820, 8)` | Load value from memory address |
| 656 | `0x5aa168` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5aa168` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000130, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x5aa168` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5aa16c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 660 | `0x5aa170` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 661 | `0x5aa174` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000828, 8)` | Load value from memory address |
| 662 | `0x5aa174` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5aa174` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000138, 8), (unique, 0x85000, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x5aa174` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5aa178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x5aa178` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5aa178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a00, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x5aa17c` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5aa17c` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000ca0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5aa17c` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000ca8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5aa17c` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5aa17c` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000cb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5aa17c` | **PTRSUB** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000cc0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5aa17c` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 675 | `0x5aa17c` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb0, 8)` | Load value from memory address |
| 676 | `0x5aa17c` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc8, 8)` | Load value from memory address |
| 677 | `0x5aa180` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x5aa180` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x5aa180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a10, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5aa184` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b18, 8)` | Load value from memory address |
| 681 | `0x5aa184` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 682 | `0x5aa184` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5aa184` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5aa184` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5aa184` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5aa184` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a20, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5aa184` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000a38, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5aa184` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000b28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5aa184` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b98, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5aa188` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 691 | `0x5aa188` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x5aa188` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(unique, 0x10000a48, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5aa188` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(unique, 0x10000b38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5aa188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x5aa190` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 696 | `0x5aa194` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000db4, 8)` | Direct function call |
| 697 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4050, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5aa194` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5aa194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5aa194` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5aa194` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5aa194` | **CAST** | `(unique, 0x10000db4, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 718 | `0x5aa198` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x5aa198` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x5aa1a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 721 | `0x5aa1ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 722 | `0x5aa1ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 723 | `0x5aa1b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 724 | `0x5aa1b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 725 | `0x5aa1b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe051eb8, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 726 | `0x5aa1b8` | **CBRANCH** | `` | `(ram, 0x5aa200, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 727 | `0x5aa1bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8)` | Load value from memory address |
| 728 | `0x5aa1bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 729 | `0x5aa1bc` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x5aa1bc` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x5aa1bc` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x5aa1bc` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000a68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5aa1bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a58, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5aa1bc` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000a70, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5aa1bc` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(unique, 0x10000b58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5aa1bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bb8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5aa1c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x5aa1c0` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5aa1c0` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000a80, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5aa1c0` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(unique, 0x10000b68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5aa1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x5aa1cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 743 | `0x5aa1d0` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 744 | `0x5aa1d0` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 745 | `0x5aa1d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 746 | `0x5aa1d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 747 | `0x5aa1d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 748 | `0x5aa1dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 749 | `0x5aa1e8` | **CBRANCH** | `` | `(ram, 0x5aa200, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 750 | `0x5aa1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 751 | `0x5aa1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5aa1f0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 753 | `0x5aa1f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 754 | `0x5aa1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 755 | `0x5aa1f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5aa1f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5aa1f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5aa1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5aa1fc` | **BRANCH** | `` | `(ram, 0x5aa204, 1)` | Unconditional jump to target address |
| 760 | `0x5aa200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 761 | `0x5aa200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x5aa204` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5aa204` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5aa204` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5aa204` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5aa208` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 767 | `0x5aa208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x5aa214` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 769 | `0x5aa214` | **CBRANCH** | `` | `(ram, 0x5aa260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 770 | `0x5aa220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 771 | `0x5aa220` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 772 | `0x5aa224` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 773 | `0x5aa228` | **CBRANCH** | `` | `(ram, 0x5aa230, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 774 | `0x5aa228` | **COPY** | `(unique, 0x10000d60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 775 | `0x5aa22c` | **MULTIEQUAL** | `(unique, 0x10000d68, 4)` | `(unique, 0x10000d60, 4), (unique, 0x10000d64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5aa22c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000d68, 4)` | Direct copy/assignment of a value |
| 777 | `0x5aa230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 778 | `0x5aa230` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000008e, 4), (register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5aa230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5aa230` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5aa230` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5aa230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x5aa25c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 784 | `0x5aa25c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 785 | `0x5aa25c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 786 | `0x5aa25c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 787 | `0x5aa268` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 788 | `0x5aa26c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd23d70a, 4)` | Floating-point multiplication |
| 789 | `0x5aa26c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 790 | `0x5aa274` | **CBRANCH** | `` | `(ram, 0x5aa22c, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 791 | `0x5aa274` | **FLOAT_LESSEQUAL** | `(unique, 0x1000010d, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 792 | `0x5aa274` | **COPY** | `(unique, 0x10000d64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3935 | 4304 | 369 |
| this_01 | (unique, 0x23700, 8) | ? | — | 929 | 4034 | 3105 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1421 | 3954 | 2533 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1419 | 3973 | 2554 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1417 | 3991 | 2574 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1416 | 4008 | 2592 |
| pCVar2 | (unique, 0x10000ce0, 8) | ? | — | 1416 | 4312 | 2896 |
| pCVar2 | (unique, 0x10000ce8, 8) | ? | — | 1416 | 4313 | 2897 |
| pCVar2 | (unique, 0x10000cf0, 8) | ? | — | 1417 | 4314 | 2897 |
| pCVar2 | (unique, 0x10000cf8, 8) | ? | — | 1417 | 4315 | 2898 |
| pCVar2 | (unique, 0x10000d10, 8) | ? | — | 1419 | 4318 | 2899 |
| pCVar2 | (unique, 0x10000d18, 8) | ? | — | 1419 | 4319 | 2900 |
| pCVar2 | (unique, 0x10000d30, 8) | ? | — | 1421 | 4322 | 2901 |
| pCVar2 | (unique, 0x10000d38, 8) | ? | — | 1421 | 4323 | 2902 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1420 | 3959 | 2539 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1418 | 3981 | 2563 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1415 | 4010 | 2595 |
| pCVar3 | (unique, 0x10000cd0, 8) | ? | — | 1415 | 4310 | 2895 |
| pCVar3 | (unique, 0x10000cd8, 8) | ? | — | 1415 | 4311 | 2896 |
| pCVar3 | (unique, 0x10000d00, 8) | ? | — | 1418 | 4316 | 2898 |
| pCVar3 | (unique, 0x10000d08, 8) | ? | — | 1418 | 4317 | 2899 |
| pCVar3 | (unique, 0x10000d20, 8) | ? | — | 1420 | 4320 | 2900 |
| pCVar3 | (unique, 0x10000d28, 8) | ? | — | 1420 | 4321 | 2901 |
| RVar4 | (unique, 0x10000c38, 4) | ? | — | 923 | 4285 | 3362 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 4235 | 4326 | 91 |
| this_00 | (unique, 0x23700, 8) | ? | — | 874 | 4018 | 3144 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 75 | 3950 | 3875 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 577 | 4001 | 3424 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 992 | 4223 | 3231 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 69 | 4029 | 3960 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 996 | 4230 | 3234 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 71 | 4026 | 3955 |
| fVar12 | (register, 0x5000, 4) | ? | — | 565 | 842 | 277 |
| RVar5 | (unique, 0x10000c3c, 4) | ? | — | 4286 | 4293 | 7 |
| local_f0 | (register, 0x4050, 8) | ? | — | 3349 | 4307 | 958 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 3330 | 3349 | 19 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 1142 | 3298 | 2156 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1301 | 3298 | 1997 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1162 | 3298 | 2136 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 73 | 3949 | 3876 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 432 | 3987 | 3555 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 575 | 4000 | 3425 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1304 | 4031 | 2727 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 881 | 4028 | 3147 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 234 | 3969 | 3735 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 290 | 3977 | 3687 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 4234 | 4324 | 90 |
| pCVar8 | (unique, 0x10000d40, 8) | ? | — | 1656 | 4324 | 2668 |
| pCVar8 | (unique, 0x10000d48, 8) | ? | — | 1656 | 4325 | 2669 |
| pCVar8 | (unique, 0x10000d50, 8) | ? | — | 1656 | 4326 | 2670 |
| pCVar8 | (unique, 0x10000d58, 8) | ? | — | 1656 | 4327 | 2671 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1656 | 4282 | 2626 |
| fVar17 | (register, 0x5120, 4) | ? | — | 1004 | 1047 | 43 |
| fVar17 | (register, 0x5140, 4) | ? | — | 408 | 730 | 322 |
| fVar18 | (unique, 0x10000d60, 4) | ? | — | 3263 | 4328 | 1065 |
| fVar18 | (unique, 0x10000d64, 4) | ? | — | 3263 | 4329 | 1066 |
| fVar18 | (unique, 0x10000d68, 4) | ? | — | 3263 | 4330 | 1067 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1281 | 4329 | 3048 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1172 | 4328 | 3156 |
| fVar18 | (register, 0x5060, 4) | ? | — | 1055 | 3292 | 2237 |
| fVar18 | (register, 0x5100, 4) | ? | — | 998 | 1052 | 54 |
| fVar18 | (register, 0x5160, 4) | ? | — | 295 | 642 | 347 |
| fVar18 | (register, 0x5280, 4) | ? | — | 842 | 864 | 22 |
| local_d0 | (register, 0x5000, 4) | ? | — | 168 | 3410 | 3242 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 235 | 3411 | 3176 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3411 | 3412 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3412 | 3413 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3413 | 3414 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3414 | 3415 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3415 | 3416 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3416 | 3417 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3417 | 3418 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3418 | 3419 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3419 | 3420 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3420 | 3421 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3421 | 3422 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3422 | 3423 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3423 | 3423 | 0 |
| fVar19 | (unique, 0x1000008e, 4) | ? | — | 3258 | 3260 | 2 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3260 | 4330 | 1070 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1191 | 3260 | 2069 |
| fVar19 | (register, 0x5160, 4) | ? | — | 3260 | 3261 | 1 |
| fVar20 | (register, 0x5140, 4) | ? | — | 1010 | 1054 | 44 |
| fVar20 | (register, 0x5180, 4) | ? | — | 350 | 633 | 283 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1357 | 3378 | 2021 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3378 | 3379 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3379 | 3380 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3380 | 3381 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3381 | 3381 | 0 |
| fVar13 | (register, 0x5020, 4) | ? | — | 607 | 837 | 230 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 689 | 721 | 32 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 750 | 774 | 24 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 694 | 711 | 17 |
| fVar16 | (register, 0x5000, 4) | ? | — | 573 | 583 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 584 | 858 | 274 |
| fVar16 | (register, 0x5100, 4) | ? | — | 556 | 573 | 17 |
| local_c0 | (register, 0x5000, 4) | ? | — | 502 | 3455 | 2953 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3455 | 3456 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3456 | 3457 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3457 | 3458 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 735 | 3459 | 2724 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3459 | 3460 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3460 | 3461 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3461 | 3462 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3462 | 3463 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3463 | 3464 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3464 | 3465 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3465 | 3465 | 0 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 933 | 1357 | 424 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 958 | 1361 | 403 |
| local_a0 | (register, 0x5000, 4) | ? | — | 355 | 3537 | 3182 |
| local_a0 | (register, 0x5060, 4) | ? | — | 322 | 355 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3537 | 3538 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3538 | 3539 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3539 | 3540 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3540 | 3541 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3541 | 3542 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 854 | 3543 | 2689 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3543 | 3544 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3544 | 3545 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3545 | 3546 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3546 | 3547 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3547 | 3548 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3548 | 3549 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3549 | 3549 | 0 |
| local_b0 | (register, 0x5000, 4) | ? | — | 479 | 3496 | 3017 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3496 | 3497 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3497 | 3498 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3498 | 3499 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3499 | 3500 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 827 | 3501 | 2674 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3501 | 3502 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3502 | 3503 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3503 | 3504 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3504 | 3505 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3505 | 3506 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3506 | 3507 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3507 | 3507 | 0 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 366 | 755 | 389 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 398 | 757 | 359 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 371 | 725 | 354 |
| fVar24 | (register, 0x5220, 4) | ? | — | 716 | 723 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a9e50 | PTRSUB@0x5a9e5c, PTRSUB@0x5a9e5c, PTRSUB@0x5a9e60 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a9ec0 | PTRSUB@0x5a9ec4, PTRSUB@0x5a9ec4, PTRSUB@0x5a9ec8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a9f4c | PTRSUB@0x5a9f50, PTRSUB@0x5a9f50, PTRSUB@0x5a9f54 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a9fe4 | PTRSUB@0x5a9ffc, PTRSUB@0x5a9ffc, PTRSUB@0x5aa004 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5a9e58 | PTRSUB@0x5a9e64, PTRSUB@0x5a9e64, PTRSUB@0x5a9e68 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5a9ee4 | PTRSUB@0x5a9ee8, PTRSUB@0x5a9ee8, PTRSUB@0x5a9ef0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5a9ff0 | PTRSUB@0x5aa000, PTRSUB@0x5aa000, PTRSUB@0x5aa008 |
| uVar6 | (register, 0x4040, 4) | 0x5aa204 | INT_EQUAL@0x5aa214 |
| pCVar8 | (register, 0x4040, 8) | 0x5aa0f0 | PTRSUB@0x5aa0f0, PTRSUB@0x5aa100, PTRSUB@0x5aa100 |
| fVar18 | (unique, 0x10000d68, 4) | 0x5aa22c | COPY@0x5aa22c |
| fVar19 | (register, 0x5160, 4) | 0x5aa230 | STORE@0x5aa230 |

### SSA Def-Use Graph

Nodes: 142 | Edges: 402

## Decompiler AST

Nodes: 1615 | Edges: 1614

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a9de0 | — |
| block_1 | BlockNode | B1 | 0x5a9e50 | — |
| block_2 | BlockNode | B2 | 0x5a9e50 | — |
| block_3 | BlockNode | B3 | 0x5a9e58 | — |
| block_4 | BlockNode | B4 | 0x5a9e58 | — |
| block_5 | BlockNode | B5 | 0x5a9ec0 | — |
| block_6 | BlockNode | B6 | 0x5a9ec0 | — |
| block_7 | BlockNode | B7 | 0x5a9ee4 | — |
| block_8 | BlockNode | B8 | 0x5a9ee4 | — |
| block_9 | BlockNode | B9 | 0x5a9f4c | — |
| block_10 | BlockNode | B10 | 0x5a9f4c | — |
| block_11 | BlockNode | B11 | 0x5a9fe4 | — |
| block_12 | BlockNode | B12 | 0x5a9fe4 | — |
| block_13 | BlockNode | B13 | 0x5a9ff0 | — |
| block_14 | BlockNode | B14 | 0x5a9ff0 | — |
| block_15 | BlockNode | B15 | 0x5aa0e0 | — |
| block_16 | BlockNode | B16 | 0x5aa0ec | — |
| block_17 | BlockNode | B17 | 0x5aa0cc | — |
| block_18 | BlockNode | B18 | 0x5aa0d8 | — |
| block_19 | BlockNode | B19 | 0x5aa0f0 | — |
| block_20 | BlockNode | B20 | 0x5aa1bc | — |
| block_21 | BlockNode | B21 | 0x5aa200 | — |
| block_22 | BlockNode | B22 | 0x5aa1ec | — |
| block_23 | BlockNode | B23 | 0x5aa204 | — |
| block_24 | BlockNode | B24 | 0x5aa260 | — |
| block_25 | BlockNode | B25 | 0x5aa218 | — |
| block_26 | BlockNode | B26 | 0x5aa22c | — |
| block_27 | BlockNode | B27 | 0x5aa230 | — |
| stmt_0 | StmtNode | assignment | 0x5a9de0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x5a9e1c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42a00000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5a9e1c | 2 |
| expr_5 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5a9e1c | 3 |
| expr_7 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5a9e1c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x38, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5a9e1c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a9e28 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5a9e2c | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5a9e2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000158, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a9e2c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5a9e30 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a9e30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000168, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5a9e30 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5a9e34 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a9e34 | 14 |
| expr_29 | ExprNode | (unique, 0x10000178, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a9e34 | 15 |
| expr_31 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a9e34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000550, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a9e34 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000830, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5a9e38 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a9e38 | 19 |
| expr_39 | ExprNode | (unique, 0x10000188, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a9e38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a9e38 | 21 |
| expr_43 | ExprNode | (unique, 0x10000840, 8) (unique, 0x10000560, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a9e38 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000840, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a9e3c | 23 |
| expr_47 | ExprNode | (unique, 0x10000198, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5a9e3c | 24 |
| expr_49 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5a9e3c | 25 |
| expr_51 | ExprNode | (unique, 0x10000850, 8) (unique, 0x10000570, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a9e3c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000850, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a9e40 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a8, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5a9e40 | 28 |
| expr_57 | ExprNode | (unique, 0x10000580, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5a9e40 | 29 |
| expr_59 | ExprNode | (unique, 0x10000860, 8) (unique, 0x10000580, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5a9e40 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000860, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a9e44 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a9e48 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a9e4c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5a9e50 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a9e50 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d30, 8), (unique, 0x10000d38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5a9e50 | 36 |
| expr_73 | ExprNode | (unique, 0x10000d30, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5a9e50 | 37 |
| expr_75 | ExprNode | (unique, 0x10000d38, 8) (unique, 0x10000d6c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5a9e50 | 38 |
| expr_77 | ExprNode | (unique, 0x10000d6c, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a9e54 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5a9e58 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a9e58 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d20, 8), (unique, 0x10000d28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a9e58 | 42 |
| expr_85 | ExprNode | (unique, 0x10000d20, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a9e58 | 43 |
| expr_87 | ExprNode | (unique, 0x10000d28, 8) (unique, 0x10000d74, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a9e58 | 44 |
| expr_89 | ExprNode | (unique, 0x10000d74, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5a9e5c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000870, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5a9e5c | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5a9e5c | 47 |
| expr_95 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a9e5c | 48 |
| expr_97 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5a9e5c | 49 |
| expr_99 | ExprNode | (unique, 0x10000590, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5a9e5c | 50 |
| expr_101 | ExprNode | (unique, 0x10000598, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a9e5c | 51 |
| expr_103 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5a9e5c | 52 |
| expr_105 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000598, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5a9e60 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a9e60 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a9e60 | 55 |
| expr_111 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a9e60 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a8, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5a9e64 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000888, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5a9e64 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a9e64 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a9e64 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5a9e64 | 61 |
| expr_123 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a9e64 | 62 |
| expr_125 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a9e64 | 63 |
| expr_127 | ExprNode | (unique, 0x10000888, 8) (unique, 0x100005b8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5a9e64 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005c0, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5a9e68 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5a9e68 | 66 |
| expr_133 | ExprNode | (unique, 0x10000208, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a9e68 | 67 |
| expr_135 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a9e68 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d0, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a9e6c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5a9e70 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a9e74 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x5a9e80 | 72 |
| expr_145 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a9e80 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4), (const, 0xbe, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a9e80 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5020, 4), (const, 0xbe, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a9e80 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5040, 4), (const, 0xbe, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5a9e80 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbe, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a9e80 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xbe, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a9e80 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xbe, 4) | — | — |
| stmt_158 | StmtNode | load | 0x5a9e88 | 79 |
| expr_159 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a9e88 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5a9e88 | 81 |
| expr_163 | ExprNode | (unique, 0x10000218, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a9e88 | 82 |
| expr_165 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a9e88 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005e0, 8), (const, 0x32, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5a9e8c | 84 |
| expr_169 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a9e8c | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5a9e8c | 86 |
| expr_173 | ExprNode | (unique, 0x10000228, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5a9e8c | 87 |
| expr_175 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a9e8c | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005f0, 8), (const, 0x32, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5a9ea0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5a9ea0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5a9ea0 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | load | 0x5a9ea4 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a9ea4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a9ea4 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000128, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | load | 0x5a9ea8 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a9ea8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000248, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5a9ea8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a9ea8 | 98 |
| expr_197 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x10000600, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a9ea8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008b0, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a9eac | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff30, 4), (const, 0x40c00000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5a9eb0 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff34, 4), (const, 0x40c00000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5a9eb4 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40c00000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a9eb8 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5a9ebc | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5a9ec0 | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a9ec0 | 106 |
| expr_213 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d10, 8), (unique, 0x10000d18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5a9ec0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000d10, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a9ec0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000d18, 8) (unique, 0x10000d7c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a9ec0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000d7c, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5a9ec4 | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100008c0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x5a9ec4 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a9ec4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000260, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a9ec4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000268, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a9ec4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a9ec4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a9ec4 | 116 |
| expr_233 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x10000610, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a9ec4 | 117 |
| expr_235 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000618, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5a9ec8 | 118 |
| expr_237 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5a9ec8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000278, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a9ec8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000628, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5a9ec8 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000628, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5a9ecc | 122 |
| expr_245 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5a9ecc | 123 |
| expr_247 | ExprNode | (unique, 0x10000288, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a9ecc | 124 |
| expr_249 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a9ecc | 125 |
| expr_251 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x10000638, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a9ecc | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008d8, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5a9ed0 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5a9ed0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5a9ed4 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a9ed4 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5a9ed8 | 131 |
| expr_263 | ExprNode | (register, 0x5160, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5a9edc | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a9ee0 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x5a9ee4 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a9ee4 | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d00, 8), (unique, 0x10000d08, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a9ee4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000d00, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5a9ee4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000d08, 8) (unique, 0x10000d84, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5a9ee4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000d84, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5a9ee8 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100008e8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x5a9ee8 | 140 |
| expr_281 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a9ee8 | 141 |
| expr_283 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a9ee8 | 142 |
| expr_285 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a9ee8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000658, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5a9ee8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000660, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a9ee8 | 145 |
| expr_291 | ExprNode | (unique, 0x100008e8, 8) (unique, 0x10000658, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a9ee8 | 146 |
| expr_293 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000660, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x5a9eec | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a9eec | 148 |
| expr_297 | ExprNode | (unique, 0x10000670, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a9eec | 149 |
| expr_299 | ExprNode | (unique, 0x100008f8, 8) (unique, 0x10000670, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a9eec | 150 |
| expr_301 | ExprNode | (unique, 0x10000ac0, 8) (unique, 0x100008f8, 8), (const, 0xc, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a9eec | 151 |
| expr_303 | ExprNode | (unique, 0x10000b78, 8) (unique, 0x10000ac0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a9eec | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b78, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | load | 0x5a9ef0 | 153 |
| expr_307 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a9ef0 | 154 |
| expr_309 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5a9ef0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000680, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5a9ef0 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000680, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a9ef8 | 157 |
| expr_315 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a9efc | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5160, 4) | — | — |
| stmt_318 | StmtNode | load | 0x5a9f00 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5a9f00 | 160 |
| expr_321 | ExprNode | (unique, 0x10000690, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a9f00 | 161 |
| expr_323 | ExprNode | (unique, 0x10000910, 8) (unique, 0x10000690, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a9f00 | 162 |
| expr_325 | ExprNode | (unique, 0x10000ad0, 8) (unique, 0x10000910, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a9f00 | 163 |
| expr_327 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x10000ad0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a9f00 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b88, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a9f04 | 165 |
| expr_331 | ExprNode | (register, 0x51a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a9f08 | 166 |
| expr_333 | ExprNode | (register, 0x51e0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a9f10 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a9f14 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a9f18 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a9f1c | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5a9f20 | 171 |
| expr_343 | ExprNode | (register, 0x51c0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5a9f24 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x51a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5a9f28 | 173 |
| expr_347 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5a9f2c | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x51c0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5a9f30 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_352 | StmtNode | call | 0x5a9f38 | 176 |
| expr_353 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5a9f38 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1ae, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a9f38 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x1ae, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a9f38 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1ae, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5a9f38 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x1ae, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a9f38 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x1ae, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a9f38 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5020, 4), (const, 0x1ae, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5a9f38 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ae, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a9f38 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1ae, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a9f38 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1ae, 4) | — | — |
| stmt_372 | StmtNode | load | 0x5a9f3c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a9f3c | 187 |
| expr_375 | ExprNode | (unique, 0x100002d0, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a9f3c | 188 |
| expr_377 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a9f3c | 189 |
| expr_379 | ExprNode | (unique, 0x10000920, 8) (unique, 0x100006a0, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a9f3c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000920, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a9f40 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a9f44 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a9f48 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x5a9f4c | 194 |
| expr_389 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5a9f4c | 195 |
| expr_391 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000cf0, 8), (unique, 0x10000cf8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5a9f4c | 196 |
| expr_393 | ExprNode | (unique, 0x10000cf0, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a9f4c | 197 |
| expr_395 | ExprNode | (unique, 0x10000cf8, 8) (unique, 0x10000d8c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5a9f4c | 198 |
| expr_397 | ExprNode | (unique, 0x10000d8c, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | load | 0x5a9f50 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000930, 8) | — | — |
| stmt_400 | StmtNode | load | 0x5a9f50 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5a9f50 | 201 |
| expr_403 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5a9f50 | 202 |
| expr_405 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5a9f50 | 203 |
| expr_407 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5a9f50 | 204 |
| expr_409 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5a9f50 | 205 |
| expr_411 | ExprNode | (unique, 0x10000930, 8) (unique, 0x100006b0, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5a9f50 | 206 |
| expr_413 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006b8, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | load | 0x5a9f54 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5a9f54 | 208 |
| expr_417 | ExprNode | (unique, 0x10000308, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5a9f54 | 209 |
| expr_419 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5a9f54 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c8, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5a9f58 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5a9f5c | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x51e0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5a9f60 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_428 | StmtNode | call | 0x5a9f6c | 214 |
| expr_429 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5a9f6c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5a9f6c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5a9f6c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1f5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5a9f6c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x1f5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5a9f6c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x1f5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5a9f6c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x1f5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5a9f6c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1f5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5a9f6c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1f5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5a9f6c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1f5, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5a9f6c | 224 |
| expr_449 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1f5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5a9f6c | 225 |
| expr_451 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1f5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5a9f6c | 226 |
| expr_453 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1f5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5a9f70 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x51e0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5a9f74 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5160, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5a9f78 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5a9f80 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | call | 0x5a9f84 | 231 |
| expr_463 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5a9f84 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x20f, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5a9f84 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x20f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5a9f84 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x20f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5a9f84 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a9de0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x5a9e1c | *((unique, 0xc000, 8)) = (const, 0x42a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42a00000, 4) | exact |
| 2 | 0x5a9e1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x38, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x38, 4) | inferred |
| 3 | 0x5a9e1c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x38, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x38, 4) | inferred |
| 4 | 0x5a9e1c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x38, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x38, 4) | inferred |
| 5 | 0x5a9e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 6 | 0x5a9e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 7 | 0x5a9e2c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5a9e2c | (unique, 0x10000158, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5a9e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x708, 8) | inferred |
| 10 | 0x5a9e30 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5a9e30 | (unique, 0x10000168, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5a9e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x708, 8) | inferred |
| 13 | 0x5a9e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5a9e34 | (unique, 0x10000178, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5a9e34 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5a9e34 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5a9e34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000830, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5a9e38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5a9e38 | (unique, 0x10000188, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5a9e38 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5a9e38 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5a9e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000840, 8), (const, 0x18, 8) | inferred |
| 23 | 0x5a9e3c | (unique, 0x10000198, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5a9e3c | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5a9e3c | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5a9e3c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000850, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5a9e40 | (unique, 0x100001a8, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5a9e40 | (unique, 0x10000580, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5a9e40 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000580, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5a9e40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000860, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5a9e44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x5a9e48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5a9e4c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 34 | 0x5a9e50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5a9e50 | (unique, 0x3b500, 8) = phi((unique, 0x10000d30, 8), (unique, 0x10000d38, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d30, 8), (unique, 0x10000d38, 8) | inferred |
| 36 | 0x5a9e50 | (unique, 0x10000d30, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d30, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x5a9e50 | (unique, 0x10000d38, 8) = copy((unique, 0x10000d6c, 8)) | (unique, 0x10000d38, 8) | (unique, 0x10000d6c, 8) | inferred |
| 38 | 0x5a9e50 | (unique, 0x10000d6c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d6c, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x5a9e54 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5a9e58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5a9e58 | (unique, 0x3b500, 8) = phi((unique, 0x10000d20, 8), (unique, 0x10000d28, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d20, 8), (unique, 0x10000d28, 8) | inferred |
| 42 | 0x5a9e58 | (unique, 0x10000d20, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d20, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x5a9e58 | (unique, 0x10000d28, 8) = copy((unique, 0x10000d74, 8)) | (unique, 0x10000d28, 8) | (unique, 0x10000d74, 8) | inferred |
| 44 | 0x5a9e58 | (unique, 0x10000d74, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d74, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x5a9e5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000870, 8) | exact |
| 46 | 0x5a9e5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x5a9e5c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5a9e5c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5a9e5c | (unique, 0x10000590, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5a9e5c | (unique, 0x10000598, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5a9e5c | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5a9e5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000598, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5a9e60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5a9e60 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5a9e60 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5a9e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a8, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5a9e64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000888, 8) | exact |
| 58 | 0x5a9e64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x5a9e64 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5a9e64 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5a9e64 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5a9e64 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5a9e64 | (unique, 0x10000888, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x0, 8)) | (unique, 0x10000888, 8) | (unique, 0x100005b8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5a9e64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c0, 8), (const, 0x4, 8) | inferred |
| 65 | 0x5a9e68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x5a9e68 | (unique, 0x10000208, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5a9e68 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5a9e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 69 | 0x5a9e6c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x5a9e70 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 71 | 0x5a9e74 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x5a9e80 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x5a9e80 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0xbe, 4) | inferred |
| 74 | 0x5a9e80 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0xbe, 4) | inferred |
| 75 | 0x5a9e80 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0xbe, 4) | inferred |
| 76 | 0x5a9e80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbe, 4) | inferred |
| 77 | 0x5a9e80 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xbe, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xbe, 4) | inferred |
| 78 | 0x5a9e80 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xbe, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xbe, 4) | inferred |
| 79 | 0x5a9e88 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x5a9e88 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 81 | 0x5a9e88 | (unique, 0x10000218, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5a9e88 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5a9e88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005e0, 8), (const, 0x32, 8) | inferred |
| 84 | 0x5a9e8c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x5a9e8c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 86 | 0x5a9e8c | (unique, 0x10000228, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5a9e8c | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5a9e8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005f0, 8), (const, 0x32, 8) | inferred |
| 89 | 0x5a9ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x5a9ea0 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 91 | 0x5a9ea0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5a9ea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x5a9ea4 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 94 | 0x5a9ea4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000128, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5a9ea8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x5a9ea8 | (unique, 0x10000248, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5a9ea8 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5a9ea8 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (unique, 0x10000600, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5a9ea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b0, 8), (const, 0x18, 8) | inferred |
| 100 | 0x5a9eac | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff30, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x40c00000, 4) | inferred |
| 101 | 0x5a9eb0 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff34, 4), (const, 0x40c00000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x40c00000, 4) | inferred |
| 102 | 0x5a9eb4 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff38, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40c00000, 4) | inferred |
| 103 | 0x5a9eb8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5a9ebc | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 105 | 0x5a9ec0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 106 | 0x5a9ec0 | (unique, 0x3b500, 8) = phi((unique, 0x10000d10, 8), (unique, 0x10000d18, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d10, 8), (unique, 0x10000d18, 8) | inferred |
| 107 | 0x5a9ec0 | (unique, 0x10000d10, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d10, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x5a9ec0 | (unique, 0x10000d18, 8) = copy((unique, 0x10000d7c, 8)) | (unique, 0x10000d18, 8) | (unique, 0x10000d7c, 8) | inferred |
| 109 | 0x5a9ec0 | (unique, 0x10000d7c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x5a9ec4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008c0, 8) | exact |
| 111 | 0x5a9ec4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 112 | 0x5a9ec4 | (unique, 0x10000260, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5a9ec4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5a9ec4 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5a9ec4 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5a9ec4 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0x10000610, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5a9ec4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000618, 8), (const, 0x4, 8) | inferred |
| 118 | 0x5a9ec8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x5a9ec8 | (unique, 0x10000278, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5a9ec8 | (unique, 0x10000628, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5a9ec8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000628, 8), (const, 0x8, 8) | inferred |
| 122 | 0x5a9ecc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x5a9ecc | (unique, 0x10000288, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5a9ecc | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5a9ecc | (unique, 0x100008d8, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000638, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5a9ecc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d8, 8), (const, 0x18, 8) | inferred |
| 127 | 0x5a9ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x5a9ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 129 | 0x5a9ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x5a9ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 131 | 0x5a9ed8 | (register, 0x5160, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x5a9edc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5a9ee0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 134 | 0x5a9ee4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x5a9ee4 | (unique, 0x3b500, 8) = phi((unique, 0x10000d00, 8), (unique, 0x10000d08, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d00, 8), (unique, 0x10000d08, 8) | inferred |
| 136 | 0x5a9ee4 | (unique, 0x10000d00, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d00, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x5a9ee4 | (unique, 0x10000d08, 8) = copy((unique, 0x10000d84, 8)) | (unique, 0x10000d08, 8) | (unique, 0x10000d84, 8) | inferred |
| 138 | 0x5a9ee4 | (unique, 0x10000d84, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d84, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x5a9ee8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008e8, 8) | exact |
| 140 | 0x5a9ee8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 141 | 0x5a9ee8 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5a9ee8 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5a9ee8 | (unique, 0x10000658, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5a9ee8 | (unique, 0x10000660, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5a9ee8 | (unique, 0x100008e8, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000658, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5a9ee8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000660, 8), (const, 0x4, 8) | inferred |
| 147 | 0x5a9eec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x5a9eec | (unique, 0x10000670, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5a9eec | (unique, 0x100008f8, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5a9eec | (unique, 0x10000ac0, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0xc, 8)) | (unique, 0x10000ac0, 8) | (unique, 0x100008f8, 8), (const, 0xc, 8) | inferred |
| 151 | 0x5a9eec | (unique, 0x10000b78, 8) = ptrsub((unique, 0x10000ac0, 8), (const, 0x0, 8)) | (unique, 0x10000b78, 8) | (unique, 0x10000ac0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5a9eec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b78, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b78, 8), (const, 0x8, 8) | inferred |
| 153 | 0x5a9ef0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x5a9ef0 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5a9ef0 | (unique, 0x10000680, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5a9ef0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000680, 8), (const, 0x8, 8) | inferred |
| 157 | 0x5a9ef8 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x5a9efc | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 159 | 0x5a9f00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x5a9f00 | (unique, 0x10000690, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5a9f00 | (unique, 0x10000910, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x0, 8)) | (unique, 0x10000910, 8) | (unique, 0x10000690, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5a9f00 | (unique, 0x10000ad0, 8) = ptrsub((unique, 0x10000910, 8), (const, 0xc, 8)) | (unique, 0x10000ad0, 8) | (unique, 0x10000910, 8), (const, 0xc, 8) | inferred |
| 163 | 0x5a9f00 | (unique, 0x10000b88, 8) = ptrsub((unique, 0x10000ad0, 8), (const, 0x0, 8)) | (unique, 0x10000b88, 8) | (unique, 0x10000ad0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5a9f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b88, 8), (const, 0x8, 8) | inferred |
| 165 | 0x5a9f04 | (register, 0x51a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x51a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 166 | 0x5a9f08 | (register, 0x51e0, 4) = float_add((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 167 | 0x5a9f10 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 168 | 0x5a9f14 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 169 | 0x5a9f18 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x5a9f1c | (register, 0x5060, 4) = float_add((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 171 | 0x5a9f20 | (register, 0x51c0, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x5a9f24 | (register, 0x5000, 4) = float_sub((register, 0x50e0, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x51a0, 4) | inferred |
| 173 | 0x5a9f28 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 174 | 0x5a9f2c | (register, 0x5020, 4) = float_sub((register, 0x5200, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x51c0, 4) | inferred |
| 175 | 0x5a9f30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 176 | 0x5a9f38 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x5a9f38 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1ae, 4) | inferred |
| 178 | 0x5a9f38 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1ae, 4) | inferred |
| 179 | 0x5a9f38 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ae, 4) | inferred |
| 180 | 0x5a9f38 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x1ae, 4) | inferred |
| 181 | 0x5a9f38 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x1ae, 4) | inferred |
| 182 | 0x5a9f38 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5020, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4), (const, 0x1ae, 4) | inferred |
| 183 | 0x5a9f38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ae, 4) | inferred |
| 184 | 0x5a9f38 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1ae, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1ae, 4) | inferred |
| 185 | 0x5a9f38 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1ae, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1ae, 4) | inferred |
| 186 | 0x5a9f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x5a9f3c | (unique, 0x100002d0, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5a9f3c | (unique, 0x100006a0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5a9f3c | (unique, 0x10000920, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x0, 8)) | (unique, 0x10000920, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5a9f3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000920, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000920, 8), (const, 0x18, 8) | inferred |
| 191 | 0x5a9f40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 192 | 0x5a9f44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 193 | 0x5a9f48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5a9f4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 195 | 0x5a9f4c | (unique, 0x3b500, 8) = phi((unique, 0x10000cf0, 8), (unique, 0x10000cf8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cf0, 8), (unique, 0x10000cf8, 8) | inferred |
| 196 | 0x5a9f4c | (unique, 0x10000cf0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cf0, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x5a9f4c | (unique, 0x10000cf8, 8) = copy((unique, 0x10000d8c, 8)) | (unique, 0x10000cf8, 8) | (unique, 0x10000d8c, 8) | inferred |
| 198 | 0x5a9f4c | (unique, 0x10000d8c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x5a9f50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000930, 8) | exact |
| 200 | 0x5a9f50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 201 | 0x5a9f50 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5a9f50 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5a9f50 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5a9f50 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5a9f50 | (unique, 0x10000930, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x0, 8)) | (unique, 0x10000930, 8) | (unique, 0x100006b0, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5a9f50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006b8, 8), (const, 0x4, 8) | inferred |
| 207 | 0x5a9f54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x5a9f54 | (unique, 0x10000308, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5a9f54 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5a9f54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c8, 8), (const, 0x8, 8) | inferred |
| 211 | 0x5a9f58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 212 | 0x5a9f5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 213 | 0x5a9f60 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 214 | 0x5a9f6c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x5a9f6c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4) | inferred |
| 216 | 0x5a9f6c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4) | inferred |
| 217 | 0x5a9f6c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1f5, 4) | inferred |
| 218 | 0x5a9f6c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x1f5, 4) | inferred |
| 219 | 0x5a9f6c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x1f5, 4) | inferred |
| 220 | 0x5a9f6c | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x1f5, 4) | inferred |
| 221 | 0x5a9f6c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1f5, 4) | inferred |
| 222 | 0x5a9f6c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1f5, 4) | inferred |
| 223 | 0x5a9f6c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f5, 4) | inferred |
| 224 | 0x5a9f6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f5, 4) | inferred |
| 225 | 0x5a9f6c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1f5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1f5, 4) | inferred |
| 226 | 0x5a9f6c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1f5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1f5, 4) | inferred |
| 227 | 0x5a9f70 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 228 | 0x5a9f74 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 229 | 0x5a9f78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 230 | 0x5a9f80 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x5a9f84 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 232 | 0x5a9f84 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x20f, 4) | inferred |
| 233 | 0x5a9f84 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x20f, 4) | inferred |
| 234 | 0x5a9f84 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x20f, 4) | inferred |
| 235 | 0x5a9f84 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x20f, 4) | inferred |
| 236 | 0x5a9f84 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x20f, 4) | inferred |
| 237 | 0x5a9f84 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x20f, 4) | inferred |
| 238 | 0x5a9f84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x20f, 4) | inferred |
| 239 | 0x5a9f84 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x20f, 4) | inferred |
| 240 | 0x5a9f84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20f, 4) | inferred |
| 241 | 0x5a9f84 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x20f, 4) | inferred |
| 242 | 0x5a9f84 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x20f, 4) | inferred |
| 243 | 0x5a9f84 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x20f, 4) | inferred |
| 244 | 0x5a9f84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20f, 4) | inferred |
| 245 | 0x5a9f84 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x20f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x20f, 4) | inferred |
| 246 | 0x5a9f84 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x20f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x20f, 4) | inferred |
| 247 | 0x5a9f90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 248 | 0x5a9f94 | (stack, 0xffffffffffffff48, 4) = copy((const, 0xbdcccccd, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0xbdcccccd, 4) | inferred |
| 249 | 0x5a9f98 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 250 | 0x5a9f98 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x21e, 4) | inferred |
| 251 | 0x5a9f98 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x21e, 4) | inferred |
| 252 | 0x5a9f98 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x21e, 4) | inferred |
| 253 | 0x5a9f98 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x21e, 4) | inferred |
| 254 | 0x5a9f98 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x21e, 4) | inferred |
| 255 | 0x5a9f98 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x21e, 4) | inferred |
| 256 | 0x5a9f98 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x21e, 4) | inferred |
| 257 | 0x5a9f98 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x21e, 4) | inferred |
| 258 | 0x5a9f98 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21e, 4) | inferred |
| 259 | 0x5a9f98 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21e, 4) | inferred |
| 260 | 0x5a9f98 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21e, 4) | inferred |
| 261 | 0x5a9f98 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21e, 4) | inferred |
| 262 | 0x5a9f98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21e, 4) | inferred |
| 263 | 0x5a9f98 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x21e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x21e, 4) | inferred |
| 264 | 0x5a9f98 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x21e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x21e, 4) | inferred |
| 265 | 0x5a9fa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x5a9fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 267 | 0x5a9fa8 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 268 | 0x5a9fb0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 269 | 0x5a9fb0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x235, 4) | inferred |
| 270 | 0x5a9fb0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x235, 4) | inferred |
| 271 | 0x5a9fb0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x235, 4) | inferred |
| 272 | 0x5a9fb0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x235, 4) | inferred |
| 273 | 0x5a9fb0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x235, 4) | inferred |
| 274 | 0x5a9fb0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x235, 4) | inferred |
| 275 | 0x5a9fb0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x235, 4) | inferred |
| 276 | 0x5a9fb0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x235, 4) | inferred |
| 277 | 0x5a9fb0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x235, 4) | inferred |
| 278 | 0x5a9fb0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x235, 4) | inferred |
| 279 | 0x5a9fb0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x235, 4) | inferred |
| 280 | 0x5a9fb0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x235, 4) | inferred |
| 281 | 0x5a9fb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x235, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x235, 4) | inferred |
| 282 | 0x5a9fb0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x235, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x235, 4) | inferred |
| 283 | 0x5a9fb0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x235, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x235, 4) | inferred |
| 284 | 0x5a9fbc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 285 | 0x5a9fbc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x23d, 4) | inferred |
| 286 | 0x5a9fbc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x23d, 4) | inferred |
| 287 | 0x5a9fbc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23d, 4) | inferred |
| 288 | 0x5a9fbc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x23d, 4) | inferred |
| 289 | 0x5a9fbc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x23d, 4) | inferred |
| 290 | 0x5a9fbc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x23d, 4) | inferred |
| 291 | 0x5a9fbc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x23d, 4) | inferred |
| 292 | 0x5a9fbc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x23d, 4) | inferred |
| 293 | 0x5a9fbc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23d, 4) | inferred |
| 294 | 0x5a9fbc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x23d, 4) | inferred |
| 295 | 0x5a9fbc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x23d, 4) | inferred |
| 296 | 0x5a9fbc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x23d, 4) | inferred |
| 297 | 0x5a9fbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 298 | 0x5a9fbc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x23d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x23d, 4) | inferred |
| 299 | 0x5a9fbc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x23d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x23d, 4) | inferred |
| 300 | 0x5a9fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x5a9fc0 | (unique, 0x10000330, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5a9fc0 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5a9fc0 | (unique, 0x10000948, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x0, 8)) | (unique, 0x10000948, 8) | (unique, 0x100006d8, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5a9fc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000948, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000948, 8), (const, 0x18, 8) | inferred |
| 305 | 0x5a9fc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x5a9fc4 | (unique, 0x10000340, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5a9fc4 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5a9fc4 | (unique, 0x10000958, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x10000958, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 309 | 0x5a9fc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000958, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000958, 8), (const, 0x18, 8) | inferred |
| 310 | 0x5a9fcc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 311 | 0x5a9fcc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 312 | 0x5a9fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 313 | 0x5a9fd8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 314 | 0x5a9fdc | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 315 | 0x5a9fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 316 | 0x5a9fe4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 317 | 0x5a9fe4 | (unique, 0x3b500, 8) = phi((unique, 0x10000ce0, 8), (unique, 0x10000ce8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ce0, 8), (unique, 0x10000ce8, 8) | inferred |
| 318 | 0x5a9fe4 | (unique, 0x10000ce0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ce0, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x5a9fe4 | (unique, 0x10000ce8, 8) = copy((unique, 0x10000d94, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x10000d94, 8) | inferred |
| 320 | 0x5a9fe4 | (unique, 0x10000d94, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d94, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x5a9fe8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 322 | 0x5a9fec | (register, 0x5060, 4) = float_mult((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 323 | 0x5a9ff0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 324 | 0x5a9ff0 | (unique, 0x3b500, 8) = phi((unique, 0x10000cd0, 8), (unique, 0x10000cd8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cd0, 8), (unique, 0x10000cd8, 8) | inferred |
| 325 | 0x5a9ff0 | (unique, 0x10000cd0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cd0, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x5a9ff0 | (unique, 0x10000cd8, 8) = copy((unique, 0x10000d9c, 8)) | (unique, 0x10000cd8, 8) | (unique, 0x10000d9c, 8) | inferred |
| 327 | 0x5a9ff0 | (unique, 0x10000d9c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x23700, 8) | inferred |
| 328 | 0x5a9ff4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 329 | 0x5a9ff4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 330 | 0x5a9ff8 | (unique, 0x1000008e, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x1000008e, 4) | (const, 0x3f800000, 4) | inferred |
| 331 | 0x5a9ffc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000968, 8) | exact |
| 332 | 0x5a9ffc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 333 | 0x5a9ffc | (unique, 0x10000360, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5a9ffc | (unique, 0x10000368, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5a9ffc | (unique, 0x100006f8, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 336 | 0x5a9ffc | (unique, 0x10000700, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 337 | 0x5a9ffc | (unique, 0x10000968, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x0, 8)) | (unique, 0x10000968, 8) | (unique, 0x100006f8, 8), (const, 0x0, 8) | inferred |
| 338 | 0x5a9ffc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000700, 8), (const, 0x4, 8) | inferred |
| 339 | 0x5aa000 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000978, 8) | exact |
| 340 | 0x5aa000 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 341 | 0x5aa000 | (unique, 0x10000378, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5aa000 | (unique, 0x10000380, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5aa000 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5aa000 | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 345 | 0x5aa000 | (unique, 0x10000978, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x0, 8)) | (unique, 0x10000978, 8) | (unique, 0x10000710, 8), (const, 0x0, 8) | inferred |
| 346 | 0x5aa000 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000718, 8), (const, 0x4, 8) | inferred |
| 347 | 0x5aa004 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x5aa004 | (unique, 0x10000390, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5aa004 | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5aa004 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000728, 8), (const, 0x8, 8) | inferred |
| 351 | 0x5aa008 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x5aa008 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5aa008 | (unique, 0x10000738, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 354 | 0x5aa008 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000738, 8), (const, 0x8, 8) | inferred |
| 355 | 0x5aa010 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 356 | 0x5aa014 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 357 | 0x5aa01c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 358 | 0x5aa020 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 359 | 0x5aa024 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 360 | 0x5aa024 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x5aa028 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 362 | 0x5aa028 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 363 | 0x5aa02c | (register, 0x5080, 4) = float_mult((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 364 | 0x5aa030 | (register, 0x50a0, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 365 | 0x5aa034 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 366 | 0x5aa038 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 367 | 0x5aa03c | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 368 | 0x5aa040 | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 369 | 0x5aa044 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 370 | 0x5aa044 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 371 | 0x5aa048 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 372 | 0x5aa048 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 373 | 0x5aa050 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 374 | 0x5aa054 | (register, 0x5220, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 375 | 0x5aa058 | (register, 0x50c0, 4) = float_mult((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 376 | 0x5aa05c | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f400000, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (const, 0x3f400000, 4) | inferred |
| 377 | 0x5aa05c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 378 | 0x5aa060 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (const, 0x3f400000, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (const, 0x3f400000, 4) | inferred |
| 379 | 0x5aa060 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 380 | 0x5aa064 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f400000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (const, 0x3f400000, 4) | inferred |
| 381 | 0x5aa064 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 382 | 0x5aa068 | *((unique, 0x10000748, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x5060, 4) | exact |
| 383 | 0x5aa068 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x312, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x312, 4) | inferred |
| 384 | 0x5aa068 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x312, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x312, 4) | inferred |
| 385 | 0x5aa068 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x312, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x312, 4) | inferred |
| 386 | 0x5aa068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 387 | 0x5aa068 | (unique, 0x100003b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5aa068 | (unique, 0x10000748, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000748, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5aa06c | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 390 | 0x5aa06c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x314, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x314, 4) | inferred |
| 391 | 0x5aa06c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x314, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x314, 4) | inferred |
| 392 | 0x5aa06c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x314, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x314, 4) | inferred |
| 393 | 0x5aa06c | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 394 | 0x5aa06c | (unique, 0x10000750, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5aa06c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000750, 8), (const, 0x4, 8) | inferred |
| 396 | 0x5aa070 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 397 | 0x5aa070 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x316, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x316, 4) | inferred |
| 398 | 0x5aa070 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x316, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x316, 4) | inferred |
| 399 | 0x5aa070 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x316, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x316, 4) | inferred |
| 400 | 0x5aa070 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 401 | 0x5aa070 | (unique, 0x10000760, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 402 | 0x5aa070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000760, 8), (const, 0x8, 8) | inferred |
| 403 | 0x5aa084 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 404 | 0x5aa088 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 405 | 0x5aa08c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 406 | 0x5aa090 | (register, 0x5280, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5280, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x5aa094 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 408 | 0x5aa098 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff60, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x5aa098 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 410 | 0x5aa09c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff64, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5000, 4) | inferred |
| 411 | 0x5aa09c | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 412 | 0x5aa0a0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x5aa0a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 414 | 0x5aa0a4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5280, 4) | inferred |
| 415 | 0x5aa0a4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 416 | 0x5aa0a8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5280, 4) | inferred |
| 417 | 0x5aa0a8 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 418 | 0x5aa0ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 419 | 0x5aa0ac | (register, 0x5000, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 420 | 0x5aa0b4 | *((unique, 0x10000770, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000770, 8), (register, 0x5020, 4) | exact |
| 421 | 0x5aa0b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x364, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x364, 4) | inferred |
| 422 | 0x5aa0b4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x364, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x364, 4) | inferred |
| 423 | 0x5aa0b4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x364, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x364, 4) | inferred |
| 424 | 0x5aa0b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 425 | 0x5aa0b4 | (unique, 0x100003f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x5aa0b4 | (unique, 0x10000770, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 427 | 0x5aa0b8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 428 | 0x5aa0b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x366, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x366, 4) | inferred |
| 429 | 0x5aa0b8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x366, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x366, 4) | inferred |
| 430 | 0x5aa0b8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x366, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x366, 4) | inferred |
| 431 | 0x5aa0b8 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 432 | 0x5aa0b8 | (unique, 0x10000778, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5aa0b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000778, 8), (const, 0x4, 8) | inferred |
| 434 | 0x5aa0bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 435 | 0x5aa0bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x368, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x368, 4) | inferred |
| 436 | 0x5aa0bc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x368, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x368, 4) | inferred |
| 437 | 0x5aa0bc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x368, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x368, 4) | inferred |
| 438 | 0x5aa0bc | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 439 | 0x5aa0bc | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5aa0bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000788, 8), (const, 0x8, 8) | inferred |
| 441 | 0x5aa0c0 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 442 | 0x5aa0c0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x36a, 4) | inferred |
| 443 | 0x5aa0c0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x36a, 4) | inferred |
| 444 | 0x5aa0c0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x36a, 4) | inferred |
| 445 | 0x5aa0c0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x36a, 4) | inferred |
| 446 | 0x5aa0c0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x36a, 4) | inferred |
| 447 | 0x5aa0c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x36a, 4) | inferred |
| 448 | 0x5aa0c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x36a, 4) | inferred |
| 449 | 0x5aa0c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x36a, 4) | inferred |
| 450 | 0x5aa0c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x36a, 4) | inferred |
| 451 | 0x5aa0c0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x36a, 4) | inferred |
| 452 | 0x5aa0c0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x36a, 4) | inferred |
| 453 | 0x5aa0c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x36a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x36a, 4) | inferred |
| 454 | 0x5aa0c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36a, 4) | inferred |
| 455 | 0x5aa0c0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x36a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x36a, 4) | inferred |
| 456 | 0x5aa0c0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x36a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x36a, 4) | inferred |
| 457 | 0x5aa0c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x5aa0c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 459 | 0x5aa0c8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 460 | 0x5aa0c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5aa0e0, 1) |  | (ram, 0x5aa0e0, 1), (unique, 0x31500, 1) | inferred |
| 461 | 0x5aa0cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x5aa0cc | (unique, 0x10000420, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5aa0cc | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 464 | 0x5aa0cc | (unique, 0x100009b8, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x0, 8)) | (unique, 0x100009b8, 8) | (unique, 0x10000798, 8), (const, 0x0, 8) | inferred |
| 465 | 0x5aa0cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100009b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009b8, 8), (const, 0x18, 8) | inferred |
| 466 | 0x5aa0d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 467 | 0x5aa0d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5aa0d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 469 | 0x5aa0d8 | (unique, 0x10000d50, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d50, 8) | (unique, 0x23700, 8) | inferred |
| 470 | 0x5aa0d8 | (unique, 0x10000d58, 8) = copy((unique, 0x10000dac, 8)) | (unique, 0x10000d58, 8) | (unique, 0x10000dac, 8) | inferred |
| 471 | 0x5aa0d8 | (unique, 0x10000dac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dac, 8) | (unique, 0x23700, 8) | inferred |
| 472 | 0x5aa0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 473 | 0x5aa0e0 | (unique, 0x10000438, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 474 | 0x5aa0e0 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 475 | 0x5aa0e0 | (unique, 0x100009c8, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x0, 8)) | (unique, 0x100009c8, 8) | (unique, 0x100007a8, 8), (const, 0x0, 8) | inferred |
| 476 | 0x5aa0e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009c8, 8), (const, 0x18, 8) | inferred |
| 477 | 0x5aa0e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 478 | 0x5aa0e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 479 | 0x5aa0ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 480 | 0x5aa0ec | (unique, 0x10000d40, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d40, 8) | (unique, 0x23700, 8) | inferred |
| 481 | 0x5aa0ec | (unique, 0x10000d48, 8) = copy((unique, 0x10000da4, 8)) | (unique, 0x10000d48, 8) | (unique, 0x10000da4, 8) | inferred |
| 482 | 0x5aa0ec | (unique, 0x10000da4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000da4, 8) | (unique, 0x23700, 8) | inferred |
| 483 | 0x5aa0f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x5aa0f0 | (register, 0x4040, 8) = phi((unique, 0x10000d40, 8), (unique, 0x10000d48, 8), (unique, 0x10000d50, 8), (unique, 0x10000d58, 8)) | (register, 0x4040, 8) | (unique, 0x10000d40, 8), (unique, 0x10000d48, 8), (unique, 0x10000d... | inferred |
| 485 | 0x5aa0f0 | (unique, 0x10000450, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 486 | 0x5aa0f0 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 487 | 0x5aa0f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b8, 8), (const, 0x8, 8) | inferred |
| 488 | 0x5aa0f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 489 | 0x5aa0fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 490 | 0x5aa0fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x394, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x394, 4) | inferred |
| 491 | 0x5aa0fc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x394, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x394, 4) | inferred |
| 492 | 0x5aa0fc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x394, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x394, 4) | inferred |
| 493 | 0x5aa0fc | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 494 | 0x5aa0fc | (unique, 0x100007c8, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 495 | 0x5aa0fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c8, 8), (const, 0x8, 8) | inferred |
| 496 | 0x5aa100 | (unique, 0x10000c08, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000c08, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 497 | 0x5aa100 | (unique, 0x10000c10, 8) = ptrsub((unique, 0x10000c08, 8), (const, 0x0, 8)) | (unique, 0x10000c10, 8) | (unique, 0x10000c08, 8), (const, 0x0, 8) | inferred |
| 498 | 0x5aa100 | (unique, 0x10000c18, 8) = ptrsub((unique, 0x10000c10, 8), (const, 0x0, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000c10, 8), (const, 0x0, 8) | inferred |
| 499 | 0x5aa100 | (unique, 0x10000c20, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000c20, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5a9de0\n0x5a9e50"]
    BB1["Block 1\n0x5a9e50\n0x5a9e50"]
    BB2["Block 2\n0x5a9e50\n0x5a9e58"]
    BB3["Block 3\n0x5a9e58\n0x5a9e58"]
    BB4["Block 4\n0x5a9e58\n0x5a9ec0"]
    BB5["Block 5\n0x5a9ec0\n0x5a9ec0"]
    BB6["Block 6\n0x5a9ec0\n0x5a9ee4"]
    BB7["Block 7\n0x5a9ee4\n0x5a9ee4"]
    BB8["Block 8\n0x5a9ee4\n0x5a9f4c"]
    BB9["Block 9\n0x5a9f4c\n0x5a9f4c"]
    BB10["Block 10\n0x5a9f4c\n0x5a9fe4"]
    BB11["Block 11\n0x5a9fe4\n0x5a9fe4"]
    BB12["Block 12\n0x5a9fe4\n0x5a9ff0"]
    BB13["Block 13\n0x5a9ff0\n0x5a9ff0"]
    BB14["Block 14\n0x5a9ff0\n0x5aa0c8"]
    BB15["Block 15\n0x5aa0e0\n0x5aa0ec"]
    BB16["Block 16\n0x5aa0ec\n0x5aa0ec"]
    BB17["Block 17\n0x5aa0cc\n0x5aa0d8"]
    BB18["Block 18\n0x5aa0d8\n0x5aa0d8"]
    BB19["Block 19\n0x5aa0f0\n0x5aa1b8"]
    BB20["Block 20\n0x5aa1bc\n0x5aa1e8"]
    BB21["Block 21\n0x5aa200\n0x5aa200"]
    BB22["Block 22\n0x5aa1ec\n0x5aa1fc"]
    BB23["Block 23\n0x5aa204\n0x5aa214"]
    BB24["Block 24\n0x5aa260\n0x5aa274"]
    BB25["Block 25\n0x5aa218\n0x5aa228"]
    BB26["Block 26\n0x5aa22c\n0x5aa22c"]
    BB27["Block 27\n0x5aa230\n0x5aa25c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a9de0 | 0x5a9e50 | 0 | 2 |
| 1 | 0x5a9e50 | 0x5a9e50 | 1 | 1 |
| 2 | 0x5a9e50 | 0x5a9e58 | 2 | 2 |
| 3 | 0x5a9e58 | 0x5a9e58 | 1 | 1 |
| 4 | 0x5a9e58 | 0x5a9ec0 | 2 | 2 |
| 5 | 0x5a9ec0 | 0x5a9ec0 | 1 | 1 |
| 6 | 0x5a9ec0 | 0x5a9ee4 | 2 | 2 |
| 7 | 0x5a9ee4 | 0x5a9ee4 | 1 | 1 |
| 8 | 0x5a9ee4 | 0x5a9f4c | 2 | 2 |
| 9 | 0x5a9f4c | 0x5a9f4c | 1 | 1 |
| 10 | 0x5a9f4c | 0x5a9fe4 | 2 | 2 |
| 11 | 0x5a9fe4 | 0x5a9fe4 | 1 | 1 |
| 12 | 0x5a9fe4 | 0x5a9ff0 | 2 | 2 |
| 13 | 0x5a9ff0 | 0x5a9ff0 | 1 | 1 |
| 14 | 0x5a9ff0 | 0x5aa0c8 | 2 | 2 |
| 15 | 0x5aa0e0 | 0x5aa0ec | 1 | 2 |
| 16 | 0x5aa0ec | 0x5aa0ec | 1 | 1 |
| 17 | 0x5aa0cc | 0x5aa0d8 | 1 | 2 |
| 18 | 0x5aa0d8 | 0x5aa0d8 | 1 | 1 |
| 19 | 0x5aa0f0 | 0x5aa1b8 | 4 | 2 |
| 20 | 0x5aa1bc | 0x5aa1e8 | 1 | 2 |
| 21 | 0x5aa200 | 0x5aa200 | 2 | 1 |
| 22 | 0x5aa1ec | 0x5aa1fc | 1 | 1 |
| 23 | 0x5aa204 | 0x5aa214 | 2 | 2 |
| 24 | 0x5aa260 | 0x5aa274 | 1 | 2 |
| 25 | 0x5aa218 | 0x5aa228 | 1 | 2 |
| 26 | 0x5aa22c | 0x5aa22c | 2 | 1 |
| 27 | 0x5aa230 | 0x5aa25c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5a9de0\n0x5aa0cb"]
    BB1["Block 1\n0x5aa0cc\n0x5aa0df"]
    BB2["Block 2\n0x5aa0e0\n0x5aa0ef"]
    BB3["Block 3\n0x5aa0f0\n0x5aa1bb"]
    BB4["Block 4\n0x5aa1bc\n0x5aa1eb"]
    BB5["Block 5\n0x5aa1ec\n0x5aa1ff"]
    BB6["Block 6\n0x5aa200\n0x5aa203"]
    BB7["Block 7\n0x5aa204\n0x5aa217"]
    BB8["Block 8\n0x5aa218\n0x5aa22b"]
    BB9["Block 9\n0x5aa22c\n0x5aa22f"]
    BB10["Block 10\n0x5aa230\n0x5aa25f"]
    BB11["Block 11\n0x5aa260\n0x5aa277"]
    BB12["Block 12\n0x5aa278\n0x5aa27b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a9de0 | 0x5aa0cb | 187 |
| 1 | 0x5aa0cc | 0x5aa0df | 5 |
| 2 | 0x5aa0e0 | 0x5aa0ef | 4 |
| 3 | 0x5aa0f0 | 0x5aa1bb | 51 |
| 4 | 0x5aa1bc | 0x5aa1eb | 12 |
| 5 | 0x5aa1ec | 0x5aa1ff | 5 |
| 6 | 0x5aa200 | 0x5aa203 | 1 |
| 7 | 0x5aa204 | 0x5aa217 | 5 |
| 8 | 0x5aa218 | 0x5aa22b | 5 |
| 9 | 0x5aa22c | 0x5aa22f | 1 |
| 10 | 0x5aa230 | 0x5aa25f | 12 |
| 11 | 0x5aa260 | 0x5aa277 | 6 |
| 12 | 0x5aa278 | 0x5aa27b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 23 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000748, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000770, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007e0, 8) |
| global_write | addr: (unique, 0x10000c50, 8) |
| global_write | addr: (unique, 0x10000c68, 8) |
| global_write | addr: (unique, 0x10000c80, 8) |
| global_write | addr: (unique, 0x10000c98, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100007f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_Cam_TwoPlayer_Separate_Cars["Process_Cam_TwoPlayer_Separate_Cars"]
    Process_caller["Process"]
    Process_caller --> Process_Cam_TwoPlayer_Separate_Cars
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_Cam_TwoPlayer_Separate_Cars -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a9e80` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a9f38` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a9f6c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a9f84` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a9f98` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5a9fb0` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5a9fbc` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aa0c0` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aa114` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5aa120` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aa130` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5aa13c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aa150` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aa194` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877978` | — | — | INDIRECTION | No | Yes |
| `0x8cc4d0` | — | — | DATA | No | Yes |
| `0x59f8dc` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

