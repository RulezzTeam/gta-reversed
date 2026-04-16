# Function: `Process_AttachedCam`

> **Qualified Name:** `CCam::Process_AttachedCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5abd34` |
| **Signature** | `void Process_AttachedCam(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 206 |
| **Body Range** | `0x5abd34` .. `0x5ac06b` |

## Function Metadata

**Comment:**

Camera.cpp:6894
DWARF DIE: 97b617
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_AttachedCam(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5abd34
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_AttachedCam(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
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
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:6894
   DWARF DIE: 97b617
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_AttachedCam(CCam * this) */

void __thiscall CCam::Process_AttachedCam(CCam *this)

{
  CVector *this_00;
  CSimpleTransform *pCVar1;
  CEntity *pCVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  bool bVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector CVar15;
  RwV3d local_80;
  CVector local_70;
  float local_54;
  
                    /* Unresolved local var: float tiltAngle@[???]
                       Unresolved local var: CVector TempUp@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: float fCamWaterLevel@[???]
                       Unresolved local var: CVector TempLookAt@[???]
                       Unresolved local var: CVector debugSource@[???]
                       Unresolved local var: CVector debugFront@[???]
                       Unresolved local var: CVector debugUp@[???] */
  this->FOV = 70.0;
  pCVar2 = TheCamera.pAttachedEntity;
  fVar14 = TheCamera.m_fAttachedCamAngle;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar7 = ((TheCamera.pAttachedEntity)->super_CPlaceable).m_pMat;
  if (pCVar7 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&(TheCamera.pAttachedEntity)->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pCVar2->super_CPlaceable).m_transform,(pCVar2->super_CPlaceable).m_pMat);
    pCVar7 = (pCVar2->super_CPlaceable).m_pMat;
  }
  CVar15 = Multiply3x3(pCVar7,&TheCamera.m_vecAttachedCamOffset);
  (this->Source).super_RwV3d.x = CVar15.super_RwV3d.x;
  (this->Source).super_RwV3d.y = CVar15.super_RwV3d.y;
  (this->Source).super_RwV3d.z = CVar15.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = ((TheCamera.pAttachedEntity)->super_CPlaceable).m_pMat;
  pCVar1 = &((TheCamera.pAttachedEntity)->super_CPlaceable).m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar8 = (pCVar1->m_translate).super_RwV3d.x + CVar15.super_RwV3d.x;
  (this->Source).super_RwV3d.x = fVar8;
  fVar9 = (pCVar1->m_translate).super_RwV3d.y + CVar15.super_RwV3d.y;
  (this->Source).super_RwV3d.y = fVar9;
  fVar10 = (pCVar1->m_translate).super_RwV3d.z + CVar15.super_RwV3d.z;
  (this->Source).super_RwV3d.z = fVar10;
  pCVar2 = TheCamera.pAttachedEntity;
  if (TheCamera.m_bLookingAtVector == false) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
    pCVar1 = &((TheCamera.pTargetEntity)->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = (pCVar1->m_translate).super_RwV3d.y;
    fVar12 = (pCVar1->m_translate).super_RwV3d.z;
    (this->Front).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - fVar8;
    (this->Front).super_RwV3d.y = fVar11 - fVar9;
    (this->Front).super_RwV3d.z = fVar12 - fVar10;
  }
  else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar7 = ((TheCamera.pAttachedEntity)->super_CPlaceable).m_pMat;
    if (pCVar7 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&(TheCamera.pAttachedEntity)->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar2->super_CPlaceable).m_transform,(pCVar2->super_CPlaceable).m_pMat);
      pCVar7 = (pCVar2->super_CPlaceable).m_pMat;
    }
    CVar15 = Multiply3x3(pCVar7,&TheCamera.m_vecAttachedCamLookAt);
    (this->Front).super_RwV3d.x = CVar15.super_RwV3d.x;
    (this->Front).super_RwV3d.y = CVar15.super_RwV3d.y;
    (this->Front).super_RwV3d.z = CVar15.super_RwV3d.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    fVar8 = (this->Source).super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = ((TheCamera.pAttachedEntity)->super_CPlaceable).m_pMat;
    pCVar1 = &((TheCamera.pAttachedEntity)->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar9 = (pCVar1->m_translate).super_RwV3d.x + CVar15.super_RwV3d.x;
    (this->Front).super_RwV3d.x = fVar9;
    fVar12 = (this->Source).super_RwV3d.y;
    fVar10 = (pCVar1->m_translate).super_RwV3d.y + CVar15.super_RwV3d.y;
    (this->Front).super_RwV3d.y = fVar10;
    fVar11 = (pCVar1->m_translate).super_RwV3d.z;
    fVar13 = (this->Source).super_RwV3d.z;
    (this->Front).super_RwV3d.x = fVar9 - fVar8;
    (this->Front).super_RwV3d.y = fVar10 - fVar12;
    (this->Front).super_RwV3d.z = (fVar11 + CVar15.super_RwV3d.z) - fVar13;
  }
  this_00 = &this->Front;
  fVar14 = (fVar14 * 3.1415927) / 180.0;
  CVector::Normalise(this_00);
  local_80.x = 0.0;
  local_80.y = 0.0;
  local_80.z = 1.0;
  CVar15 = CrossProduct(this_00,(CVector *)&local_80);
  local_70.super_RwV3d.z = CVar15.super_RwV3d.z;
  local_70.super_RwV3d.y = CVar15.super_RwV3d.y;
  local_70.super_RwV3d.x = CVar15.super_RwV3d.x;
  CVector::Normalise(&local_70);
  CVar15 = CrossProduct(&local_70,this_00);
  local_80.z = CVar15.super_RwV3d.z;
  local_80.y = CVar15.super_RwV3d.y;
  local_80.x = CVar15.super_RwV3d.x;
  CVector::Normalise((CVector *)&local_80);
  local_54 = 0.0;
  bVar6 = CWaterLevel::GetWaterLevel
                    ((this->Source).super_RwV3d.x,(this->Source).super_RwV3d.y,
                     (this->Source).super_RwV3d.z,&local_54,true,(CVector *)0x0);
  if ((bVar6) && ((this->Source).super_RwV3d.z < local_54 + -0.3)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float fWaterColourMag@[???]
                       Begin: inline float GetWaterRed(void) */
    fVar8 = SQRT(CTimeCycle::m_CurrentColours.m_fWaterGreen *
                 CTimeCycle::m_CurrentColours.m_fWaterGreen +
                 CTimeCycle::m_CurrentColours.m_fWaterRed * CTimeCycle::m_CurrentColours.m_fWaterRed
                 + CTimeCycle::m_CurrentColours.m_fWaterBlue *
                   CTimeCycle::m_CurrentColours.m_fWaterBlue);
    if (fVar8 <= BOAT_UNDERWATER_CAM_COLORMAG_LIMIT) {
      TheCamera.m_BlurGreen = (int)CTimeCycle::m_CurrentColours.m_fWaterGreen;
      TheCamera.m_BlurBlue = (int)CTimeCycle::m_CurrentColours.m_fWaterBlue;
      TheCamera.m_BlurRed = (int)CTimeCycle::m_CurrentColours.m_fWaterRed;
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
      TheCamera.m_BlurType = 2;
      TheCamera.m_motionBlur = BOAT_UNDERWATER_CAM_BLUR;
    }
    else {
      fVar8 = BOAT_UNDERWATER_CAM_COLORMAG_LIMIT / fVar8;
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
      TheCamera.m_BlurRed = (int)(CTimeCycle::m_CurrentColours.m_fWaterRed * fVar8);
      TheCamera.m_BlurGreen = (int)(CTimeCycle::m_CurrentColours.m_fWaterGreen * fVar8);
      TheCamera.m_BlurBlue = (int)(CTimeCycle::m_CurrentColours.m_fWaterBlue * fVar8);
      TheCamera.m_BlurType = 2;
      TheCamera.m_motionBlur = BOAT_UNDERWATER_CAM_BLUR;
    }
  }
                    /* Begin: inline float Cos(float f) */
  fVar8 = cosf(fVar14);
  RVar5 = local_80.z;
  RVar4 = local_80.y;
  RVar3 = local_80.x;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float Sin(float f) */
  fVar14 = sinf(fVar14);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (this->Up).super_RwV3d.x = fVar14 * local_70.super_RwV3d.x + RVar3 * fVar8;
  (this->Up).super_RwV3d.y = fVar14 * local_70.super_RwV3d.y + RVar4 * fVar8;
  (this->Up).super_RwV3d.z = fVar14 * local_70.super_RwV3d.z + RVar5 * fVar8;
  CWorld::pIgnoreEntity = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5abd34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5abd34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5abd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 3 | `0x5abd5c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5abd5c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5abd5c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5abd5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5abd5c` | **COPY** | `(unique, 0x10000788, 4)` | `(ram, 0xcbb1fc, 4)` | Direct copy/assignment of a value |
| 20 | `0x5abd5c` | **COPY** | `(unique, 0x1000078c, 8)` | `(ram, 0xcbb210, 8)` | Direct copy/assignment of a value |
| 21 | `0x5abd7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5abd7c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(ram, 0xcbb210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5abd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5abd80` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x5abd80` | **CBRANCH** | `` | `(ram, 0x5abd9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5abd88` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100007d8, 8)` | Direct function call |
| 27 | `0x5abd88` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5abd88` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5abd88` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5abd88` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5abd88` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5abd88` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5abd88` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5abd88` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5abd88` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5abd88` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5abd88` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5abd88` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5abd88` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5abd88` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5abd88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5abd88` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(ram, 0xcbb210, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x5abd8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5abd8c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5abd8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5abd90` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5abd90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5abd94` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 49 | `0x5abd94` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5abd94` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5abd94` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5abd94` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5abd94` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5abd94` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5abd94` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5abd94` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5abd94` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5abd94` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5abd94` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5abd94` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5abd94` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5abd94` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5abd94` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5abd98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x5abd98` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5abd98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5abd9c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (ram, 0xcba902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (ram, 0xcbb1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (ram, 0xcbb210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5abd9c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5abda4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x10000788, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 84 | `0x5abda8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100000e0, 8)` | Direct function call |
| 85 | `0x5abda8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x5abda8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x5abda8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x5abda8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5abda8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5abda8` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5abda8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5abda8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5abda8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5abda8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5abda8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5abda8` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5abda8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5abda8` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5abda8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5abda8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5abda8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5abda8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5abda8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5abda8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x914, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5abdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x5abdac` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5abdac` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5abdac` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5abdac` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5abdac` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5abdac` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5abdac` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5abdac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5abdac` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5abdac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5abdac` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5abdac` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5abdac` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5abdac` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5abdac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5abdac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5abdac` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5abdac` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5abdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 125 | `0x5abdb0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5abdb0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5abdb0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5abdb0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5abdb0` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5abdb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000488, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5abdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 144 | `0x5abdb4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5abdb4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5abdb4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5abdb4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5abdb4` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5abdb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000498, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5abdbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x5abdbc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(ram, 0xcbb210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5abdbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5abdc0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(ram, 0xcbb210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5abdc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5abdc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5abdc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x5abdcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5abdcc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007c8, 8), (unique, 0x100007d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5abdcc` | **COPY** | `(unique, 0x100007c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x5abdcc` | **COPY** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007e0, 8)` | Direct copy/assignment of a value |
| 173 | `0x5abdcc` | **CAST** | `(unique, 0x100007e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x5abdd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8)` | Load value from memory address |
| 175 | `0x5abdd0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5abdd0` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5abdd0` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5abdd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 179 | `0x5abdd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x5abdd8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5abdd8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5abdd8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5abdd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5abdd8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5abdd8` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5abddc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x5abddc` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5abddc` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5abddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5abde0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 203 | `0x5abde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 204 | `0x5abde4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5abde4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5abde4` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5abde4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5abde4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5abde4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5abde4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5abde4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5abde4` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5abde4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5abde4` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5abde4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5abde4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5abde4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5abde4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5abde4` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5abde4` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5abde4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5abde8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x5abde8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5abde8` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5abde8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5abdec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 227 | `0x5abdf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 228 | `0x5abdf0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5abdf0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5abdf0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5abdf0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5abdf0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5abdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5abdf0` | **COPY** | `(unique, 0x10000794, 8)` | `(ram, 0xcbb210, 8)` | Direct copy/assignment of a value |
| 247 | `0x5abdf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba902, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x5abdf8` | **CBRANCH** | `` | `(ram, 0x5abe94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5abe00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x5abe00` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(ram, 0xcbb210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5abe00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5abe04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 253 | `0x5abe04` | **CBRANCH** | `` | `(ram, 0x5abe20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x5abe0c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100007f0, 8)` | Direct function call |
| 255 | `0x5abe0c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5abe0c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5abe0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5abe0c` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(ram, 0xcbb210, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x5abe10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x5abe10` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5abe10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5abe14` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5abe14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000228, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5abe18` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 277 | `0x5abe18` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5abe18` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5abe18` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5abe18` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5abe18` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5abe18` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5abe18` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5abe18` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5abe18` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5abe18` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5abe18` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5abe18` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5abe18` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5abe18` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5abe18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5abe1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x5abe1c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5abe1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000238, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5abe20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (ram, 0xcba902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (ram, 0xcbb1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (ram, 0xcbb210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5abe20` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5abe24` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 312 | `0x5abe24` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x5abe24` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x5abe24` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x5abe24` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5abe24` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5abe24` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5abe24` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5abe24` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5abe24` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5abe24` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5abe24` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5abe24` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5abe24` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5abe24` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5abe24` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5abe24` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5abe24` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5abe24` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5abe24` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5abe24` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5abe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000528, 8), (register, 0x5000, 4)` | Store value to memory address |
| 333 | `0x5abe28` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5abe28` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5abe28` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5abe28` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5abe28` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5abe28` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5abe28` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5abe28` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5abe28` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5abe28` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5abe28` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5abe28` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5abe28` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5abe28` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5abe28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5abe28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5abe28` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5abe28` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5abe2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 352 | `0x5abe2c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5abe2c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5abe2c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5abe2c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5abe2c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5abe2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000530, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5abe30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 371 | `0x5abe30` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5abe30` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5abe30` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5abe30` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5abe30` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5abe30` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5abe30` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5abe30` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5abe30` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5abe30` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5abe30` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5abe30` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5abe30` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5abe30` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5abe30` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5abe30` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5abe30` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5abe30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000540, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5abe38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 390 | `0x5abe38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5abe38` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5abe38` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5abe3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x5abe3c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(ram, 0xcbb210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5abe3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5abe40` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(ram, 0xcbb210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5abe40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5abe44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5abe48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 400 | `0x5abe4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5abe4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007a8, 8), (unique, 0x100007b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5abe4c` | **COPY** | `(unique, 0x100007a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 403 | `0x5abe4c` | **COPY** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007f8, 8)` | Direct copy/assignment of a value |
| 404 | `0x5abe4c` | **CAST** | `(unique, 0x100007f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 405 | `0x5abe50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8)` | Load value from memory address |
| 406 | `0x5abe50` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5abe50` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5abe50` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5abe54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 410 | `0x5abe58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000570, 8), (register, 0x5000, 4)` | Store value to memory address |
| 411 | `0x5abe58` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5abe58` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5abe58` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5abe58` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5abe58` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5abe58` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5abe58` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5abe58` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5abe58` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5abe58` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5abe58` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5abe58` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5abe58` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5abe58` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5abe58` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5abe58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5abe58` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5abe58` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5abe5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 430 | `0x5abe5c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5abe5c` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5abe5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000578, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5abe60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 434 | `0x5abe64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x5abe64` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5abe64` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5abe64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000588, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5abe68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 439 | `0x5abe6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 440 | `0x5abe6c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5abe6c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5abe6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5abe6c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5abe6c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5abe6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5abe70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 459 | `0x5abe70` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5abe70` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5abe70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5abe74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 463 | `0x5abe78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x5abe78` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5abe78` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5abe78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5abe7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 468 | `0x5abe7c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5abe7c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5abe7c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5abe7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5abe7c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5abe7c` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5abe80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 487 | `0x5abe84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 488 | `0x5abe84` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5abe84` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5abe84` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5abe84` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5abe84` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5abe84` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5abe84` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5abe84` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5abe84` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5abe84` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5abe84` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5abe84` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5abe84` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5abe84` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5abe84` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5abe84` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5abe84` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5abe84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5abe88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 507 | `0x5abe8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 508 | `0x5abe8c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5abe8c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5abe8c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5abe8c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5abe8c` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5abe8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5abe90` | **BRANCH** | `` | `(ram, 0x5abecc, 1)` | Unconditional jump to target address |
| 527 | `0x5abe98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x5abe98` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5abe98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000350, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5abe9c` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5abe9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000360, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5abea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5abea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 534 | `0x5abea8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 535 | `0x5abea8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007b8, 8), (unique, 0x100007c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5abea8` | **COPY** | `(unique, 0x100007b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 537 | `0x5abea8` | **COPY** | `(unique, 0x100007c0, 8)` | `(unique, 0x100007e8, 8)` | Direct copy/assignment of a value |
| 538 | `0x5abea8` | **CAST** | `(unique, 0x100007e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 539 | `0x5abeac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000738, 8)` | Load value from memory address |
| 540 | `0x5abeac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 541 | `0x5abeac` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5abeac` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5abeac` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5abeac` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5abeac` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5abeac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000608, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5abeb0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 548 | `0x5abeb0` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5abeb0` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x5abeb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000618, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5abeb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 552 | `0x5abeb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 553 | `0x5abebc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 554 | `0x5abec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000628, 8), (register, 0x5000, 4)` | Store value to memory address |
| 555 | `0x5abec0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5abec0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5abec0` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5abec0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5abec0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5abec0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5abec0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5abec0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5abec0` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5abec0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5abec0` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5abec0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5abec0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5abec0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5abec0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5abec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5abec0` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5abec0` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5abec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 574 | `0x5abec4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5abec4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5abec4` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5abec4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5abec4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5abec4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5abec4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5abec4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5abec4` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5abec4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5abec4` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5abec4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5abec4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5abec4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5abec4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5abec4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5abec4` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5abec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000630, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5abec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 593 | `0x5abec8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5abec8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5abec8` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5abec8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5abec8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5abec8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5abec8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5abec8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5abec8` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5abec8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5abec8` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5abec8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5abec8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5abec8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5abec8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5abec8` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5abec8` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5abec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000640, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (ram, 0xcba902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (ram, 0xcbb1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (ram, 0xcbb210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5abecc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5abecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5abed4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (const, 0x43340000, 4)` | Floating-point division |
| 628 | `0x5abed8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 629 | `0x5abed8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5abed8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5abed8` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5abed8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5abed8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5abed8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5abed8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5abed8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5abed8` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5abed8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5abed8` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5abed8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5abed8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5abed8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5abed8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5abee8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 645 | `0x5abee8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 646 | `0x5abee8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 647 | `0x5abeec` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 648 | `0x5abef0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000800, 8)` | Direct function call |
| 649 | `0x5abef0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x5abef0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 651 | `0x5abef0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 652 | `0x5abef0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5abef0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5abef0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5abef0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5abef0` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5abef0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5abef0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5abef0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5abef0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5abef0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5abef0` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5abef0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5abef0` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5abef0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5abef0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5abef0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5abef0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5abef0` | **CAST** | `(unique, 0x10000800, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 670 | `0x5abef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5abf00` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 672 | `0x5abf00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5abf00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5abf00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5abf00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5abf00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5abf00` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5abf00` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5abf00` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5abf00` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5abf00` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5abf00` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5abf00` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5abf00` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5abf00` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5abf00` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5abf00` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5abf00` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5abf00` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5abf00` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5abf00` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5abf04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5abf0c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 694 | `0x5abf0c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 695 | `0x5abf0c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 696 | `0x5abf0c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 697 | `0x5abf0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5abf0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5abf0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5abf0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5abf0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5abf0c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5abf0c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5abf0c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5abf1c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000808, 8)` | Direct function call |
| 718 | `0x5abf1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5abf1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5abf1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5abf1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5abf1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5abf1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5abf1c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5abf1c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5abf1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5abf1c` | **CAST** | `(unique, 0x10000808, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 740 | `0x5abf20` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 741 | `0x5abf24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000650, 8)` | Load value from memory address |
| 742 | `0x5abf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x5abf24` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5abf24` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5abf28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 746 | `0x5abf28` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5abf28` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5abf28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000658, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5abf2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 750 | `0x5abf2c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x5abf2c` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5abf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000668, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x5abf30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5abf3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 755 | `0x5abf3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5abf3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5abf3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5abf3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5abf3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5abf3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5abf3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5abf3c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5abf3c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5abf3c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5abf40` | **CBRANCH** | `` | `(ram, 0x5abff8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 778 | `0x5abf50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 779 | `0x5abf50` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5abf50` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5abf50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000678, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5abf54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 783 | `0x5abf58` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 784 | `0x5abf5c` | **CBRANCH** | `` | `(ram, 0x5abff8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 785 | `0x5abf78` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | Floating-point multiplication |
| 786 | `0x5abf80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | Floating-point multiplication |
| 787 | `0x5abf80` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 788 | `0x5abf84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | Floating-point multiplication |
| 789 | `0x5abf84` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 790 | `0x5abf88` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 791 | `0x5abf90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (ram, 0x985848, 4)` | Floating-point less-than-or-equal |
| 792 | `0x5abf90` | **CBRANCH** | `` | `(ram, 0x5abfd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 793 | `0x5abf9c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(ram, 0x985848, 4), (register, 0x5080, 4)` | Floating-point division |
| 794 | `0x5abfa0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd7630, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 795 | `0x5abfa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd7634, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 796 | `0x5abfac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcd7638, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 797 | `0x5abfb4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 798 | `0x5abfb8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 799 | `0x5abfbc` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 800 | `0x5abfc4` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 801 | `0x5abfc8` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 802 | `0x5abfcc` | **BRANCH** | `` | `(ram, 0x5abff8, 1)` | Unconditional jump to target address |
| 803 | `0x5abfd8` | **TRUNC** | `(register, 0x4048, 4)` | `(ram, 0xcd7634, 4)` | P-code operation |
| 804 | `0x5abfdc` | **TRUNC** | `(register, 0x4050, 4)` | `(ram, 0xcd7638, 4)` | P-code operation |
| 805 | `0x5abfe0` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0xcd7630, 4)` | P-code operation |
| 806 | `0x5abff0` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 807 | `0x5abff4` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 808 | `0x5abff8` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (register, 0x4060, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5abff8` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (register, 0x4058, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5abff8` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (register, 0x4050, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5abff8` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5abff8` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5abffc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 814 | `0x5abffc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5abffc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5abffc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5abffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5abffc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5abffc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5abffc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5abffc` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5abffc` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5abffc` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5abffc` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5abffc` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5abffc` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5abffc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5abffc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5abffc` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5abffc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5abffc` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5abffc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5abffc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5abffc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5abffc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5abffc` | **COPY** | `(unique, 0x1000079c, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 837 | `0x5abffc` | **COPY** | `(unique, 0x100007a0, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 838 | `0x5abffc` | **COPY** | `(unique, 0x100007a4, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 839 | `0x5ac010` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 840 | `0x5ac010` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5ac010` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5ac010` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5ac010` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5ac010` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5ac010` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5ac010` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5ac010` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5ac010` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5ac010` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5ac010` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5ac010` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5ac010` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5ac010` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5ac010` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5ac010` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5ac010` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5ac010` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5ac010` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5ac010` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5ac010` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5ac010` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5ac024` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 863 | `0x5ac028` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 864 | `0x5ac02c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 865 | `0x5ac030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000079c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 866 | `0x5ac030` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 867 | `0x5ac034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100007a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 868 | `0x5ac034` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 869 | `0x5ac038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100007a4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 870 | `0x5ac038` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 871 | `0x5ac03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000688, 8), (register, 0x5020, 4)` | Store value to memory address |
| 872 | `0x5ac03c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5ac03c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5ac03c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5ac03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x5ac03c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x5ac03c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5ac040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 890 | `0x5ac040` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5ac040` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5ac040` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5ac040` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5ac040` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5ac040` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5ac040` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5ac040` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5ac040` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5ac040` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5ac040` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5ac040` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5ac040` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5ac040` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5ac040` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5ac040` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x5ac040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000690, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x5ac044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 908 | `0x5ac044` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5ac044` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5ac044` | **INDIRECT** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5ac044` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5ac044` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5ac044` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5ac044` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5ac044` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5ac044` | **INDIRECT** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5ac044` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5ac044` | **INDIRECT** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5ac044` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5ac044` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5ac044` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5ac044` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5ac044` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5ac044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x5ac060` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 926 | `0x5ac068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 927 | `0x5ac068` | **COPY** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 928 | `0x5ac068` | **COPY** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4)` | Direct copy/assignment of a value |
| 929 | `0x5ac068` | **COPY** | `(ram, 0xcba902, 1)` | `(ram, 0xcba902, 1)` | Direct copy/assignment of a value |
| 930 | `0x5ac068` | **COPY** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4)` | Direct copy/assignment of a value |
| 931 | `0x5ac068` | **COPY** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4)` | Direct copy/assignment of a value |
| 932 | `0x5ac068` | **COPY** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4)` | Direct copy/assignment of a value |
| 933 | `0x5ac068` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 934 | `0x5ac068` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 935 | `0x5ac068` | **COPY** | `(ram, 0xcbb1fc, 4)` | `(ram, 0xcbb1fc, 4)` | Direct copy/assignment of a value |
| 936 | `0x5ac068` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 937 | `0x5ac068` | **COPY** | `(ram, 0xcbb210, 8)` | `(ram, 0xcbb210, 8)` | Direct copy/assignment of a value |
| 938 | `0x5ac068` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 939 | `0x5ac068` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 940 | `0x5ac068` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 941 | `0x5ac068` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (register, 0x5000, 4) | ? | — | 842 | 2289 | 1447 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2289 | 2290 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2290 | 2291 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2291 | 2292 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2292 | 2293 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2293 | 2294 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 622 | 2294 | 1672 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 390 | 2360 | 1970 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 444 | 2361 | 1917 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2361 | 2362 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2362 | 2362 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 341 | 3247 | 2906 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 881 | 3186 | 2305 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 880 | 3239 | 2359 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 878 | 3221 | 2343 |
| pCVar1 | (unique, 0x100007a8, 8) | ? | — | 878 | 3375 | 2497 |
| pCVar1 | (unique, 0x100007b0, 8) | ? | — | 878 | 3376 | 2498 |
| pCVar1 | (unique, 0x100007b8, 8) | ? | — | 880 | 3377 | 2497 |
| pCVar1 | (unique, 0x100007c0, 8) | ? | — | 880 | 3378 | 2498 |
| pCVar1 | (unique, 0x100007c8, 8) | ? | — | 881 | 3379 | 2498 |
| pCVar1 | (unique, 0x100007d0, 8) | ? | — | 881 | 3380 | 2499 |
| pCVar2 | (unique, 0x1000078c, 8) | ? | — | 3161 | 3370 | 209 |
| pCVar2 | (unique, 0x10000794, 8) | ? | — | 3192 | 3371 | 179 |
| RVar3 | (unique, 0x1000079c, 4) | ? | — | 637 | 3372 | 2735 |
| RVar4 | (unique, 0x100007a0, 4) | ? | — | 639 | 3373 | 2734 |
| RVar5 | (unique, 0x100007a4, 4) | ? | — | 641 | 3374 | 2733 |
| bVar6 | (register, 0x4000, 1) | ? | — | 419 | 424 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 98 | 1074 | 976 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 60 | 1074 | 1014 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 78 | 1074 | 996 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 211 | 1073 | 862 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 184 | 1073 | 889 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 202 | 1073 | 871 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 108 | 3178 | 3070 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 734 | 3235 | 2501 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 227 | 3211 | 2984 |
| fVar8 | (register, 0x5000, 4) | ? | — | 143 | 781 | 638 |
| fVar8 | (register, 0x5000, 4) | ? | — | 574 | 641 | 67 |
| fVar8 | (register, 0x5060, 4) | ? | — | 525 | 543 | 18 |
| fVar8 | (register, 0x5080, 4) | ? | — | 221 | 275 | 54 |
| fVar8 | (register, 0x5080, 4) | ? | — | 502 | 525 | 23 |
| fVar9 | (register, 0x5000, 4) | ? | — | 262 | 275 | 13 |
| fVar9 | (register, 0x5020, 4) | ? | — | 156 | 786 | 630 |
| this | (register, 0x4000, 8) | ? | — | 3158 | 3263 | 105 |
| fVar10 | (register, 0x5020, 4) | ? | — | 286 | 299 | 13 |
| fVar10 | (register, 0x5040, 4) | ? | — | 169 | 791 | 622 |
| fVar11 | (register, 0x5060, 4) | ? | — | 294 | 312 | 18 |
| fVar11 | (register, 0x5080, 4) | ? | — | 770 | 786 | 16 |
| fVar12 | (register, 0x5080, 4) | ? | — | 281 | 299 | 18 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 776 | 791 | 15 |
| fVar13 | (register, 0x5080, 4) | ? | — | 305 | 319 | 14 |
| fVar14 | (unique, 0x10000788, 4) | ? | — | 92 | 3369 | 3277 |
| fVar14 | (register, 0x5000, 4) | ? | — | 600 | 632 | 32 |
| fVar14 | (register, 0x5100, 4) | ? | — | 335 | 600 | 265 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 98 | 834 | 736 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 211 | 838 | 627 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 353 | 842 | 489 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 378 | 846 | 468 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2254 | 3366 | 1112 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2254 | 2255 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2255 | 2256 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2256 | 2256 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5abdcc | PTRSUB@0x5abdd0, PTRSUB@0x5abddc, PTRSUB@0x5abde8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5abea8 | PTRSUB@0x5abeac, PTRSUB@0x5abeac, PTRSUB@0x5abeb0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5abe4c | PTRSUB@0x5abe50, PTRSUB@0x5abe5c, PTRSUB@0x5abe70 |
| pCVar7 | (register, 0x4000, 8) | 0x5abd9c | CALL@0x5abda8 |
| pCVar7 | (register, 0x4000, 8) | 0x5abe20 | CALL@0x5abe24 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 188

## Decompiler AST

Nodes: 1904 | Edges: 1903

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5abd34 | — |
| block_1 | BlockNode | B1 | 0x5abd84 | — |
| block_2 | BlockNode | B2 | 0x5abd9c | — |
| block_3 | BlockNode | B3 | 0x5abdcc | — |
| block_4 | BlockNode | B4 | 0x5abdcc | — |
| block_5 | BlockNode | B5 | 0x5abe94 | — |
| block_6 | BlockNode | B6 | 0x5abea8 | — |
| block_7 | BlockNode | B7 | 0x5abea8 | — |
| block_8 | BlockNode | B8 | 0x5abdfc | — |
| block_9 | BlockNode | B9 | 0x5abe08 | — |
| block_10 | BlockNode | B10 | 0x5abe20 | — |
| block_11 | BlockNode | B11 | 0x5abe4c | — |
| block_12 | BlockNode | B12 | 0x5abe4c | — |
| block_13 | BlockNode | B13 | 0x5abecc | — |
| block_14 | BlockNode | B14 | 0x5abf44 | — |
| block_15 | BlockNode | B15 | 0x5abf60 | — |
| block_16 | BlockNode | B16 | 0x5abfd0 | — |
| block_17 | BlockNode | B17 | 0x5abf94 | — |
| block_18 | BlockNode | B18 | 0x5abff8 | — |
| stmt_0 | StmtNode | assignment | 0x5abd34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5abd34 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5abd5c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5abd5c | 3 |
| expr_7 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5abd5c | 4 |
| expr_9 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5abd5c | 5 |
| expr_11 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5abd5c | 6 |
| expr_13 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5abd5c | 7 |
| expr_15 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5abd5c | 8 |
| expr_17 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5abd5c | 9 |
| expr_19 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5abd5c | 10 |
| expr_21 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5abd5c | 11 |
| expr_23 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5abd5c | 12 |
| expr_25 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5abd5c | 13 |
| expr_27 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5abd5c | 14 |
| expr_29 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5abd5c | 15 |
| expr_31 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5abd5c | 16 |
| expr_33 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5abd5c | 17 |
| expr_35 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5abd5c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5abd5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000788, 4) (ram, 0xcbb1fc, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5abd5c | 20 |
| expr_41 | ExprNode | (unique, 0x1000078c, 8) (ram, 0xcbb210, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5abd7c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5abd7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000110, 8) (ram, 0xcbb210, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5abd7c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5abd80 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5abd80 | 25 |
| expr_51 | ExprNode | None (ram, 0x5abd9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | call | 0x5abd88 | 26 |
| expr_53 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100007d8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5abd88 | 27 |
| expr_55 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5abd88 | 28 |
| expr_57 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5abd88 | 29 |
| expr_59 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5abd88 | 30 |
| expr_61 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5abd88 | 31 |
| expr_63 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5abd88 | 32 |
| expr_65 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5abd88 | 33 |
| expr_67 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5abd88 | 34 |
| expr_69 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5abd88 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5abd88 | 36 |
| expr_73 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5abd88 | 37 |
| expr_75 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5abd88 | 38 |
| expr_77 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5abd88 | 39 |
| expr_79 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x41, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5abd88 | 40 |
| expr_81 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5abd88 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x41, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5abd88 | 42 |
| expr_85 | ExprNode | (unique, 0x100007d8, 8) (ram, 0xcbb210, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x5abd8c | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5abd8c | 44 |
| expr_89 | ExprNode | (unique, 0x10000120, 8) (unique, 0x1000078c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5abd8c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5abd90 | 46 |
| expr_93 | ExprNode | (unique, 0x10000130, 8) (unique, 0x1000078c, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5abd90 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x5abd94 | 48 |
| expr_97 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5abd94 | 49 |
| expr_99 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x4c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5abd94 | 50 |
| expr_101 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x4c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5abd94 | 51 |
| expr_103 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0x4c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5abd94 | 52 |
| expr_105 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x4c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5abd94 | 53 |
| expr_107 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x4c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5abd94 | 54 |
| expr_109 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x4c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5abd94 | 55 |
| expr_111 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x4c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5abd94 | 56 |
| expr_113 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x4c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5abd94 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0x4c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5abd94 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x4c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5abd94 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0x4c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5abd94 | 60 |
| expr_121 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x4c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5abd94 | 61 |
| expr_123 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x4c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5abd94 | 62 |
| expr_125 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x4c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5abd94 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x4c, 4) | — | — |
| stmt_128 | StmtNode | load | 0x5abd98 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5abd98 | 65 |
| expr_131 | ExprNode | (unique, 0x10000140, 8) (unique, 0x1000078c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5abd98 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5abd9c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5abd9c | 68 |
| expr_137 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (ram, 0x985844, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5abd9c | 69 |
| expr_139 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (ram, 0x985848, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5abd9c | 70 |
| expr_141 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (ram, 0xcba902, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5abd9c | 71 |
| expr_143 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (ram, 0xcba958, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5abd9c | 72 |
| expr_145 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5abd9c | 73 |
| expr_147 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (ram, 0xcba960, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5abd9c | 74 |
| expr_149 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (ram, 0xcba964, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5abd9c | 75 |
| expr_151 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (ram, 0xcba974, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5abd9c | 76 |
| expr_153 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (ram, 0xcbb1fc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5abd9c | 77 |
| expr_155 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5abd9c | 78 |
| expr_157 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (ram, 0xcbb210, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5abd9c | 79 |
| expr_159 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5abd9c | 80 |
| expr_161 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5abd9c | 81 |
| expr_163 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5abd9c | 82 |
| expr_165 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5abda4 | 83 |
| expr_167 | ExprNode | (register, 0x5120, 4) (unique, 0x10000788, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_168 | StmtNode | call | 0x5abda8 | 84 |
| expr_169 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_170 | StmtNode | assignment | 0x5abda8 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5abda8 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5abda8 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5abda8 | 88 |
| expr_177 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x62, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5abda8 | 89 |
| expr_179 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x62, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5abda8 | 90 |
| expr_181 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0x62, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5abda8 | 91 |
| expr_183 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x62, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5abda8 | 92 |
| expr_185 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x62, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5abda8 | 93 |
| expr_187 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x62, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5abda8 | 94 |
| expr_189 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x62, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5abda8 | 95 |
| expr_191 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x62, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5abda8 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0x62, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5abda8 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x62, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5abda8 | 98 |
| expr_197 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0x62, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5abda8 | 99 |
| expr_199 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x62, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5abda8 | 100 |
| expr_201 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x62, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5abda8 | 101 |
| expr_203 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x62, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5abda8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x62, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5abda8 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5abda8 | 104 |
| expr_209 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x914, 8) | — | — |
| stmt_210 | StmtNode | store | 0x5abdac | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5abdac | 106 |
| expr_213 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x64, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5abdac | 107 |
| expr_215 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x64, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5abdac | 108 |
| expr_217 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0x64, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5abdac | 109 |
| expr_219 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x64, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5abdac | 110 |
| expr_221 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x64, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5abdac | 111 |
| expr_223 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x64, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5abdac | 112 |
| expr_225 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x64, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5abdac | 113 |
| expr_227 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x64, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5abdac | 114 |
| expr_229 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0x64, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5abdac | 115 |
| expr_231 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x64, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5abdac | 116 |
| expr_233 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0x64, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5abdac | 117 |
| expr_235 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x64, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5abdac | 118 |
| expr_237 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x64, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5abdac | 119 |
| expr_239 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x64, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5abdac | 120 |
| expr_241 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x64, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5abdac | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5abdac | 122 |
| expr_245 | ExprNode | (unique, 0x10000160, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5abdac | 123 |
| expr_247 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | store | 0x5abdb0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5abdb0 | 125 |
| expr_251 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x66, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5abdb0 | 126 |
| expr_253 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x66, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5abdb0 | 127 |
| expr_255 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0x66, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5abdb0 | 128 |
| expr_257 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x66, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5abdb0 | 129 |
| expr_259 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x66, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5abdb0 | 130 |
| expr_261 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x66, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5abdb0 | 131 |
| expr_263 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x66, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5abdb0 | 132 |
| expr_265 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x66, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5abdb0 | 133 |
| expr_267 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0x66, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5abdb0 | 134 |
| expr_269 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x66, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5abdb0 | 135 |
| expr_271 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0x66, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5abdb0 | 136 |
| expr_273 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x66, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5abdb0 | 137 |
| expr_275 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x66, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5abdb0 | 138 |
| expr_277 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x66, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5abdb0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x66, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5abdb0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5abdb0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5abdb0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000488, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | store | 0x5abdb4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5abdb4 | 144 |
| expr_289 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x68, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5abdb4 | 145 |
| expr_291 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x68, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5abdb4 | 146 |
| expr_293 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0x68, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5abdb4 | 147 |
| expr_295 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x68, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5abdb4 | 148 |
| expr_297 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x68, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5abdb4 | 149 |
| expr_299 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x68, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5abdb4 | 150 |
| expr_301 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x68, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5abdb4 | 151 |
| expr_303 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x68, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5abdb4 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0x68, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5abdb4 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x68, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5abdb4 | 154 |
| expr_309 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0x68, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5abdb4 | 155 |
| expr_311 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x68, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5abdb4 | 156 |
| expr_313 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x68, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5abdb4 | 157 |
| expr_315 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x68, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5abdb4 | 158 |
| expr_317 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x68, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5abdb4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5abdb4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5abdb4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000498, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5abdbc | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5abdbc | 163 |
| expr_327 | ExprNode | (unique, 0x10000188, 8) (ram, 0xcbb210, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5abdbc | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5abdc0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000198, 8) (ram, 0xcbb210, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5abdc0 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5abdc4 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5abdc8 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x5abdcc | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5abdcc | 170 |
| expr_341 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007c8, 8), (unique, 0x100007d0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5abdcc | 171 |
| expr_343 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5abdcc | 172 |
| expr_345 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x100007e0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5abdcc | 173 |
| expr_347 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | load | 0x5abdd0 | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100006c0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5abdd0 | 175 |
| expr_351 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5abdd0 | 176 |
| expr_353 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5abdd0 | 177 |
| expr_355 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100004b8, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5abdd4 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | store | 0x5abdd8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c0, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5abdd8 | 180 |
| expr_361 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x95, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5abdd8 | 181 |
| expr_363 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x95, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5abdd8 | 182 |
| expr_365 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0x95, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5abdd8 | 183 |
| expr_367 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x95, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5abdd8 | 184 |
| expr_369 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x95, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5abdd8 | 185 |
| expr_371 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x95, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5abdd8 | 186 |
| expr_373 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x95, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5abdd8 | 187 |
| expr_375 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x95, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5abdd8 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0x95, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5abdd8 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x95, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5abdd8 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0x95, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5abdd8 | 191 |
| expr_383 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x95, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5abdd8 | 192 |
| expr_385 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x95, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5abdd8 | 193 |
| expr_387 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x95, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5abdd8 | 194 |
| expr_389 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x95, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5abdd8 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5abdd8 | 196 |
| expr_393 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5abdd8 | 197 |
| expr_395 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | load | 0x5abddc | 198 |
| expr_397 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5abddc | 199 |
| expr_399 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5abddc | 200 |
| expr_401 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5abddc | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c8, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5abde0 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | store | 0x5abde4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5abde4 | 204 |
| expr_409 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0xa2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5abde4 | 205 |
| expr_411 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0xa2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5abde4 | 206 |
| expr_413 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0xa2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5abde4 | 207 |
| expr_415 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0xa2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5abde4 | 208 |
| expr_417 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0xa2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5abde4 | 209 |
| expr_419 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0xa2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5abde4 | 210 |
| expr_421 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0xa2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5abde4 | 211 |
| expr_423 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0xa2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5abde4 | 212 |
| expr_425 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0xa2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5abde4 | 213 |
| expr_427 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xa2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5abde4 | 214 |
| expr_429 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0xa2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5abde4 | 215 |
| expr_431 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0xa2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5abde4 | 216 |
| expr_433 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0xa2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5abde4 | 217 |
| expr_435 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0xa2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5abde4 | 218 |
| expr_437 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xa2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5abde4 | 219 |
| expr_439 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5abde4 | 220 |
| expr_441 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5abde4 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d8, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x5abde8 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5abde8 | 223 |
| expr_447 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5abde8 | 224 |
| expr_449 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5abde8 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e8, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5abdec | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_454 | StmtNode | store | 0x5abdf0 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5abdf0 | 228 |
| expr_457 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0xaf, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5abdf0 | 229 |
| expr_459 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0xaf, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5abdf0 | 230 |
| expr_461 | ExprNode | (ram, 0xcba902, 1) (ram, 0xcba902, 1), (const, 0xaf, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5abdf0 | 231 |
| expr_463 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0xaf, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5abdf0 | 232 |
| expr_465 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0xaf, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5abdf0 | 233 |
| expr_467 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0xaf, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5abdf0 | 234 |
| expr_469 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0xaf, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5abdf0 | 235 |
| expr_471 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0xaf, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5abdf0 | 236 |
| expr_473 | ExprNode | (ram, 0xcbb1fc, 4) (ram, 0xcbb1fc, 4), (const, 0xaf, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5abdf0 | 237 |
| expr_475 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xaf, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5abdf0 | 238 |
| expr_477 | ExprNode | (ram, 0xcbb210, 8) (ram, 0xcbb210, 8), (const, 0xaf, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5abdf0 | 239 |
| expr_479 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0xaf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5abd34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x5abd34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x5abd5c | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 3 | 0x5abd5c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x27, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x27, 4) | inferred |
| 4 | 0x5abd5c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x27, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x27, 4) | inferred |
| 5 | 0x5abd5c | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x27, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x27, 4) | inferred |
| 6 | 0x5abd5c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x27, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x27, 4) | inferred |
| 7 | 0x5abd5c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x27, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x27, 4) | inferred |
| 8 | 0x5abd5c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x27, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x27, 4) | inferred |
| 9 | 0x5abd5c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x27, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x27, 4) | inferred |
| 10 | 0x5abd5c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x27, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x27, 4) | inferred |
| 11 | 0x5abd5c | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x27, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x27, 4) | inferred |
| 12 | 0x5abd5c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x27, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x27, 4) | inferred |
| 13 | 0x5abd5c | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x27, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x27, 4) | inferred |
| 14 | 0x5abd5c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x27, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x27, 4) | inferred |
| 15 | 0x5abd5c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x27, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x27, 4) | inferred |
| 16 | 0x5abd5c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x27, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x27, 4) | inferred |
| 17 | 0x5abd5c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x27, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x27, 4) | inferred |
| 18 | 0x5abd5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 19 | 0x5abd5c | (unique, 0x10000788, 4) = copy((ram, 0xcbb1fc, 4)) | (unique, 0x10000788, 4) | (ram, 0xcbb1fc, 4) | inferred |
| 20 | 0x5abd5c | (unique, 0x1000078c, 8) = copy((ram, 0xcbb210, 8)) | (unique, 0x1000078c, 8) | (ram, 0xcbb210, 8) | inferred |
| 21 | 0x5abd7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5abd7c | (unique, 0x10000110, 8) = ptrsub((ram, 0xcbb210, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (ram, 0xcbb210, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5abd7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x18, 8) | inferred |
| 24 | 0x5abd80 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5abd80 | if ((unique, 0x31400, 1)) goto (ram, 0x5abd9c, 1) |  | (ram, 0x5abd9c, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x5abd88 | (ram, 0x325610, 8)((unique, 0x100007d8, 8)) |  | (ram, 0x325610, 8), (unique, 0x100007d8, 8) | inferred |
| 27 | 0x5abd88 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x41, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x41, 4) | inferred |
| 28 | 0x5abd88 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x41, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x41, 4) | inferred |
| 29 | 0x5abd88 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x41, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x41, 4) | inferred |
| 30 | 0x5abd88 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x41, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x41, 4) | inferred |
| 31 | 0x5abd88 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x41, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x41, 4) | inferred |
| 32 | 0x5abd88 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x41, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x41, 4) | inferred |
| 33 | 0x5abd88 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x41, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x41, 4) | inferred |
| 34 | 0x5abd88 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x41, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x41, 4) | inferred |
| 35 | 0x5abd88 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x41, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x41, 4) | inferred |
| 36 | 0x5abd88 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x41, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x41, 4) | inferred |
| 37 | 0x5abd88 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x41, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x41, 4) | inferred |
| 38 | 0x5abd88 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x41, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x41, 4) | inferred |
| 39 | 0x5abd88 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x41, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x41, 4) | inferred |
| 40 | 0x5abd88 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x41, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x41, 4) | inferred |
| 41 | 0x5abd88 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x41, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x41, 4) | inferred |
| 42 | 0x5abd88 | (unique, 0x100007d8, 8) = ptrsub((ram, 0xcbb210, 8), (const, 0x0, 4)) | (unique, 0x100007d8, 8) | (ram, 0xcbb210, 8), (const, 0x0, 4) | inferred |
| 43 | 0x5abd8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5abd8c | (unique, 0x10000120, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5abd8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8), (const, 0x18, 8) | inferred |
| 46 | 0x5abd90 | (unique, 0x10000130, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5abd90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5abd94 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x5abd94 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x4c, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x4c, 4) | inferred |
| 50 | 0x5abd94 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x4c, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x4c, 4) | inferred |
| 51 | 0x5abd94 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x4c, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x4c, 4) | inferred |
| 52 | 0x5abd94 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x4c, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x4c, 4) | inferred |
| 53 | 0x5abd94 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x4c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x4c, 4) | inferred |
| 54 | 0x5abd94 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x4c, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x4c, 4) | inferred |
| 55 | 0x5abd94 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x4c, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x4c, 4) | inferred |
| 56 | 0x5abd94 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x4c, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x4c, 4) | inferred |
| 57 | 0x5abd94 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x4c, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x4c, 4) | inferred |
| 58 | 0x5abd94 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x4c, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x4c, 4) | inferred |
| 59 | 0x5abd94 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x4c, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x4c, 4) | inferred |
| 60 | 0x5abd94 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x4c, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x4c, 4) | inferred |
| 61 | 0x5abd94 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x4c, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x4c, 4) | inferred |
| 62 | 0x5abd94 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x4c, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x4c, 4) | inferred |
| 63 | 0x5abd94 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x4c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x4c, 4) | inferred |
| 64 | 0x5abd98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x5abd98 | (unique, 0x10000140, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5abd98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8), (const, 0x18, 8) | inferred |
| 67 | 0x5abd9c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x5abd9c | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4) | inferred |
| 69 | 0x5abd9c | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4) | inferred |
| 70 | 0x5abd9c | (ram, 0xcba902, 1) = phi((ram, 0xcba902, 1), (ram, 0xcba902, 1)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (ram, 0xcba902, 1) | inferred |
| 71 | 0x5abd9c | (ram, 0xcba958, 4) = phi((ram, 0xcba958, 4), (ram, 0xcba958, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (ram, 0xcba958, 4) | inferred |
| 72 | 0x5abd9c | (ram, 0xcba95c, 4) = phi((ram, 0xcba95c, 4), (ram, 0xcba95c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | inferred |
| 73 | 0x5abd9c | (ram, 0xcba960, 4) = phi((ram, 0xcba960, 4), (ram, 0xcba960, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (ram, 0xcba960, 4) | inferred |
| 74 | 0x5abd9c | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 75 | 0x5abd9c | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 76 | 0x5abd9c | (ram, 0xcbb1fc, 4) = phi((ram, 0xcbb1fc, 4), (ram, 0xcbb1fc, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (ram, 0xcbb1fc, 4) | inferred |
| 77 | 0x5abd9c | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 78 | 0x5abd9c | (ram, 0xcbb210, 8) = phi((ram, 0xcbb210, 8), (ram, 0xcbb210, 8)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (ram, 0xcbb210, 8) | inferred |
| 79 | 0x5abd9c | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | inferred |
| 80 | 0x5abd9c | (ram, 0xcd7634, 4) = phi((ram, 0xcd7634, 4), (ram, 0xcd7634, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | inferred |
| 81 | 0x5abd9c | (ram, 0xcd7638, 4) = phi((ram, 0xcd7638, 4), (ram, 0xcd7638, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | inferred |
| 82 | 0x5abd9c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 83 | 0x5abda4 | (register, 0x5120, 4) = float_mult((unique, 0x10000788, 4), (const, 0x40490fdb, 4)) | (register, 0x5120, 4) | (unique, 0x10000788, 4), (const, 0x40490fdb, 4) | inferred |
| 84 | 0x5abda8 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100000e0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100000e0, 8) | inferred |
| 85 | 0x5abda8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 86 | 0x5abda8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 87 | 0x5abda8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 88 | 0x5abda8 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x62, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x62, 4) | inferred |
| 89 | 0x5abda8 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x62, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x62, 4) | inferred |
| 90 | 0x5abda8 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x62, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x62, 4) | inferred |
| 91 | 0x5abda8 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x62, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x62, 4) | inferred |
| 92 | 0x5abda8 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x62, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x62, 4) | inferred |
| 93 | 0x5abda8 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x62, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x62, 4) | inferred |
| 94 | 0x5abda8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x62, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x62, 4) | inferred |
| 95 | 0x5abda8 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x62, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x62, 4) | inferred |
| 96 | 0x5abda8 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x62, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x62, 4) | inferred |
| 97 | 0x5abda8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x62, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x62, 4) | inferred |
| 98 | 0x5abda8 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x62, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x62, 4) | inferred |
| 99 | 0x5abda8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x62, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x62, 4) | inferred |
| 100 | 0x5abda8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x62, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x62, 4) | inferred |
| 101 | 0x5abda8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x62, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x62, 4) | inferred |
| 102 | 0x5abda8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x62, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x62, 4) | inferred |
| 103 | 0x5abda8 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 104 | 0x5abda8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x914, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x914, 8) | inferred |
| 105 | 0x5abdac | *((unique, 0x10000480, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5000, 4) | exact |
| 106 | 0x5abdac | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x64, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x64, 4) | inferred |
| 107 | 0x5abdac | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x64, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x64, 4) | inferred |
| 108 | 0x5abdac | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x64, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x64, 4) | inferred |
| 109 | 0x5abdac | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x64, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x64, 4) | inferred |
| 110 | 0x5abdac | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x64, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x64, 4) | inferred |
| 111 | 0x5abdac | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x64, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x64, 4) | inferred |
| 112 | 0x5abdac | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x64, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x64, 4) | inferred |
| 113 | 0x5abdac | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x64, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x64, 4) | inferred |
| 114 | 0x5abdac | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x64, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x64, 4) | inferred |
| 115 | 0x5abdac | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x64, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x64, 4) | inferred |
| 116 | 0x5abdac | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x64, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x64, 4) | inferred |
| 117 | 0x5abdac | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x64, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x64, 4) | inferred |
| 118 | 0x5abdac | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x64, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x64, 4) | inferred |
| 119 | 0x5abdac | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x64, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x64, 4) | inferred |
| 120 | 0x5abdac | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x64, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x64, 4) | inferred |
| 121 | 0x5abdac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 122 | 0x5abdac | (unique, 0x10000160, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5abdac | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5abdb0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 125 | 0x5abdb0 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x66, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x66, 4) | inferred |
| 126 | 0x5abdb0 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x66, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x66, 4) | inferred |
| 127 | 0x5abdb0 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x66, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x66, 4) | inferred |
| 128 | 0x5abdb0 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x66, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x66, 4) | inferred |
| 129 | 0x5abdb0 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x66, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x66, 4) | inferred |
| 130 | 0x5abdb0 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x66, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x66, 4) | inferred |
| 131 | 0x5abdb0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x66, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x66, 4) | inferred |
| 132 | 0x5abdb0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x66, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x66, 4) | inferred |
| 133 | 0x5abdb0 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x66, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x66, 4) | inferred |
| 134 | 0x5abdb0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x66, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x66, 4) | inferred |
| 135 | 0x5abdb0 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x66, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x66, 4) | inferred |
| 136 | 0x5abdb0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x66, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x66, 4) | inferred |
| 137 | 0x5abdb0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x66, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x66, 4) | inferred |
| 138 | 0x5abdb0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x66, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x66, 4) | inferred |
| 139 | 0x5abdb0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x66, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x66, 4) | inferred |
| 140 | 0x5abdb0 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 141 | 0x5abdb0 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5abdb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000488, 8), (const, 0x4, 8) | inferred |
| 143 | 0x5abdb4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 144 | 0x5abdb4 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x68, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x68, 4) | inferred |
| 145 | 0x5abdb4 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x68, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x68, 4) | inferred |
| 146 | 0x5abdb4 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x68, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x68, 4) | inferred |
| 147 | 0x5abdb4 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x68, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x68, 4) | inferred |
| 148 | 0x5abdb4 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x68, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x68, 4) | inferred |
| 149 | 0x5abdb4 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x68, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x68, 4) | inferred |
| 150 | 0x5abdb4 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x68, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x68, 4) | inferred |
| 151 | 0x5abdb4 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x68, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x68, 4) | inferred |
| 152 | 0x5abdb4 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x68, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x68, 4) | inferred |
| 153 | 0x5abdb4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x68, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x68, 4) | inferred |
| 154 | 0x5abdb4 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x68, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x68, 4) | inferred |
| 155 | 0x5abdb4 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x68, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x68, 4) | inferred |
| 156 | 0x5abdb4 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x68, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x68, 4) | inferred |
| 157 | 0x5abdb4 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x68, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x68, 4) | inferred |
| 158 | 0x5abdb4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x68, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x68, 4) | inferred |
| 159 | 0x5abdb4 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 160 | 0x5abdb4 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5abdb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000498, 8), (const, 0x8, 8) | inferred |
| 162 | 0x5abdbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x5abdbc | (unique, 0x10000188, 8) = ptrsub((ram, 0xcbb210, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (ram, 0xcbb210, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5abdbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x18, 8) | inferred |
| 165 | 0x5abdc0 | (unique, 0x10000198, 8) = ptrsub((ram, 0xcbb210, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (ram, 0xcbb210, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5abdc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 167 | 0x5abdc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 168 | 0x5abdc8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5abdcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x5abdcc | (unique, 0x3b500, 8) = phi((unique, 0x100007c8, 8), (unique, 0x100007d0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007c8, 8), (unique, 0x100007d0, 8) | inferred |
| 171 | 0x5abdcc | (unique, 0x100007c8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007c8, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x5abdcc | (unique, 0x100007d0, 8) = copy((unique, 0x100007e0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100007e0, 8) | inferred |
| 173 | 0x5abdcc | (unique, 0x100007e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007e0, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x5abdd0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006c0, 8) | exact |
| 175 | 0x5abdd0 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5abdd0 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5abdd0 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5abdd4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x5abdd8 | *((unique, 0x100004c0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c0, 8), (register, 0x5000, 4) | exact |
| 180 | 0x5abdd8 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x95, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x95, 4) | inferred |
| 181 | 0x5abdd8 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x95, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x95, 4) | inferred |
| 182 | 0x5abdd8 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x95, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x95, 4) | inferred |
| 183 | 0x5abdd8 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x95, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x95, 4) | inferred |
| 184 | 0x5abdd8 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x95, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x95, 4) | inferred |
| 185 | 0x5abdd8 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x95, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x95, 4) | inferred |
| 186 | 0x5abdd8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x95, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x95, 4) | inferred |
| 187 | 0x5abdd8 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x95, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x95, 4) | inferred |
| 188 | 0x5abdd8 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x95, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x95, 4) | inferred |
| 189 | 0x5abdd8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x95, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x95, 4) | inferred |
| 190 | 0x5abdd8 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x95, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x95, 4) | inferred |
| 191 | 0x5abdd8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x95, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x95, 4) | inferred |
| 192 | 0x5abdd8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x95, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x95, 4) | inferred |
| 193 | 0x5abdd8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x95, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x95, 4) | inferred |
| 194 | 0x5abdd8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x95, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x95, 4) | inferred |
| 195 | 0x5abdd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 196 | 0x5abdd8 | (unique, 0x100001c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5abdd8 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5abddc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x5abddc | (unique, 0x100001c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5abddc | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5abddc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8), (const, 0x4, 8) | inferred |
| 202 | 0x5abde0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 203 | 0x5abde4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 204 | 0x5abde4 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xa2, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xa2, 4) | inferred |
| 205 | 0x5abde4 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xa2, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xa2, 4) | inferred |
| 206 | 0x5abde4 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0xa2, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0xa2, 4) | inferred |
| 207 | 0x5abde4 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xa2, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xa2, 4) | inferred |
| 208 | 0x5abde4 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xa2, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xa2, 4) | inferred |
| 209 | 0x5abde4 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xa2, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xa2, 4) | inferred |
| 210 | 0x5abde4 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xa2, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xa2, 4) | inferred |
| 211 | 0x5abde4 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xa2, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xa2, 4) | inferred |
| 212 | 0x5abde4 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0xa2, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0xa2, 4) | inferred |
| 213 | 0x5abde4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xa2, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xa2, 4) | inferred |
| 214 | 0x5abde4 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0xa2, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0xa2, 4) | inferred |
| 215 | 0x5abde4 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xa2, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xa2, 4) | inferred |
| 216 | 0x5abde4 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xa2, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xa2, 4) | inferred |
| 217 | 0x5abde4 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xa2, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xa2, 4) | inferred |
| 218 | 0x5abde4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xa2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xa2, 4) | inferred |
| 219 | 0x5abde4 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 220 | 0x5abde4 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5abde4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0x4, 8) | inferred |
| 222 | 0x5abde8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x5abde8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5abde8 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5abde8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e8, 8), (const, 0x8, 8) | inferred |
| 226 | 0x5abdec | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 227 | 0x5abdf0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 228 | 0x5abdf0 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xaf, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xaf, 4) | inferred |
| 229 | 0x5abdf0 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xaf, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xaf, 4) | inferred |
| 230 | 0x5abdf0 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0xaf, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0xaf, 4) | inferred |
| 231 | 0x5abdf0 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xaf, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xaf, 4) | inferred |
| 232 | 0x5abdf0 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xaf, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xaf, 4) | inferred |
| 233 | 0x5abdf0 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xaf, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xaf, 4) | inferred |
| 234 | 0x5abdf0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xaf, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xaf, 4) | inferred |
| 235 | 0x5abdf0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xaf, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xaf, 4) | inferred |
| 236 | 0x5abdf0 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0xaf, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0xaf, 4) | inferred |
| 237 | 0x5abdf0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xaf, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xaf, 4) | inferred |
| 238 | 0x5abdf0 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0xaf, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0xaf, 4) | inferred |
| 239 | 0x5abdf0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xaf, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xaf, 4) | inferred |
| 240 | 0x5abdf0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xaf, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xaf, 4) | inferred |
| 241 | 0x5abdf0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xaf, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xaf, 4) | inferred |
| 242 | 0x5abdf0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xaf, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xaf, 4) | inferred |
| 243 | 0x5abdf0 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 244 | 0x5abdf0 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5abdf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f8, 8), (const, 0x8, 8) | inferred |
| 246 | 0x5abdf0 | (unique, 0x10000794, 8) = copy((ram, 0xcbb210, 8)) | (unique, 0x10000794, 8) | (ram, 0xcbb210, 8) | inferred |
| 247 | 0x5abdf8 | (unique, 0x31500, 1) = int_equal((ram, 0xcba902, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba902, 1), (const, 0x0, 1) | inferred |
| 248 | 0x5abdf8 | if ((unique, 0x31500, 1)) goto (ram, 0x5abe94, 1) |  | (ram, 0x5abe94, 1), (unique, 0x31500, 1) | inferred |
| 249 | 0x5abe00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x5abe00 | (unique, 0x10000208, 8) = ptrsub((ram, 0xcbb210, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (ram, 0xcbb210, 8), (const, 0x0, 8) | inferred |
| 251 | 0x5abe00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x18, 8) | inferred |
| 252 | 0x5abe04 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5abe04 | if ((unique, 0x31400, 1)) goto (ram, 0x5abe20, 1) |  | (ram, 0x5abe20, 1), (unique, 0x31400, 1) | inferred |
| 254 | 0x5abe0c | (ram, 0x325610, 8)((unique, 0x100007f0, 8)) |  | (ram, 0x325610, 8), (unique, 0x100007f0, 8) | inferred |
| 255 | 0x5abe0c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xbd, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xbd, 4) | inferred |
| 256 | 0x5abe0c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xbd, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xbd, 4) | inferred |
| 257 | 0x5abe0c | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0xbd, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0xbd, 4) | inferred |
| 258 | 0x5abe0c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xbd, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xbd, 4) | inferred |
| 259 | 0x5abe0c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xbd, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xbd, 4) | inferred |
| 260 | 0x5abe0c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xbd, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xbd, 4) | inferred |
| 261 | 0x5abe0c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xbd, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xbd, 4) | inferred |
| 262 | 0x5abe0c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xbd, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xbd, 4) | inferred |
| 263 | 0x5abe0c | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0xbd, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0xbd, 4) | inferred |
| 264 | 0x5abe0c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xbd, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xbd, 4) | inferred |
| 265 | 0x5abe0c | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0xbd, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0xbd, 4) | inferred |
| 266 | 0x5abe0c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xbd, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xbd, 4) | inferred |
| 267 | 0x5abe0c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xbd, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xbd, 4) | inferred |
| 268 | 0x5abe0c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xbd, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xbd, 4) | inferred |
| 269 | 0x5abe0c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xbd, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xbd, 4) | inferred |
| 270 | 0x5abe0c | (unique, 0x100007f0, 8) = ptrsub((ram, 0xcbb210, 8), (const, 0x0, 4)) | (unique, 0x100007f0, 8) | (ram, 0xcbb210, 8), (const, 0x0, 4) | inferred |
| 271 | 0x5abe10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x5abe10 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000794, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5abe10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x18, 8) | inferred |
| 274 | 0x5abe14 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000794, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5abe14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000228, 8), (const, 0x8, 8) | inferred |
| 276 | 0x5abe18 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 277 | 0x5abe18 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xc8, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xc8, 4) | inferred |
| 278 | 0x5abe18 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xc8, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xc8, 4) | inferred |
| 279 | 0x5abe18 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0xc8, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0xc8, 4) | inferred |
| 280 | 0x5abe18 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xc8, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xc8, 4) | inferred |
| 281 | 0x5abe18 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xc8, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xc8, 4) | inferred |
| 282 | 0x5abe18 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xc8, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xc8, 4) | inferred |
| 283 | 0x5abe18 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xc8, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xc8, 4) | inferred |
| 284 | 0x5abe18 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xc8, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xc8, 4) | inferred |
| 285 | 0x5abe18 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0xc8, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0xc8, 4) | inferred |
| 286 | 0x5abe18 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xc8, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xc8, 4) | inferred |
| 287 | 0x5abe18 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0xc8, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0xc8, 4) | inferred |
| 288 | 0x5abe18 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xc8, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xc8, 4) | inferred |
| 289 | 0x5abe18 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xc8, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xc8, 4) | inferred |
| 290 | 0x5abe18 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xc8, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xc8, 4) | inferred |
| 291 | 0x5abe18 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc8, 4) | inferred |
| 292 | 0x5abe1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x5abe1c | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000794, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5abe1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000238, 8), (const, 0x18, 8) | inferred |
| 295 | 0x5abe20 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 296 | 0x5abe20 | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4) | inferred |
| 297 | 0x5abe20 | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4) | inferred |
| 298 | 0x5abe20 | (ram, 0xcba902, 1) = phi((ram, 0xcba902, 1), (ram, 0xcba902, 1)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (ram, 0xcba902, 1) | inferred |
| 299 | 0x5abe20 | (ram, 0xcba958, 4) = phi((ram, 0xcba958, 4), (ram, 0xcba958, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (ram, 0xcba958, 4) | inferred |
| 300 | 0x5abe20 | (ram, 0xcba95c, 4) = phi((ram, 0xcba95c, 4), (ram, 0xcba95c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | inferred |
| 301 | 0x5abe20 | (ram, 0xcba960, 4) = phi((ram, 0xcba960, 4), (ram, 0xcba960, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (ram, 0xcba960, 4) | inferred |
| 302 | 0x5abe20 | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 303 | 0x5abe20 | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 304 | 0x5abe20 | (ram, 0xcbb1fc, 4) = phi((ram, 0xcbb1fc, 4), (ram, 0xcbb1fc, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (ram, 0xcbb1fc, 4) | inferred |
| 305 | 0x5abe20 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 306 | 0x5abe20 | (ram, 0xcbb210, 8) = phi((ram, 0xcbb210, 8), (ram, 0xcbb210, 8)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (ram, 0xcbb210, 8) | inferred |
| 307 | 0x5abe20 | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | inferred |
| 308 | 0x5abe20 | (ram, 0xcd7634, 4) = phi((ram, 0xcd7634, 4), (ram, 0xcd7634, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | inferred |
| 309 | 0x5abe20 | (ram, 0xcd7638, 4) = phi((ram, 0xcd7638, 4), (ram, 0xcd7638, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | inferred |
| 310 | 0x5abe20 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 311 | 0x5abe24 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100000f0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100000f0, 8) | inferred |
| 312 | 0x5abe24 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 313 | 0x5abe24 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 314 | 0x5abe24 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 315 | 0x5abe24 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xd3, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xd3, 4) | inferred |
| 316 | 0x5abe24 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xd3, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xd3, 4) | inferred |
| 317 | 0x5abe24 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0xd3, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0xd3, 4) | inferred |
| 318 | 0x5abe24 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xd3, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xd3, 4) | inferred |
| 319 | 0x5abe24 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xd3, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xd3, 4) | inferred |
| 320 | 0x5abe24 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xd3, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xd3, 4) | inferred |
| 321 | 0x5abe24 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xd3, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xd3, 4) | inferred |
| 322 | 0x5abe24 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xd3, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xd3, 4) | inferred |
| 323 | 0x5abe24 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0xd3, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0xd3, 4) | inferred |
| 324 | 0x5abe24 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xd3, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xd3, 4) | inferred |
| 325 | 0x5abe24 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0xd3, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0xd3, 4) | inferred |
| 326 | 0x5abe24 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xd3, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xd3, 4) | inferred |
| 327 | 0x5abe24 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xd3, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xd3, 4) | inferred |
| 328 | 0x5abe24 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xd3, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xd3, 4) | inferred |
| 329 | 0x5abe24 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd3, 4) | inferred |
| 330 | 0x5abe24 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 331 | 0x5abe24 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x920, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x920, 8) | inferred |
| 332 | 0x5abe28 | *((unique, 0x10000528, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000528, 8), (register, 0x5000, 4) | exact |
| 333 | 0x5abe28 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xd5, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xd5, 4) | inferred |
| 334 | 0x5abe28 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xd5, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xd5, 4) | inferred |
| 335 | 0x5abe28 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0xd5, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0xd5, 4) | inferred |
| 336 | 0x5abe28 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xd5, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xd5, 4) | inferred |
| 337 | 0x5abe28 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xd5, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xd5, 4) | inferred |
| 338 | 0x5abe28 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xd5, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xd5, 4) | inferred |
| 339 | 0x5abe28 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xd5, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xd5, 4) | inferred |
| 340 | 0x5abe28 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xd5, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xd5, 4) | inferred |
| 341 | 0x5abe28 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0xd5, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0xd5, 4) | inferred |
| 342 | 0x5abe28 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xd5, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xd5, 4) | inferred |
| 343 | 0x5abe28 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0xd5, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0xd5, 4) | inferred |
| 344 | 0x5abe28 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xd5, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xd5, 4) | inferred |
| 345 | 0x5abe28 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xd5, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xd5, 4) | inferred |
| 346 | 0x5abe28 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xd5, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xd5, 4) | inferred |
| 347 | 0x5abe28 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd5, 4) | inferred |
| 348 | 0x5abe28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 349 | 0x5abe28 | (unique, 0x10000258, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5abe28 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5abe2c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 352 | 0x5abe2c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xd7, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xd7, 4) | inferred |
| 353 | 0x5abe2c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xd7, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xd7, 4) | inferred |
| 354 | 0x5abe2c | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0xd7, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0xd7, 4) | inferred |
| 355 | 0x5abe2c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xd7, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xd7, 4) | inferred |
| 356 | 0x5abe2c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xd7, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xd7, 4) | inferred |
| 357 | 0x5abe2c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xd7, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xd7, 4) | inferred |
| 358 | 0x5abe2c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xd7, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xd7, 4) | inferred |
| 359 | 0x5abe2c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xd7, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xd7, 4) | inferred |
| 360 | 0x5abe2c | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0xd7, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0xd7, 4) | inferred |
| 361 | 0x5abe2c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xd7, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xd7, 4) | inferred |
| 362 | 0x5abe2c | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0xd7, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0xd7, 4) | inferred |
| 363 | 0x5abe2c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xd7, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xd7, 4) | inferred |
| 364 | 0x5abe2c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xd7, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xd7, 4) | inferred |
| 365 | 0x5abe2c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xd7, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xd7, 4) | inferred |
| 366 | 0x5abe2c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd7, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd7, 4) | inferred |
| 367 | 0x5abe2c | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 368 | 0x5abe2c | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5abe2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000530, 8), (const, 0x4, 8) | inferred |
| 370 | 0x5abe30 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 371 | 0x5abe30 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xd9, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xd9, 4) | inferred |
| 372 | 0x5abe30 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xd9, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xd9, 4) | inferred |
| 373 | 0x5abe30 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0xd9, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0xd9, 4) | inferred |
| 374 | 0x5abe30 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xd9, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xd9, 4) | inferred |
| 375 | 0x5abe30 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xd9, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xd9, 4) | inferred |
| 376 | 0x5abe30 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xd9, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xd9, 4) | inferred |
| 377 | 0x5abe30 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xd9, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xd9, 4) | inferred |
| 378 | 0x5abe30 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xd9, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xd9, 4) | inferred |
| 379 | 0x5abe30 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0xd9, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0xd9, 4) | inferred |
| 380 | 0x5abe30 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xd9, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xd9, 4) | inferred |
| 381 | 0x5abe30 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0xd9, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0xd9, 4) | inferred |
| 382 | 0x5abe30 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xd9, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xd9, 4) | inferred |
| 383 | 0x5abe30 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xd9, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xd9, 4) | inferred |
| 384 | 0x5abe30 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xd9, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xd9, 4) | inferred |
| 385 | 0x5abe30 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd9, 4) | inferred |
| 386 | 0x5abe30 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 387 | 0x5abe30 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5abe30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000540, 8), (const, 0x8, 8) | inferred |
| 389 | 0x5abe38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 390 | 0x5abe38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 391 | 0x5abe38 | (unique, 0x10000288, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5abe38 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5abe3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x5abe3c | (unique, 0x10000290, 8) = ptrsub((ram, 0xcbb210, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (ram, 0xcbb210, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5abe3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8), (const, 0x18, 8) | inferred |
| 396 | 0x5abe40 | (unique, 0x100002a0, 8) = ptrsub((ram, 0xcbb210, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (ram, 0xcbb210, 8), (const, 0x0, 8) | inferred |
| 397 | 0x5abe40 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a0, 8), (const, 0x8, 8) | inferred |
| 398 | 0x5abe44 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 399 | 0x5abe48 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5abe4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 401 | 0x5abe4c | (unique, 0x3b500, 8) = phi((unique, 0x100007a8, 8), (unique, 0x100007b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007a8, 8), (unique, 0x100007b0, 8) | inferred |
| 402 | 0x5abe4c | (unique, 0x100007a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007a8, 8) | (unique, 0x23700, 8) | inferred |
| 403 | 0x5abe4c | (unique, 0x100007b0, 8) = copy((unique, 0x100007f8, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007f8, 8) | inferred |
| 404 | 0x5abe4c | (unique, 0x100007f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007f8, 8) | (unique, 0x23700, 8) | inferred |
| 405 | 0x5abe50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006f8, 8) | exact |
| 406 | 0x5abe50 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 407 | 0x5abe50 | (unique, 0x10000568, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 408 | 0x5abe50 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 409 | 0x5abe54 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x5abe58 | *((unique, 0x10000570, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000570, 8), (register, 0x5000, 4) | exact |
| 411 | 0x5abe58 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x10c, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x10c, 4) | inferred |
| 412 | 0x5abe58 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x10c, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x10c, 4) | inferred |
| 413 | 0x5abe58 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x10c, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x10c, 4) | inferred |
| 414 | 0x5abe58 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x10c, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x10c, 4) | inferred |
| 415 | 0x5abe58 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x10c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x10c, 4) | inferred |
| 416 | 0x5abe58 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x10c, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x10c, 4) | inferred |
| 417 | 0x5abe58 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x10c, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x10c, 4) | inferred |
| 418 | 0x5abe58 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x10c, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x10c, 4) | inferred |
| 419 | 0x5abe58 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x10c, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x10c, 4) | inferred |
| 420 | 0x5abe58 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x10c, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x10c, 4) | inferred |
| 421 | 0x5abe58 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x10c, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x10c, 4) | inferred |
| 422 | 0x5abe58 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x10c, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x10c, 4) | inferred |
| 423 | 0x5abe58 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x10c, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x10c, 4) | inferred |
| 424 | 0x5abe58 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x10c, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x10c, 4) | inferred |
| 425 | 0x5abe58 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x10c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x10c, 4) | inferred |
| 426 | 0x5abe58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 427 | 0x5abe58 | (unique, 0x100002c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x5abe58 | (unique, 0x10000570, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5abe5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 430 | 0x5abe5c | (unique, 0x100002d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 431 | 0x5abe5c | (unique, 0x10000578, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5abe5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000578, 8), (const, 0x4, 8) | inferred |
| 433 | 0x5abe60 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 434 | 0x5abe64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x5abe64 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 436 | 0x5abe64 | (unique, 0x10000588, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5abe64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000588, 8), (const, 0x4, 8) | inferred |
| 438 | 0x5abe68 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 439 | 0x5abe6c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 440 | 0x5abe6c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x124, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x124, 4) | inferred |
| 441 | 0x5abe6c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x124, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x124, 4) | inferred |
| 442 | 0x5abe6c | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x124, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x124, 4) | inferred |
| 443 | 0x5abe6c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x124, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x124, 4) | inferred |
| 444 | 0x5abe6c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x124, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x124, 4) | inferred |
| 445 | 0x5abe6c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x124, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x124, 4) | inferred |
| 446 | 0x5abe6c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x124, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x124, 4) | inferred |
| 447 | 0x5abe6c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x124, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x124, 4) | inferred |
| 448 | 0x5abe6c | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x124, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x124, 4) | inferred |
| 449 | 0x5abe6c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x124, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x124, 4) | inferred |
| 450 | 0x5abe6c | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x124, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x124, 4) | inferred |
| 451 | 0x5abe6c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x124, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x124, 4) | inferred |
| 452 | 0x5abe6c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x124, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x124, 4) | inferred |
| 453 | 0x5abe6c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x124, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x124, 4) | inferred |
| 454 | 0x5abe6c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x124, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x124, 4) | inferred |
| 455 | 0x5abe6c | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 456 | 0x5abe6c | (unique, 0x10000598, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 457 | 0x5abe6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000598, 8), (const, 0x4, 8) | inferred |
| 458 | 0x5abe70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 459 | 0x5abe70 | (unique, 0x10000300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 460 | 0x5abe70 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5abe70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a8, 8), (const, 0x8, 8) | inferred |
| 462 | 0x5abe74 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 463 | 0x5abe78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x5abe78 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 465 | 0x5abe78 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 466 | 0x5abe78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b8, 8), (const, 0x8, 8) | inferred |
| 467 | 0x5abe7c | *((unique, 0x100005c8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c8, 8), (register, 0x5000, 4) | exact |
| 468 | 0x5abe7c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x137, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x137, 4) | inferred |
| 469 | 0x5abe7c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x137, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x137, 4) | inferred |
| 470 | 0x5abe7c | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x137, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x137, 4) | inferred |
| 471 | 0x5abe7c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x137, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x137, 4) | inferred |
| 472 | 0x5abe7c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x137, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x137, 4) | inferred |
| 473 | 0x5abe7c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x137, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x137, 4) | inferred |
| 474 | 0x5abe7c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x137, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x137, 4) | inferred |
| 475 | 0x5abe7c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x137, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x137, 4) | inferred |
| 476 | 0x5abe7c | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x137, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x137, 4) | inferred |
| 477 | 0x5abe7c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x137, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x137, 4) | inferred |
| 478 | 0x5abe7c | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x137, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x137, 4) | inferred |
| 479 | 0x5abe7c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x137, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x137, 4) | inferred |
| 480 | 0x5abe7c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x137, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x137, 4) | inferred |
| 481 | 0x5abe7c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x137, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x137, 4) | inferred |
| 482 | 0x5abe7c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x137, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x137, 4) | inferred |
| 483 | 0x5abe7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 484 | 0x5abe7c | (unique, 0x10000328, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x5abe7c | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 486 | 0x5abe80 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 487 | 0x5abe84 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 488 | 0x5abe84 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x13e, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x13e, 4) | inferred |
| 489 | 0x5abe84 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x13e, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x13e, 4) | inferred |
| 490 | 0x5abe84 | (ram, 0xcba902, 1) = indirect((ram, 0xcba902, 1), (const, 0x13e, 4)) | (ram, 0xcba902, 1) | (ram, 0xcba902, 1), (const, 0x13e, 4) | inferred |
| 491 | 0x5abe84 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x13e, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x13e, 4) | inferred |
| 492 | 0x5abe84 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x13e, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x13e, 4) | inferred |
| 493 | 0x5abe84 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x13e, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x13e, 4) | inferred |
| 494 | 0x5abe84 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x13e, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x13e, 4) | inferred |
| 495 | 0x5abe84 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x13e, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x13e, 4) | inferred |
| 496 | 0x5abe84 | (ram, 0xcbb1fc, 4) = indirect((ram, 0xcbb1fc, 4), (const, 0x13e, 4)) | (ram, 0xcbb1fc, 4) | (ram, 0xcbb1fc, 4), (const, 0x13e, 4) | inferred |
| 497 | 0x5abe84 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x13e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x13e, 4) | inferred |
| 498 | 0x5abe84 | (ram, 0xcbb210, 8) = indirect((ram, 0xcbb210, 8), (const, 0x13e, 4)) | (ram, 0xcbb210, 8) | (ram, 0xcbb210, 8), (const, 0x13e, 4) | inferred |
| 499 | 0x5abe84 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x13e, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x13e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5abd34\n0x5abd80"]
    BB1["Block 1\n0x5abd84\n0x5abd98"]
    BB2["Block 2\n0x5abd9c\n0x5abdcc"]
    BB3["Block 3\n0x5abdcc\n0x5abdcc"]
    BB4["Block 4\n0x5abdcc\n0x5abdf8"]
    BB5["Block 5\n0x5abe94\n0x5abea8"]
    BB6["Block 6\n0x5abea8\n0x5abea8"]
    BB7["Block 7\n0x5abea8\n0x5abec8"]
    BB8["Block 8\n0x5abdfc\n0x5abe04"]
    BB9["Block 9\n0x5abe08\n0x5abe1c"]
    BB10["Block 10\n0x5abe20\n0x5abe4c"]
    BB11["Block 11\n0x5abe4c\n0x5abe4c"]
    BB12["Block 12\n0x5abe4c\n0x5abe90"]
    BB13["Block 13\n0x5abecc\n0x5abf40"]
    BB14["Block 14\n0x5abf44\n0x5abf5c"]
    BB15["Block 15\n0x5abf60\n0x5abf90"]
    BB16["Block 16\n0x5abfd0\n0x5abff4"]
    BB17["Block 17\n0x5abf94\n0x5abfcc"]
    BB18["Block 18\n0x5abff8\n0x5ac068"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5abd34 | 0x5abd80 | 0 | 2 |
| 1 | 0x5abd84 | 0x5abd98 | 1 | 1 |
| 2 | 0x5abd9c | 0x5abdcc | 2 | 2 |
| 3 | 0x5abdcc | 0x5abdcc | 1 | 1 |
| 4 | 0x5abdcc | 0x5abdf8 | 2 | 2 |
| 5 | 0x5abe94 | 0x5abea8 | 1 | 2 |
| 6 | 0x5abea8 | 0x5abea8 | 1 | 1 |
| 7 | 0x5abea8 | 0x5abec8 | 2 | 1 |
| 8 | 0x5abdfc | 0x5abe04 | 1 | 2 |
| 9 | 0x5abe08 | 0x5abe1c | 1 | 1 |
| 10 | 0x5abe20 | 0x5abe4c | 2 | 2 |
| 11 | 0x5abe4c | 0x5abe4c | 1 | 1 |
| 12 | 0x5abe4c | 0x5abe90 | 2 | 1 |
| 13 | 0x5abecc | 0x5abf40 | 2 | 2 |
| 14 | 0x5abf44 | 0x5abf5c | 1 | 2 |
| 15 | 0x5abf60 | 0x5abf90 | 1 | 2 |
| 16 | 0x5abfd0 | 0x5abff4 | 1 | 1 |
| 17 | 0x5abf94 | 0x5abfcc | 1 | 1 |
| 18 | 0x5abff8 | 0x5ac068 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5abd34\n0x5abd83"]
    BB1["Block 1\n0x5abd84\n0x5abd9b"]
    BB2["Block 2\n0x5abd9c\n0x5abdfb"]
    BB3["Block 3\n0x5abdfc\n0x5abe07"]
    BB4["Block 4\n0x5abe08\n0x5abe1f"]
    BB5["Block 5\n0x5abe20\n0x5abe93"]
    BB6["Block 6\n0x5abe94\n0x5abecb"]
    BB7["Block 7\n0x5abecc\n0x5abf43"]
    BB8["Block 8\n0x5abf44\n0x5abf5f"]
    BB9["Block 9\n0x5abf60\n0x5abf93"]
    BB10["Block 10\n0x5abf94\n0x5abfcf"]
    BB11["Block 11\n0x5abfd0\n0x5abff7"]
    BB12["Block 12\n0x5abff8\n0x5ac06b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5abd34 | 0x5abd83 | 20 |
| 1 | 0x5abd84 | 0x5abd9b | 6 |
| 2 | 0x5abd9c | 0x5abdfb | 24 |
| 3 | 0x5abdfc | 0x5abe07 | 3 |
| 4 | 0x5abe08 | 0x5abe1f | 6 |
| 5 | 0x5abe20 | 0x5abe93 | 29 |
| 6 | 0x5abe94 | 0x5abecb | 14 |
| 7 | 0x5abecc | 0x5abf43 | 30 |
| 8 | 0x5abf44 | 0x5abf5f | 7 |
| 9 | 0x5abf60 | 0x5abf93 | 13 |
| 10 | 0x5abf94 | 0x5abfcf | 15 |
| 11 | 0x5abfd0 | 0x5abff7 | 10 |
| 12 | 0x5abff8 | 0x5ac06b | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000480, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000528, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000570, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000628, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_AttachedCam["Process_AttachedCam"]
    Process_caller["Process"]
    Process_caller --> Process_AttachedCam
    AllocateMatrix_callee["AllocateMatrix"]
    Process_AttachedCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_AttachedCam -->|"call"| UpdateMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    Process_AttachedCam -->|"call"| Multiply3x3_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_AttachedCam -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_AttachedCam -->|"call"| UpdateMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    Process_AttachedCam -->|"call"| Multiply3x3_callee
    Normalise_callee["Normalise"]
    Process_AttachedCam -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_AttachedCam -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_AttachedCam -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_AttachedCam -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_AttachedCam -->|"call"| Normalise_callee
    GetWaterLevel_callee["GetWaterLevel"]
    Process_AttachedCam -->|"call"| GetWaterLevel_callee
    cosf_callee["cosf"]
    Process_AttachedCam -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process_AttachedCam -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5abd88` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5abd94` | No | Yes | UpdateMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x5abda8` | No | Yes | Multiply3x3 |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5abe0c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5abe18` | No | Yes | UpdateMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x5abe24` | No | Yes | Multiply3x3 |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5abed8` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5abef0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5abf00` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5abf0c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5abf1c` | No | Yes | Normalise |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5abf3c` | No | Yes | GetWaterLevel |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5abffc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ac010` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779a0` | — | — | INDIRECTION | No | Yes |
| `0x8cc5d8` | — | — | DATA | No | Yes |
| `0x59f8b8` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

