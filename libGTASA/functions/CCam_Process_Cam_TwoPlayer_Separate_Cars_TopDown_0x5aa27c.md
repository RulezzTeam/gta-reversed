# Function: `Process_Cam_TwoPlayer_Separate_Cars_TopDown`

> **Qualified Name:** `CCam::Process_Cam_TwoPlayer_Separate_Cars_TopDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5aa27c` |
| **Signature** | `void Process_Cam_TwoPlayer_Separate_Cars_TopDown(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x5aa27c` .. `0x5aa40f` |

## Function Metadata

**Comment:**

Camera.cpp:8475
DWARF DIE: 960610
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Process_Cam_TwoPlayer_Separate_Cars_TopDown(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5aa27c
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_Cam_TwoPlayer_Separate_Cars_TopDown(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8475
   DWARF DIE: 960610
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Process_Cam_TwoPlayer_Separate_Cars_TopDown(CCam * this) */

void __thiscall CCam::Process_Cam_TwoPlayer_Separate_Cars_TopDown(CCam *this)

{
  CPlayerPed *pCVar1;
  CPlayerPed *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  RwReal RVar5;
  CPlayerPed *pCVar6;
  CPlayerPed *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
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
  
                    /* Unresolved local var: float TOPDOWNANGLE@[???]
                       Unresolved local var: CPhysical * pCar0@[???]
                       Unresolved local var: CPhysical * pCar1@[???]
                       Unresolved local var: float MINHEIGHT@[???]
                       Unresolved local var: float WantedCameraHeightMultiplier@[???]
                       Unresolved local var: float HeightMultDiff@[???]
                       Unresolved local var: float MaxChange@[???]
                       Unresolved local var: float DistApart@[???]
                       Unresolved local var: float CameraHeight@[???]
                       Unresolved local var: CVector TopDownVec@[???]
                       Unresolved local var: CVector LookAtCoors@[???] */
  this->FOV = 80.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  pCVar7 = (CPlayerPed *)((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle;
  pCVar6 = (CPlayerPed *)((CWorld::Players[1].pPed)->super_CPed).m_pMyVehicle;
  pCVar1 = CWorld::Players[0].pPed;
  if (pCVar7 != (CPlayerPed *)0x0) {
    pCVar1 = pCVar7;
  }
  pCVar2 = CWorld::Players[1].pPed;
  if (pCVar6 != (CPlayerPed *)0x0) {
    pCVar2 = pCVar6;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar8->tx;
  }
  pCVar4 = &(pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar9->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar10 = (pCVar3->m_translate).super_RwV3d.x;
  fVar13 = (pCVar3->m_translate).super_RwV3d.y;
  fVar17 = (pCVar4->m_translate).super_RwV3d.x;
  fVar19 = (pCVar4->m_translate).super_RwV3d.y;
  fVar15 = (pCVar3->m_translate).super_RwV3d.z;
  fVar21 = (pCVar4->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar14 = fVar13 - fVar19;
  fVar11 = fVar10 - fVar17;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar16 = fVar15 - fVar21;
  if (pCVar7 == (CPlayerPed *)0x0) {
    if (pCVar6 == (CPlayerPed *)0x0) {
      fVar12 = 0.45;
      goto LAB_005aa330;
    }
  }
  else if (pCVar6 != (CPlayerPed *)0x0) {
    fVar12 = 1.0;
    goto LAB_005aa330;
  }
  fVar12 = 0.75;
LAB_005aa330:
                    /* Begin: inline float GetTimeStep(void) */
  fVar20 = fVar12 - this->m_fCameraHeightMultiplier;
  fVar18 = CTimer::ms_fTimeStep * 0.005;
  if (fVar18 <= ABS(fVar20)) {
    fVar12 = -fVar18;
    if (0.0 <= fVar20) {
      fVar12 = fVar18;
    }
    fVar12 = this->m_fCameraHeightMultiplier + fVar12;
  }
  fVar11 = SQRT(fVar14 * fVar14 + fVar11 * fVar11 + fVar16 * fVar16) + 10.0;
  if (fVar11 <= 30.0) {
    fVar11 = 30.0;
  }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  this->m_fCameraHeightMultiplier = fVar12;
  fVar11 = fVar11 * fVar12;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (this->Front).super_RwV3d.x = 0.0;
  (this->Source).super_RwV3d.x = (fVar10 + fVar17) * 0.5 + fVar11 * -0.0;
  (this->Source).super_RwV3d.y = (fVar13 + fVar19) * 0.5 + fVar11 * -0.38941833;
  (this->Source).super_RwV3d.z = (fVar15 + fVar21) * 0.5 + fVar11 * 0.921061;
  (this->Front).super_RwV3d.y = 0.38941833;
  (this->Front).super_RwV3d.z = -0.921061;
  RVar5 = (this->Source).super_RwV3d.z;
  (this->Up).super_RwV3d.x = 0.0;
  (this->Up).super_RwV3d.y = 0.921061;
  (this->Up).super_RwV3d.z = 0.38941833;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = RVar5;
  RVar5 = (this->Source).super_RwV3d.y;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = (this->Source).super_RwV3d.x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = RVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5aa288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42a00000, 4)` | Store value to memory address |
| 1 | `0x5aa288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5aa288` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5aa288` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5aa288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5aa298` | **LOAD** | `(unique, 0x100004e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5aa298` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5aa298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5aa298` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 9 | `0x5aa29c` | **LOAD** | `(unique, 0x100004ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5aa29c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5aa29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5aa29c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004ea, 8)` | Type cast without changing bit representation |
| 13 | `0x5aa2a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5aa2a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5aa2a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ca, 8), (unique, 0x100004d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5aa2a4` | **COPY** | `(unique, 0x100004ca, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 17 | `0x5aa2a4` | **COPY** | `(unique, 0x100004d2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 18 | `0x5aa2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5aa2ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5aa2ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ba, 8), (unique, 0x100004c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5aa2ac` | **COPY** | `(unique, 0x100004ba, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 22 | `0x5aa2ac` | **COPY** | `(unique, 0x100004c2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 23 | `0x5aa2b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5aa2b0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5aa2b0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5aa2b0` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5aa2b0` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5aa2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000372, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5aa2b4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5aa2b4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5aa2b4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5aa2b4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5aa2b4` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5aa2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000382, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5aa2b8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5aa2b8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5aa2b8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5aa2b8` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5aa2b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000392, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5aa2bc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5aa2bc` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5aa2bc` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5aa2bc` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5aa2bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5aa2c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5aa2c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5aa2c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5aa2c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004aa, 8), (unique, 0x100004b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5aa2c8` | **COPY** | `(unique, 0x100004aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x5aa2c8` | **COPY** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004f2, 8)` | Direct copy/assignment of a value |
| 51 | `0x5aa2c8` | **CAST** | `(unique, 0x100004f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x5aa2cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5aa2d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x5aa2d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5aa2d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000049a, 8), (unique, 0x100004a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5aa2d4` | **COPY** | `(unique, 0x1000049a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x5aa2d4` | **COPY** | `(unique, 0x100004a2, 8)` | `(unique, 0x100004fa, 8)` | Direct copy/assignment of a value |
| 58 | `0x5aa2d4` | **CAST** | `(unique, 0x100004fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x5aa2d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 60 | `0x5aa2d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x5aa2d8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5aa2d8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5aa2d8` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5aa2d8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5aa2d8` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5aa2d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000212, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5aa2dc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 68 | `0x5aa2dc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x5aa2dc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5aa2dc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5aa2dc` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5aa2dc` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5aa2dc` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5aa2dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5aa2e0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5aa2e0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5aa2e0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5aa2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5aa2e4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x5aa2e4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5aa2e4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5aa2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5aa2e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 84 | `0x5aa2ec` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 85 | `0x5aa2f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 86 | `0x5aa2f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 87 | `0x5aa2f8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 88 | `0x5aa2fc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point addition |
| 89 | `0x5aa300` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 90 | `0x5aa304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x5aa304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x5aa308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 93 | `0x5aa308` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x5aa30c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x5aa30c` | **CBRANCH** | `` | `(ram, 0x5aa31c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5aa310` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x5aa310` | **CBRANCH** | `` | `(ram, 0x5aa320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5aa314` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 99 | `0x5aa318` | **BRANCH** | `` | `(ram, 0x5aa330, 1)` | Unconditional jump to target address |
| 100 | `0x5aa31c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x5aa31c` | **CBRANCH** | `` | `(ram, 0x5aa328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5aa320` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 103 | `0x5aa324` | **BRANCH** | `` | `(ram, 0x5aa330, 1)` | Unconditional jump to target address |
| 104 | `0x5aa32c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| 105 | `0x5aa330` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5aa334` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5aa334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5aa344` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 109 | `0x5aa34c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 110 | `0x5aa350` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 111 | `0x5aa354` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 112 | `0x5aa358` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 113 | `0x5aa35c` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 114 | `0x5aa360` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 115 | `0x5aa364` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 116 | `0x5aa368` | **CBRANCH** | `` | `(ram, 0x5aa37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5aa36c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4)` | Floating-point negation (unary minus) |
| 118 | `0x5aa370` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 119 | `0x5aa374` | **CBRANCH** | `` | `(ram, 0x5aa378, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5aa374` | **COPY** | `(unique, 0x100004da, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 121 | `0x5aa374` | **COPY** | `(unique, 0x100004de, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 122 | `0x5aa378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 123 | `0x5aa378` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004da, 4), (unique, 0x100004de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5aa37c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5aa380` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 126 | `0x5aa38c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0x41f00000, 4)` | Floating-point less-than-or-equal |
| 127 | `0x5aa38c` | **CBRANCH** | `` | `(ram, 0x5aa390, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5aa38c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 129 | `0x5aa390` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5aa394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 131 | `0x5aa394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5aa394` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5aa394` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5aa394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5aa3a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 136 | `0x5aa3a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 137 | `0x5aa3a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x5aa3c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbec761d7, 4)` | Floating-point multiplication |
| 139 | `0x5aa3c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x5aa3c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f6bcaa7, 4)` | Floating-point multiplication |
| 141 | `0x5aa3c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x5aa3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x5aa3cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5aa3cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5aa3cc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5aa3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5aa3cc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5aa3cc` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5aa3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5020, 4)` | Store value to memory address |
| 150 | `0x5aa3d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5aa3d0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5aa3d0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5aa3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5aa3d0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5aa3d0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5aa3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 157 | `0x5aa3d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5aa3d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5aa3d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5aa3d4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5aa3d4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5aa3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5aa3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 164 | `0x5aa3d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5aa3d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5aa3d8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5aa3d8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5aa3d8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5aa3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5aa3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x3ec761d7, 4)` | Store value to memory address |
| 171 | `0x5aa3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5aa3dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5aa3dc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5aa3dc` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5aa3dc` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5aa3dc` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5aa3dc` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5aa3dc` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5aa3dc` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5aa3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0xbf6bcaa7, 4)` | Store value to memory address |
| 181 | `0x5aa3e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x5aa3e0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5aa3e0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5aa3e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5aa3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x5aa3f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5aa3f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5aa3f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5aa3f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5aa3f8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5aa3f8` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5aa3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0x3f6bcaa7, 4)` | Store value to memory address |
| 193 | `0x5aa3fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5aa3fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5aa3fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5aa3fc` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5aa3fc` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5aa3fc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5aa3fc` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5aa3fc` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5aa3fc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5aa3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x3ec761d7, 4)` | Store value to memory address |
| 203 | `0x5aa400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 204 | `0x5aa400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5aa400` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5aa400` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5aa400` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5aa400` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5aa400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5aa404` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5aa404` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5aa404` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5aa404` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5aa404` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5aa404` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5aa404` | **LOAD** | `(unique, 0x10000462, 4)` | `(const, 0x1b1, 4), (unique, 0x10000442, 8)` | Load value from memory address |
| 217 | `0x5aa404` | **LOAD** | `(unique, 0x10000466, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8)` | Load value from memory address |
| 218 | `0x5aa408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (unique, 0x10000462, 4)` | Store value to memory address |
| 219 | `0x5aa408` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5aa408` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5aa408` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5aa408` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5aa408` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5aa408` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5aa408` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5aa408` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5aa408` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5aa408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x10000466, 4)` | Store value to memory address |
| 229 | `0x5aa40c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 230 | `0x5aa40c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 231 | `0x5aa40c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 232 | `0x5aa40c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (unique, 0x100004da, 4) | ? | — | 459 | 692 | 233 |
| fVar12 | (unique, 0x100004de, 4) | ? | — | 459 | 693 | 234 |
| fVar12 | (register, 0x5000, 4) | ? | — | 334 | 458 | 124 |
| fVar12 | (register, 0x5000, 4) | ? | — | 208 | 460 | 252 |
| fVar12 | (register, 0x5000, 4) | ? | — | 294 | 458 | 164 |
| fVar12 | (register, 0x5000, 4) | ? | — | 186 | 460 | 274 |
| fVar12 | (register, 0x5000, 4) | ? | — | 415 | 460 | 45 |
| fVar12 | (register, 0x5000, 4) | ? | — | 425 | 460 | 35 |
| fVar12 | (register, 0x5000, 4) | ? | — | 294 | 459 | 165 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 114 | 148 | 34 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 148 | 163 | 15 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 132 | 173 | 41 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 48 | 552 | 504 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 50 | 553 | 503 |
| fVar10 | (register, 0x5000, 4) | ? | — | 108 | 158 | 50 |
| fVar11 | (register, 0x5000, 4) | ? | — | 158 | 178 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 337 | 372 | 35 |
| fVar11 | (register, 0x5080, 4) | ? | — | 337 | 473 | 136 |
| fVar11 | (register, 0x5080, 4) | ? | — | 304 | 473 | 169 |
| fVar11 | (register, 0x5080, 4) | ? | — | 322 | 473 | 151 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 438 | 562 | 124 |
| pCVar4 | (unique, 0x1000049a, 8) | ? | — | 438 | 684 | 246 |
| pCVar4 | (unique, 0x100004a2, 8) | ? | — | 438 | 685 | 247 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 386 | 408 | 22 |
| RVar5 | (unique, 0x10000466, 4) | ? | — | 676 | 683 | 7 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 38 | 695 | 657 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 24 | 694 | 670 |
| this | (register, 0x4000, 8) | ? | — | 539 | 680 | 141 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 441 | 548 | 107 |
| pCVar1 | (unique, 0x100004ca, 8) | ? | — | 441 | 690 | 249 |
| pCVar1 | (unique, 0x100004d2, 8) | ? | — | 441 | 691 | 250 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 440 | 550 | 110 |
| pCVar2 | (unique, 0x100004ba, 8) | ? | — | 440 | 688 | 248 |
| pCVar2 | (unique, 0x100004c2, 8) | ? | — | 440 | 689 | 249 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 439 | 560 | 121 |
| pCVar3 | (unique, 0x100004aa, 8) | ? | — | 439 | 686 | 247 |
| pCVar3 | (unique, 0x100004b2, 8) | ? | — | 439 | 687 | 248 |
| fVar20 | (register, 0x5200, 4) | ? | — | 208 | 487 | 279 |
| fVar21 | (register, 0x5220, 4) | ? | — | 138 | 173 | 35 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 173 | 180 | 7 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 120 | 158 | 38 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 234 | 693 | 459 |
| fVar19 | (register, 0x5200, 4) | ? | — | 126 | 148 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | 0x5aa37c | STORE@0x5aa394, FLOAT_MULT@0x5aa3a0 |
| fVar12 | (register, 0x5000, 4) | 0x5aa330 | FLOAT_SUB@0x5aa344, MULTIEQUAL@0x5aa37c |
| fVar12 | (register, 0x5000, 4) | 0x5aa378 | FLOAT_ADD@0x5aa378 |
| fVar11 | (register, 0x5080, 4) | 0x5aa390 | FLOAT_MULT@0x5aa3a0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5aa2d4 | PTRSUB@0x5aa2dc, PTRSUB@0x5aa2dc, PTRSUB@0x5aa2e4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5aa2a4 | PTRSUB@0x5aa2b0, PTRSUB@0x5aa2b8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5aa2ac | PTRSUB@0x5aa2b4, PTRSUB@0x5aa2bc |
| pCVar3 | (unique, 0x3b500, 8) | 0x5aa2c8 | PTRSUB@0x5aa2d8, PTRSUB@0x5aa2d8, PTRSUB@0x5aa2e0 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 132

## Decompiler AST

Nodes: 488 | Edges: 487

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5aa27c | — |
| block_1 | BlockNode | B1 | 0x5aa2a4 | — |
| block_2 | BlockNode | B2 | 0x5aa2a4 | — |
| block_3 | BlockNode | B3 | 0x5aa2ac | — |
| block_4 | BlockNode | B4 | 0x5aa2ac | — |
| block_5 | BlockNode | B5 | 0x5aa2c8 | — |
| block_6 | BlockNode | B6 | 0x5aa2c8 | — |
| block_7 | BlockNode | B7 | 0x5aa2d4 | — |
| block_8 | BlockNode | B8 | 0x5aa2d4 | — |
| block_9 | BlockNode | B9 | 0x5aa31c | — |
| block_10 | BlockNode | B10 | 0x5aa328 | — |
| block_11 | BlockNode | B11 | 0x5aa310 | — |
| block_12 | BlockNode | B12 | 0x5aa314 | — |
| block_13 | BlockNode | B13 | 0x5aa320 | — |
| block_14 | BlockNode | B14 | 0x5aa330 | — |
| block_15 | BlockNode | B15 | 0x5aa36c | — |
| block_16 | BlockNode | B16 | 0x5aa374 | — |
| block_17 | BlockNode | B17 | 0x5aa378 | — |
| block_18 | BlockNode | B18 | 0x5aa37c | — |
| block_19 | BlockNode | B19 | 0x5aa38c | — |
| block_20 | BlockNode | B20 | 0x5aa390 | — |
| stmt_0 | StmtNode | store | 0x5aa288 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42a00000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5aa288 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5aa288 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5aa288 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5aa288 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5aa298 | 5 |
| expr_11 | ExprNode | (unique, 0x100004e2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5aa298 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5aa298 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5aa298 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (unique, 0x100004e2, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5aa29c | 9 |
| expr_19 | ExprNode | (unique, 0x100004ea, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5aa29c | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5aa29c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x708, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5aa29c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x100004ea, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5aa2a0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5aa2a4 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5aa2a4 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ca, 8), (unique, 0x100004d2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5aa2a4 | 16 |
| expr_33 | ExprNode | (unique, 0x100004ca, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5aa2a4 | 17 |
| expr_35 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5aa2a8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5aa2ac | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5aa2ac | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ba, 8), (unique, 0x100004c2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5aa2ac | 21 |
| expr_43 | ExprNode | (unique, 0x100004ba, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5aa2ac | 22 |
| expr_45 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5aa2b0 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5aa2b0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5aa2b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5aa2b0 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5aa2b0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5aa2b0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000372, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5aa2b4 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5aa2b4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5aa2b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5aa2b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5aa2b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5aa2b4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000382, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5aa2b8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5aa2b8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5aa2b8 | 37 |
| expr_75 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5aa2b8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5aa2b8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000392, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5aa2bc | 40 |
| expr_81 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5aa2bc | 41 |
| expr_83 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5aa2bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5aa2bc | 43 |
| expr_87 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5aa2bc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a2, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5aa2c0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5aa2c4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5aa2c8 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5aa2c8 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004aa, 8), (unique, 0x100004b2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5aa2c8 | 49 |
| expr_99 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5aa2c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004f2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5aa2c8 | 51 |
| expr_103 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5aa2cc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5aa2d0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5aa2d4 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5aa2d4 | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000049a, 8), (unique, 0x100004a2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5aa2d4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5aa2d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x100004fa, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5aa2d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5aa2d8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5aa2d8 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5aa2d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5aa2d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5aa2d8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5aa2d8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5aa2d8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5aa2d8 | 66 |
| expr_133 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000212, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5aa2dc | 67 |
| expr_135 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5aa2dc | 68 |
| expr_137 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5aa2dc | 69 |
| expr_139 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5aa2dc | 70 |
| expr_141 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5aa2dc | 71 |
| expr_143 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5aa2dc | 72 |
| expr_145 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5aa2dc | 73 |
| expr_147 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5aa2dc | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5aa2e0 | 75 |
| expr_151 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5aa2e0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5aa2e0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5aa2e0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5aa2e4 | 79 |
| expr_159 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5aa2e4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5aa2e4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5aa2e4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5aa2e8 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5aa2ec | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5aa2f0 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5aa2f4 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5aa2f8 | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5aa2fc | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5aa300 | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5aa304 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5aa304 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5aa308 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5aa308 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5aa30c | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x5aa30c | 95 |
| expr_191 | ExprNode | None (ram, 0x5aa31c, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5aa310 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x5aa310 | 97 |
| expr_195 | ExprNode | None (ram, 0x5aa320, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5aa314 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5aa318 | 99 |
| expr_199 | ExprNode | None (ram, 0x5aa330, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5aa31c | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5aa31c | 101 |
| expr_203 | ExprNode | None (ram, 0x5aa328, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5aa320 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x3f400000, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5aa324 | 103 |
| expr_207 | ExprNode | None (ram, 0x5aa330, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5aa32c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x3ee66666, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5aa330 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_212 | StmtNode | load | 0x5aa334 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5aa334 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5aa344 | 108 |
| expr_217 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5aa34c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5aa350 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5aa354 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5aa358 | 112 |
| expr_225 | ExprNode | (register, 0x50e0, 4) (ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5aa35c | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5aa360 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5aa364 | 115 |
| expr_231 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x5aa368 | 116 |
| expr_233 | ExprNode | None (ram, 0x5aa37c, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5aa36c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5aa370 | 118 |
| expr_237 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5200, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x5aa374 | 119 |
| expr_239 | ExprNode | None (ram, 0x5aa378, 1), (register, 0x100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5aa374 | 120 |
| expr_241 | ExprNode | (unique, 0x100004da, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5aa374 | 121 |
| expr_243 | ExprNode | (unique, 0x100004de, 4) (register, 0x50e0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5aa378 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5aa378 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x100004da, 4), (unique, 0x100004de, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5aa37c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5aa380 | 125 |
| expr_251 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41200000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5aa38c | 126 |
| expr_253 | ExprNode | (unique, 0x177b00, 1) (register, 0x5080, 4), (const, 0x41f00000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x5aa38c | 127 |
| expr_255 | ExprNode | None (ram, 0x5aa390, 1), (unique, 0x177b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5aa38c | 128 |
| expr_257 | ExprNode | (register, 0x5080, 4) (const, 0x41f00000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5aa390 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | store | 0x5aa394 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5aa394 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5aa394 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x14e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5aa394 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x14e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5aa394 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5aa3a0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5aa3a8 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x80000000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5aa3a8 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5aa3c4 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbec761d7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5aa3c4 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5aa3c8 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f6bcaa7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5aa3c8 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | store | 0x5aa3cc | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5aa3cc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x178, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5aa3cc | 144 |
| expr_289 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x178, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5aa3cc | 145 |
| expr_291 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x178, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5aa3cc | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5aa3cc | 147 |
| expr_295 | ExprNode | (unique, 0x10000122, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5aa3cc | 148 |
| expr_297 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x5aa3d0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5aa3d0 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5aa3d0 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x17a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5aa3d0 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x17a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5aa3d0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5aa3d0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000132, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5aa3d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | store | 0x5aa3d4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5aa3d4 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5aa3d4 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x17c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5aa3d4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x17c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5aa3d4 | 160 |
| expr_321 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5aa3d4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5aa3d4 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | store | 0x5aa3d8 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5aa3d8 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5aa3d8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x17e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5aa3d8 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x17e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5aa3d8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5aa3d8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5aa3d8 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | store | 0x5aa3dc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x3ec761d7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5aa3dc | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x180, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5aa3dc | 172 |
| expr_345 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x180, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5aa3dc | 173 |
| expr_347 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x180, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5aa3dc | 174 |
| expr_349 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5aa3dc | 175 |
| expr_351 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100003d2, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5aa3dc | 176 |
| expr_353 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5aa3dc | 177 |
| expr_355 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5aa3dc | 178 |
| expr_357 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5aa3dc | 179 |
| expr_359 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003f2, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | store | 0x5aa3dc | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0xbf6bcaa7, 4) | — | — |
| stmt_362 | StmtNode | load | 0x5aa3e0 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5aa3e0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5aa3e0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5aa3e0 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | store | 0x5aa3f8 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5aa3f8 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x194, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5aa3f8 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x194, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5aa3f8 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x194, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5aa3f8 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5aa3f8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5aa3f8 | 191 |
| expr_383 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | store | 0x5aa3fc | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0x3f6bcaa7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5aa3fc | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x196, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5aa3fc | 194 |
| expr_389 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x196, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5aa3fc | 195 |
| expr_391 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x196, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5aa3fc | 196 |
| expr_393 | ExprNode | (unique, 0x10000402, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5aa3fc | 197 |
| expr_395 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5aa3fc | 198 |
| expr_397 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5aa3fc | 199 |
| expr_399 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5aa3fc | 200 |
| expr_401 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5aa3fc | 201 |
| expr_403 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000422, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | store | 0x5aa3fc | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x3ec761d7, 4) | — | — |
| stmt_406 | StmtNode | store | 0x5aa400 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5aa400 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x198, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5aa400 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x198, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5aa400 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x198, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5aa400 | 207 |
| expr_415 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5aa400 | 208 |
| expr_417 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5aa400 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5aa404 | 210 |
| expr_421 | ExprNode | (unique, 0x10000432, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5aa404 | 211 |
| expr_423 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5aa404 | 212 |
| expr_425 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5aa404 | 213 |
| expr_427 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5aa404 | 214 |
| expr_429 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5aa404 | 215 |
| expr_431 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000452, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | load | 0x5aa404 | 216 |
| expr_433 | ExprNode | (unique, 0x10000462, 4) (const, 0x1b1, 4), (unique, 0x10000442, 8) | — | — |
| stmt_434 | StmtNode | load | 0x5aa404 | 217 |
| expr_435 | ExprNode | (unique, 0x10000466, 4) (const, 0x1b1, 4), (unique, 0x1000045a, 8) | — | — |
| stmt_436 | StmtNode | store | 0x5aa408 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047a, 8), (unique, 0x10000462, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5aa408 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5aa408 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x19c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5aa408 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x19c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5aa408 | 222 |
| expr_445 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5aa408 | 223 |
| expr_447 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5aa408 | 224 |
| expr_449 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000472, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5aa408 | 225 |
| expr_451 | ExprNode | (unique, 0x10000482, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5aa408 | 226 |
| expr_453 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5aa408 | 227 |
| expr_455 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | store | 0x5aa408 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x10000466, 4) | — | — |
| stmt_458 | StmtNode | return | 0x5aa40c | 229 |
| expr_459 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5aa40c | 230 |
| expr_461 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5aa40c | 231 |
| expr_463 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5aa40c | 232 |
| expr_465 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5aa288 | *((unique, 0xc000, 8)) = (const, 0x42a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42a00000, 4) | exact |
| 1 | 0x5aa288 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5, 4) | inferred |
| 2 | 0x5aa288 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5, 4) | inferred |
| 3 | 0x5aa288 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x5, 4) | inferred |
| 4 | 0x5aa288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 5 | 0x5aa298 | (unique, 0x100004e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004e2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5aa298 | (unique, 0x1000003a, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5aa298 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x708, 8) | inferred |
| 8 | 0x5aa298 | (register, 0x4058, 8) = cast((unique, 0x100004e2, 8)) | (register, 0x4058, 8) | (unique, 0x100004e2, 8) | inferred |
| 9 | 0x5aa29c | (unique, 0x100004ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5aa29c | (unique, 0x1000004a, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5aa29c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x708, 8) | inferred |
| 12 | 0x5aa29c | (register, 0x4040, 8) = cast((unique, 0x100004ea, 8)) | (register, 0x4040, 8) | (unique, 0x100004ea, 8) | inferred |
| 13 | 0x5aa2a0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5aa2a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5aa2a4 | (unique, 0x3b500, 8) = phi((unique, 0x100004ca, 8), (unique, 0x100004d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ca, 8), (unique, 0x100004d2, 8) | inferred |
| 16 | 0x5aa2a4 | (unique, 0x100004ca, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x100004ca, 8) | (ram, 0xcdc738, 8) | inferred |
| 17 | 0x5aa2a4 | (unique, 0x100004d2, 8) = copy((register, 0x4058, 8)) | (unique, 0x100004d2, 8) | (register, 0x4058, 8) | inferred |
| 18 | 0x5aa2a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5aa2ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5aa2ac | (unique, 0x3b500, 8) = phi((unique, 0x100004ba, 8), (unique, 0x100004c2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ba, 8), (unique, 0x100004c2, 8) | inferred |
| 21 | 0x5aa2ac | (unique, 0x100004ba, 8) = copy((ram, 0xcdc910, 8)) | (unique, 0x100004ba, 8) | (ram, 0xcdc910, 8) | inferred |
| 22 | 0x5aa2ac | (unique, 0x100004c2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100004c2, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x5aa2b0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5aa2b0 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5aa2b0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5aa2b0 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5aa2b0 | (unique, 0x10000372, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5aa2b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000372, 8), (const, 0x18, 8) | inferred |
| 29 | 0x5aa2b4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5aa2b4 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5aa2b4 | (unique, 0x100001da, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5aa2b4 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5aa2b4 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5aa2b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000382, 8), (const, 0x18, 8) | inferred |
| 35 | 0x5aa2b8 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5aa2b8 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5aa2b8 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5aa2b8 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5aa2b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000392, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5aa2bc | (unique, 0x1000008a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5aa2bc | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5aa2bc | (unique, 0x10000302, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5aa2bc | (unique, 0x100003a2, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5aa2bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a2, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5aa2c0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5aa2c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 47 | 0x5aa2c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5aa2c8 | (unique, 0x3b500, 8) = phi((unique, 0x100004aa, 8), (unique, 0x100004b2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004aa, 8), (unique, 0x100004b2, 8) | inferred |
| 49 | 0x5aa2c8 | (unique, 0x100004aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004aa, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x5aa2c8 | (unique, 0x100004b2, 8) = copy((unique, 0x100004f2, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004f2, 8) | inferred |
| 51 | 0x5aa2c8 | (unique, 0x100004f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f2, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x5aa2cc | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 53 | 0x5aa2d0 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5aa2d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x5aa2d4 | (unique, 0x3b500, 8) = phi((unique, 0x1000049a, 8), (unique, 0x100004a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000049a, 8), (unique, 0x100004a2, 8) | inferred |
| 56 | 0x5aa2d4 | (unique, 0x1000049a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000049a, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x5aa2d4 | (unique, 0x100004a2, 8) = copy((unique, 0x100004fa, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100004fa, 8) | inferred |
| 58 | 0x5aa2d4 | (unique, 0x100004fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004fa, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x5aa2d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 60 | 0x5aa2d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x5aa2d8 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5aa2d8 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5aa2d8 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5aa2d8 | (unique, 0x10000212, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5aa2d8 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5aa2d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000212, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5aa2dc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 68 | 0x5aa2dc | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x5aa2dc | (unique, 0x100000c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5aa2dc | (unique, 0x100000ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5aa2dc | (unique, 0x10000222, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5aa2dc | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5aa2dc | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5aa2dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5aa2e0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5aa2e0 | (unique, 0x100000da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5aa2e0 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5aa2e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5aa2e4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x5aa2e4 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5aa2e4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5aa2e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5aa2e8 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 84 | 0x5aa2ec | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 85 | 0x5aa2f0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 86 | 0x5aa2f4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 87 | 0x5aa2f8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 88 | 0x5aa2fc | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 89 | 0x5aa300 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 90 | 0x5aa304 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x5aa304 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x5aa308 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 93 | 0x5aa308 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x5aa30c | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5aa30c | if ((unique, 0x31600, 1)) goto (ram, 0x5aa31c, 1) |  | (ram, 0x5aa31c, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x5aa310 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5aa310 | if ((unique, 0x31600, 1)) goto (ram, 0x5aa320, 1) |  | (ram, 0x5aa320, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x5aa314 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 99 | 0x5aa318 | branch((ram, 0x5aa330, 1)) |  | (ram, 0x5aa330, 1) | inferred |
| 100 | 0x5aa31c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5aa31c | if ((unique, 0x31600, 1)) goto (ram, 0x5aa328, 1) |  | (ram, 0x5aa328, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x5aa320 | (register, 0x5000, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5000, 4) | (const, 0x3f400000, 4) | inferred |
| 103 | 0x5aa324 | branch((ram, 0x5aa330, 1)) |  | (ram, 0x5aa330, 1) | inferred |
| 104 | 0x5aa32c | (register, 0x5000, 4) = copy((const, 0x3ee66666, 4)) | (register, 0x5000, 4) | (const, 0x3ee66666, 4) | inferred |
| 105 | 0x5aa330 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x5aa334 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5aa334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 108 | 0x5aa344 | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 109 | 0x5aa34c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 110 | 0x5aa350 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 111 | 0x5aa354 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 112 | 0x5aa358 | (register, 0x50e0, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)) | (register, 0x50e0, 4) | (ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4) | inferred |
| 113 | 0x5aa35c | (register, 0x5080, 4) = float_abs((register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4) | inferred |
| 114 | 0x5aa360 | (register, 0x100, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x5aa364 | (register, 0x5080, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4) | inferred |
| 116 | 0x5aa368 | if ((register, 0x100, 1)) goto (ram, 0x5aa37c, 1) |  | (ram, 0x5aa37c, 1), (register, 0x100, 1) | inferred |
| 117 | 0x5aa36c | (register, 0x5000, 4) = float_neg((register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4) | inferred |
| 118 | 0x5aa370 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5200, 4) | inferred |
| 119 | 0x5aa374 | if ((register, 0x100, 1)) goto (ram, 0x5aa378, 1) |  | (ram, 0x5aa378, 1), (register, 0x100, 1) | inferred |
| 120 | 0x5aa374 | (unique, 0x100004da, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004da, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x5aa374 | (unique, 0x100004de, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100004de, 4) | (register, 0x50e0, 4) | inferred |
| 122 | 0x5aa378 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x5aa378 | (register, 0x5000, 4) = phi((unique, 0x100004da, 4), (unique, 0x100004de, 4)) | (register, 0x5000, 4) | (unique, 0x100004da, 4), (unique, 0x100004de, 4) | inferred |
| 124 | 0x5aa37c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x5aa380 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x41200000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41200000, 4) | inferred |
| 126 | 0x5aa38c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x41f00000, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (const, 0x41f00000, 4) | inferred |
| 127 | 0x5aa38c | if ((unique, 0x177b00, 1)) goto (ram, 0x5aa390, 1) |  | (ram, 0x5aa390, 1), (unique, 0x177b00, 1) | inferred |
| 128 | 0x5aa38c | (register, 0x5080, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5080, 4) | (const, 0x41f00000, 4) | inferred |
| 129 | 0x5aa390 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x5aa394 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 131 | 0x5aa394 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14e, 4) | inferred |
| 132 | 0x5aa394 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x14e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x14e, 4) | inferred |
| 133 | 0x5aa394 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x14e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x14e, 4) | inferred |
| 134 | 0x5aa394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 135 | 0x5aa3a0 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x5aa3a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x80000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x80000000, 4) | inferred |
| 137 | 0x5aa3a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x5aa3c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbec761d7, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbec761d7, 4) | inferred |
| 139 | 0x5aa3c4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x5aa3c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f6bcaa7, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f6bcaa7, 4) | inferred |
| 141 | 0x5aa3c8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x5aa3cc | *((unique, 0x1000026a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 4) | exact |
| 143 | 0x5aa3cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x178, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x178, 4) | inferred |
| 144 | 0x5aa3cc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x178, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x178, 4) | inferred |
| 145 | 0x5aa3cc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x178, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x178, 4) | inferred |
| 146 | 0x5aa3cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 147 | 0x5aa3cc | (unique, 0x10000122, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5aa3cc | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5aa3d0 | *((unique, 0x10000272, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5020, 4) | exact |
| 150 | 0x5aa3d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17a, 4) | inferred |
| 151 | 0x5aa3d0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x17a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x17a, 4) | inferred |
| 152 | 0x5aa3d0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x17a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x17a, 4) | inferred |
| 153 | 0x5aa3d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 154 | 0x5aa3d0 | (unique, 0x10000132, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5aa3d0 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5aa3d4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 157 | 0x5aa3d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17c, 4) | inferred |
| 158 | 0x5aa3d4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x17c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x17c, 4) | inferred |
| 159 | 0x5aa3d4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x17c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x17c, 4) | inferred |
| 160 | 0x5aa3d4 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 161 | 0x5aa3d4 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5aa3d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 163 | 0x5aa3d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 164 | 0x5aa3d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17e, 4) | inferred |
| 165 | 0x5aa3d8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x17e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x17e, 4) | inferred |
| 166 | 0x5aa3d8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x17e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x17e, 4) | inferred |
| 167 | 0x5aa3d8 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 168 | 0x5aa3d8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5aa3d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 170 | 0x5aa3dc | *((unique, 0x100003e2, 8)) = (const, 0x3ec761d7, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x3ec761d7, 4) | exact |
| 171 | 0x5aa3dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x180, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x180, 4) | inferred |
| 172 | 0x5aa3dc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x180, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x180, 4) | inferred |
| 173 | 0x5aa3dc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x180, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x180, 4) | inferred |
| 174 | 0x5aa3dc | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 175 | 0x5aa3dc | (unique, 0x100003da, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5aa3dc | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x4, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x4, 8) | inferred |
| 177 | 0x5aa3dc | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 178 | 0x5aa3dc | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5aa3dc | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 180 | 0x5aa3dc | *((unique, 0x100003fa, 8)) = (const, 0xbf6bcaa7, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0xbf6bcaa7, 4) | exact |
| 181 | 0x5aa3e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x5aa3e0 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 183 | 0x5aa3e0 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5aa3e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 185 | 0x5aa3f8 | *((unique, 0x100002aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4) | exact |
| 186 | 0x5aa3f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x194, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x194, 4) | inferred |
| 187 | 0x5aa3f8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x194, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x194, 4) | inferred |
| 188 | 0x5aa3f8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x194, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x194, 4) | inferred |
| 189 | 0x5aa3f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 190 | 0x5aa3f8 | (unique, 0x1000017a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5aa3f8 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5aa3fc | *((unique, 0x10000412, 8)) = (const, 0x3f6bcaa7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0x3f6bcaa7, 4) | exact |
| 193 | 0x5aa3fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x196, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x196, 4) | inferred |
| 194 | 0x5aa3fc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x196, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x196, 4) | inferred |
| 195 | 0x5aa3fc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x196, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x196, 4) | inferred |
| 196 | 0x5aa3fc | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 197 | 0x5aa3fc | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5aa3fc | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x4, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0x4, 8) | inferred |
| 199 | 0x5aa3fc | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 200 | 0x5aa3fc | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5aa3fc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x8, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x8, 8) | inferred |
| 202 | 0x5aa3fc | *((unique, 0x1000042a, 8)) = (const, 0x3ec761d7, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x3ec761d7, 4) | exact |
| 203 | 0x5aa400 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 204 | 0x5aa400 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x198, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x198, 4) | inferred |
| 205 | 0x5aa400 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x198, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x198, 4) | inferred |
| 206 | 0x5aa400 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x198, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x198, 4) | inferred |
| 207 | 0x5aa400 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 208 | 0x5aa400 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5aa400 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 210 | 0x5aa404 | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 211 | 0x5aa404 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5aa404 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5aa404 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 214 | 0x5aa404 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5aa404 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x4, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x4, 8) | inferred |
| 216 | 0x5aa404 | (unique, 0x10000462, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000462, 4) | (const, 0x1b1, 4), (unique, 0x10000442, 8) | exact |
| 217 | 0x5aa404 | (unique, 0x10000466, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000466, 4) | (const, 0x1b1, 4), (unique, 0x1000045a, 8) | exact |
| 218 | 0x5aa408 | *((unique, 0x1000047a, 8)) = (unique, 0x10000462, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047a, 8), (unique, 0x10000462, 4) | exact |
| 219 | 0x5aa408 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19c, 4) | inferred |
| 220 | 0x5aa408 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x19c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x19c, 4) | inferred |
| 221 | 0x5aa408 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x19c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x19c, 4) | inferred |
| 222 | 0x5aa408 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 223 | 0x5aa408 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5aa408 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5aa408 | (unique, 0x10000482, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x10000482, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 226 | 0x5aa408 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5aa408 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x4, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x4, 8) | inferred |
| 228 | 0x5aa408 | *((unique, 0x10000492, 8)) = (unique, 0x10000466, 4) |  | (const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x10000466, 4) | exact |
| 229 | 0x5aa40c | return  |  | (const, 0x0, 8) | inferred |
| 230 | 0x5aa40c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 231 | 0x5aa40c | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 232 | 0x5aa40c | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5aa27c\n0x5aa2a4"]
    BB1["Block 1\n0x5aa2a4\n0x5aa2a4"]
    BB2["Block 2\n0x5aa2a4\n0x5aa2ac"]
    BB3["Block 3\n0x5aa2ac\n0x5aa2ac"]
    BB4["Block 4\n0x5aa2ac\n0x5aa2c8"]
    BB5["Block 5\n0x5aa2c8\n0x5aa2c8"]
    BB6["Block 6\n0x5aa2c8\n0x5aa2d4"]
    BB7["Block 7\n0x5aa2d4\n0x5aa2d4"]
    BB8["Block 8\n0x5aa2d4\n0x5aa30c"]
    BB9["Block 9\n0x5aa31c\n0x5aa31c"]
    BB10["Block 10\n0x5aa328\n0x5aa32c"]
    BB11["Block 11\n0x5aa310\n0x5aa310"]
    BB12["Block 12\n0x5aa314\n0x5aa318"]
    BB13["Block 13\n0x5aa320\n0x5aa324"]
    BB14["Block 14\n0x5aa330\n0x5aa368"]
    BB15["Block 15\n0x5aa36c\n0x5aa374"]
    BB16["Block 16\n0x5aa374\n0x5aa374"]
    BB17["Block 17\n0x5aa378\n0x5aa378"]
    BB18["Block 18\n0x5aa37c\n0x5aa38c"]
    BB19["Block 19\n0x5aa38c\n0x5aa38c"]
    BB20["Block 20\n0x5aa390\n0x5aa40c"]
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
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5aa27c | 0x5aa2a4 | 0 | 2 |
| 1 | 0x5aa2a4 | 0x5aa2a4 | 1 | 1 |
| 2 | 0x5aa2a4 | 0x5aa2ac | 2 | 2 |
| 3 | 0x5aa2ac | 0x5aa2ac | 1 | 1 |
| 4 | 0x5aa2ac | 0x5aa2c8 | 2 | 2 |
| 5 | 0x5aa2c8 | 0x5aa2c8 | 1 | 1 |
| 6 | 0x5aa2c8 | 0x5aa2d4 | 2 | 2 |
| 7 | 0x5aa2d4 | 0x5aa2d4 | 1 | 1 |
| 8 | 0x5aa2d4 | 0x5aa30c | 2 | 2 |
| 9 | 0x5aa31c | 0x5aa31c | 1 | 2 |
| 10 | 0x5aa328 | 0x5aa32c | 1 | 1 |
| 11 | 0x5aa310 | 0x5aa310 | 1 | 2 |
| 12 | 0x5aa314 | 0x5aa318 | 1 | 1 |
| 13 | 0x5aa320 | 0x5aa324 | 2 | 1 |
| 14 | 0x5aa330 | 0x5aa368 | 3 | 2 |
| 15 | 0x5aa36c | 0x5aa374 | 1 | 2 |
| 16 | 0x5aa374 | 0x5aa374 | 1 | 1 |
| 17 | 0x5aa378 | 0x5aa378 | 2 | 1 |
| 18 | 0x5aa37c | 0x5aa38c | 2 | 2 |
| 19 | 0x5aa38c | 0x5aa38c | 1 | 1 |
| 20 | 0x5aa390 | 0x5aa40c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5aa27c\n0x5aa30f"]
    BB1["Block 1\n0x5aa310\n0x5aa313"]
    BB2["Block 2\n0x5aa314\n0x5aa31b"]
    BB3["Block 3\n0x5aa31c\n0x5aa31f"]
    BB4["Block 4\n0x5aa320\n0x5aa327"]
    BB5["Block 5\n0x5aa328\n0x5aa32f"]
    BB6["Block 6\n0x5aa330\n0x5aa36b"]
    BB7["Block 7\n0x5aa36c\n0x5aa37b"]
    BB8["Block 8\n0x5aa37c\n0x5aa40f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5aa27c | 0x5aa30f | 37 |
| 1 | 0x5aa310 | 0x5aa313 | 1 |
| 2 | 0x5aa314 | 0x5aa31b | 2 |
| 3 | 0x5aa31c | 0x5aa31f | 1 |
| 4 | 0x5aa320 | 0x5aa327 | 2 |
| 5 | 0x5aa328 | 0x5aa32f | 2 |
| 6 | 0x5aa330 | 0x5aa36b | 15 |
| 7 | 0x5aa36c | 0x5aa37b | 4 |
| 8 | 0x5aa37c | 0x5aa40f | 37 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 8 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003e2, 8) |
| global_write | addr: (unique, 0x100003fa, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0x10000412, 8) |
| global_write | addr: (unique, 0x1000042a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000047a, 8) |
| global_write | addr: (unique, 0x10000492, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process_Cam_TwoPlayer_Separate_Cars_TopDown["Process_Cam_TwoPlayer_Separate_Cars_TopDown"]
    Process_caller["Process"]
    Process_caller --> Process_Cam_TwoPlayer_Separate_Cars_TopDown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877980` | — | — | INDIRECTION | No | Yes |
| `0x8cc510` | — | — | DATA | No | Yes |
| `0x59f8f8` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CCam::Process_Cam_TwoPlayer_Separate_Cars_TopDown | CCam | DATA | Yes | Yes |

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

