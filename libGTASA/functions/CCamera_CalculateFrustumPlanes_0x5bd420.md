# Function: `CalculateFrustumPlanes`

> **Qualified Name:** `CCamera::CalculateFrustumPlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd420` |
| **Signature** | `void CalculateFrustumPlanes(CCamera * this, bool bMirrored)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x5bd420` .. `0x5bd64b` |

## Function Metadata

**Comment:**

Camera.cpp:13405
DWARF DIE: 982260
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateFrustumPlanes(CCamera * this, bool bMirrored)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bd420
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CalculateFrustumPlanes(CCamera * this, bool bMirrored)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: TransformVectors @ 0x3276c0 | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13405
   DWARF DIE: 982260
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateFrustumPlanes(CCamera * this, bool bMirrored) */

void __thiscall CCamera::CalculateFrustumPlanes(CCamera *this,bool bMirrored)

{
  CSimpleTransform *pCVar1;
  RwInt32 RVar2;
  RwInt32 RVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float fov@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: float fSin@[???] */
                    /* Begin: inline float GetFOV(void) */
  fVar7 = CDraw::ms_fFOV * 0.017452778 * 0.5;
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(fVar7);
                    /* Begin: inline float Sin(float f) */
  fVar7 = sinf(fVar7);
  this->m_vecFrustumNormals[0].super_RwV3d.x = fVar5;
  this->m_vecFrustumNormals[0].super_RwV3d.z = 0.0;
  this->m_vecFrustumNormals[1].super_RwV3d.z = 0.0;
  this->m_vecFrustumNormals[0].super_RwV3d.y = -fVar7;
  this->m_vecFrustumNormals[1].super_RwV3d.x = -fVar5;
  this->m_vecFrustumNormals[1].super_RwV3d.y = -fVar7;
  RVar3 = RsGlobal.screenHeight;
  RVar2 = RsGlobal.screenWidth;
  this->m_vecFrustumNormals[2].super_RwV3d.x = 0.0;
  this->m_vecFrustumNormals[3].super_RwV3d.x = 0.0;
  fVar6 = (float)RVar3 / (float)RVar2;
  this->m_vecFrustumNormals[2].super_RwV3d.y = -(fVar7 * fVar6);
  this->m_vecFrustumNormals[2].super_RwV3d.z = -(fVar5 * fVar6);
  this->m_vecFrustumNormals[3].super_RwV3d.y = -(fVar7 * fVar6);
  this->m_vecFrustumNormals[3].super_RwV3d.z = fVar5 * fVar6;
  if (bMirrored) {
    TransformVectors(&this->m_vecFrustumWorldNormals_Mirror[0].super_RwV3d,4,&this->m_cameraMatrix,
                     &this->m_vecFrustumNormals[0].super_RwV3d);
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this->super_CPlaceable).m_pMat;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    pCVar1 = &(this->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    this->m_fFrustumPlaneOffsets_Mirror[0] =
         this->m_vecFrustumWorldNormals_Mirror[0].super_RwV3d.y *
         (pCVar1->m_translate).super_RwV3d.y +
         (pCVar1->m_translate).super_RwV3d.x *
         this->m_vecFrustumWorldNormals_Mirror[0].super_RwV3d.x +
         (pCVar1->m_translate).super_RwV3d.z *
         this->m_vecFrustumWorldNormals_Mirror[0].super_RwV3d.z;
    fVar7 = this->m_vecFrustumWorldNormals_Mirror[2].super_RwV3d.y;
    this->m_fFrustumPlaneOffsets_Mirror[1] =
         this->m_vecFrustumWorldNormals_Mirror[1].super_RwV3d.y *
         (pCVar1->m_translate).super_RwV3d.y +
         (pCVar1->m_translate).super_RwV3d.x *
         this->m_vecFrustumWorldNormals_Mirror[1].super_RwV3d.x +
         (pCVar1->m_translate).super_RwV3d.z *
         this->m_vecFrustumWorldNormals_Mirror[1].super_RwV3d.z;
    fVar5 = this->m_vecFrustumWorldNormals_Mirror[3].super_RwV3d.y;
    this->m_fFrustumPlaneOffsets_Mirror[2] =
         fVar7 * (pCVar1->m_translate).super_RwV3d.y +
         (pCVar1->m_translate).super_RwV3d.x *
         this->m_vecFrustumWorldNormals_Mirror[2].super_RwV3d.x +
         (pCVar1->m_translate).super_RwV3d.z *
         this->m_vecFrustumWorldNormals_Mirror[2].super_RwV3d.z;
    this->m_fFrustumPlaneOffsets_Mirror[3] =
         fVar5 * (pCVar1->m_translate).super_RwV3d.y +
         (pCVar1->m_translate).super_RwV3d.x *
         this->m_vecFrustumWorldNormals_Mirror[3].super_RwV3d.x +
         (pCVar1->m_translate).super_RwV3d.z *
         this->m_vecFrustumWorldNormals_Mirror[3].super_RwV3d.z;
  }
  else {
    TransformVectors(&this->m_vecFrustumWorldNormals[0].super_RwV3d,4,&this->m_cameraMatrix,
                     &this->m_vecFrustumNormals[0].super_RwV3d);
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this->super_CPlaceable).m_pMat;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    pCVar1 = &(this->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    this->m_fFrustumPlaneOffsets[0] =
         this->m_vecFrustumWorldNormals[0].super_RwV3d.y * (pCVar1->m_translate).super_RwV3d.y +
         (pCVar1->m_translate).super_RwV3d.x * this->m_vecFrustumWorldNormals[0].super_RwV3d.x +
         (pCVar1->m_translate).super_RwV3d.z * this->m_vecFrustumWorldNormals[0].super_RwV3d.z;
    fVar7 = this->m_vecFrustumWorldNormals[2].super_RwV3d.y;
    this->m_fFrustumPlaneOffsets[1] =
         this->m_vecFrustumWorldNormals[1].super_RwV3d.y * (pCVar1->m_translate).super_RwV3d.y +
         (pCVar1->m_translate).super_RwV3d.x * this->m_vecFrustumWorldNormals[1].super_RwV3d.x +
         (pCVar1->m_translate).super_RwV3d.z * this->m_vecFrustumWorldNormals[1].super_RwV3d.z;
    fVar5 = this->m_vecFrustumWorldNormals[3].super_RwV3d.y;
    this->m_fFrustumPlaneOffsets[2] =
         fVar7 * (pCVar1->m_translate).super_RwV3d.y +
         (pCVar1->m_translate).super_RwV3d.x * this->m_vecFrustumWorldNormals[2].super_RwV3d.x +
         (pCVar1->m_translate).super_RwV3d.z * this->m_vecFrustumWorldNormals[2].super_RwV3d.z;
    this->m_fFrustumPlaneOffsets[3] =
         fVar5 * (pCVar1->m_translate).super_RwV3d.y +
         (pCVar1->m_translate).super_RwV3d.x * this->m_vecFrustumWorldNormals[3].super_RwV3d.x +
         (pCVar1->m_translate).super_RwV3d.z * this->m_vecFrustumWorldNormals[3].super_RwV3d.z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd44c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3c8ef921, 4)` | Floating-point multiplication |
| 1 | `0x5bd454` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2 | `0x5bd45c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x5bd45c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5bd45c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5bd45c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5bd468` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 7 | `0x5bd468` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5bd468` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5bd468` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5bd46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x5bd46c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5bd46c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5bd46c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5bd46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bd46c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bd46c` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bd470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x5bd470` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5bd470` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5bd470` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5bd470` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bd470` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bd470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5bd474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5bd474` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5bd474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5bd474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5bd474` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bd474` | **PTRADD** | `(unique, 0x10000507, 8)` | `(unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5bd474` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bd474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bd480` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 33 | `0x5bd484` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 34 | `0x5bd488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 35 | `0x5bd488` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5bd488` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5bd488` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5bd488` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bd488` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bd488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5bd48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 42 | `0x5bd48c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5bd48c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5bd48c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5bd48c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bd48c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5bd48c` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bd48c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5bd490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 50 | `0x5bd490` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5bd490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5bd490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5bd490` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5bd490` | **PTRADD** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000097, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5bd490` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5bd490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000547, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bd490` | **COPY** | `(unique, 0x10000ab7, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 58 | `0x5bd490` | **COPY** | `(unique, 0x10000abb, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 59 | `0x5bd498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5bd49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000557, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x5bd49c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5bd49c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5bd49c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5bd49c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5bd49c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bd49c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5bd49c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5bd4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000567, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x5bd4a0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5bd4a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5bd4a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5bd4a0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5bd4a0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5bd4a0` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5bd4a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5bd4a4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000abb, 4)` | P-code operation |
| 77 | `0x5bd4a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000ab7, 4)` | P-code operation |
| 78 | `0x5bd4ac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 79 | `0x5bd4b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x5bd4b4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 81 | `0x5bd4b4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 82 | `0x5bd4b8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x5bd4b8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 84 | `0x5bd4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 85 | `0x5bd4bc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5bd4bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5bd4bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5bd4bc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5bd4bc` | **PTRADD** | `(unique, 0x10000577, 8)` | `(unique, 0x100000df, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5bd4bc` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5bd4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5bd4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 93 | `0x5bd4c0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5bd4c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5bd4c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5bd4c0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5bd4c0` | **PTRADD** | `(unique, 0x1000058f, 8)` | `(unique, 0x100000ef, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5bd4c0` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5bd4c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000597, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5bd4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x5bd4c4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5bd4c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5bd4c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5bd4c4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5bd4c4` | **PTRADD** | `(unique, 0x100005a7, 8)` | `(unique, 0x100000ff, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5bd4c4` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5bd4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5bd4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 109 | `0x5bd4c8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5bd4c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5bd4c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5bd4c8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5bd4c8` | **PTRADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5bd4c8` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5bd4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5bd4cc` | **CBRANCH** | `` | `(ram, 0x5bd588, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5bd4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5bd4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5bd4dc` | **CALL** | `` | `(ram, 0x3276c0, 8), (unique, 0x10000af7, 8), (const, 0x4, 4), (unique...` | Direct function call |
| 120 | `0x5bd4dc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5bd4dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5bd4dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5bd4dc` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x5bd4dc` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x5bd4e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x5bd4e0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5bd4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5bd4e4` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5bd4e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5bd4e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x5bd4e8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5bd4e8` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5bd4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5bd4ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8)` | Load value from memory address |
| 135 | `0x5bd4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5bd4ec` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5bd4ec` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5bd4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5bd4f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x5bd4f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5bd4f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000acf, 8), (unique, 0x10000ad7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5bd4f8` | **COPY** | `(unique, 0x10000acf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 143 | `0x5bd4f8` | **COPY** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000b07, 8)` | Direct copy/assignment of a value |
| 144 | `0x5bd4f8` | **CAST** | `(unique, 0x10000b07, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 145 | `0x5bd4fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8)` | Load value from memory address |
| 146 | `0x5bd4fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x5bd4fc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5bd4fc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5bd4fc` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5bd4fc` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5bd4fc` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x100005ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5bd4fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000607, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5bd500` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x5bd500` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5bd500` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5bd500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000617, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5bd504` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x5bd504` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5bd504` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5bd504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000627, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5bd508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 162 | `0x5bd50c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 163 | `0x5bd50c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x5bd510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 165 | `0x5bd510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x5bd514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 167 | `0x5bd514` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5bd514` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5bd514` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5bd514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5bd518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x5bd518` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5bd518` | **PTRADD** | `(unique, 0x10000637, 8)` | `(unique, 0x100001b7, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5bd518` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5bd518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5bd51c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8)` | Load value from memory address |
| 177 | `0x5bd51c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x5bd51c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5bd51c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5bd51c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5bd51c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5bd51c` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5bd51c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000657, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5bd520` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000667, 8)` | Load value from memory address |
| 185 | `0x5bd520` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5bd520` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5bd520` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5bd520` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5bd524` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x5bd524` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5bd524` | **PTRADD** | `(unique, 0x10000677, 8)` | `(unique, 0x100001f7, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x5bd524` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5bd524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5bd528` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x5bd528` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5bd528` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5bd528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5bd52c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 199 | `0x5bd530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 200 | `0x5bd530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x5bd534` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x5bd534` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5bd534` | **PTRADD** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000217, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5bd534` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5bd534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5bd538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 207 | `0x5bd538` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x5bd53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 209 | `0x5bd53c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5bd53c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5bd53c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5bd53c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5bd53c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x5bd540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009cf, 8)` | Load value from memory address |
| 215 | `0x5bd540` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 216 | `0x5bd540` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5bd540` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5bd540` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5bd540` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5bd540` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5bd540` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5bd544` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8)` | Load value from memory address |
| 223 | `0x5bd544` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5bd544` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5bd544` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5bd544` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x5bd548` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x5bd548` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5bd548` | **PTRADD** | `(unique, 0x100006e7, 8)` | `(unique, 0x10000267, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x5bd548` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5bd548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5bd54c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x5bd54c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5bd54c` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5bd54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5bd550` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 237 | `0x5bd554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 238 | `0x5bd554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x5bd558` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x5bd558` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5bd558` | **PTRADD** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000287, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x5bd558` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5bd558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000717, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5bd55c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 245 | `0x5bd55c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x5bd560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 247 | `0x5bd560` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5bd560` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5bd560` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5bd560` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5bd560` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x5bd564` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f7, 8)` | Load value from memory address |
| 253 | `0x5bd564` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 254 | `0x5bd564` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5bd564` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5bd564` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5bd564` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5bd564` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5bd564` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000737, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5bd568` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 261 | `0x5bd568` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5bd568` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5bd568` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5bd568` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002bf, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5bd56c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x5bd56c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5bd56c` | **PTRADD** | `(unique, 0x10000757, 8)` | `(unique, 0x100002d7, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x5bd56c` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5bd56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5bd570` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x5bd570` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5bd570` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5bd570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5bd574` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 275 | `0x5bd578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 276 | `0x5bd578` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x5bd57c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 278 | `0x5bd57c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x5bd580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 280 | `0x5bd580` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5bd580` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5bd580` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5bd580` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5bd580` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x5bd584` | **BRANCH** | `` | `(ram, 0x5bd63c, 1)` | Unconditional jump to target address |
| 286 | `0x5bd588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5bd58c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5bd594` | **CALL** | `` | `(ram, 0x3276c0, 8), (unique, 0x10000adf, 8), (const, 0x4, 4), (unique...` | Direct function call |
| 289 | `0x5bd594` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5bd594` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5bd594` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5bd594` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x5bd594` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x5bd598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x5bd598` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5bd598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000317, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5bd59c` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5bd59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5bd5a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x5bd5a0` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5bd5a0` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5bd5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000797, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5bd5a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a7, 8)` | Load value from memory address |
| 304 | `0x5bd5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5bd5a4` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5bd5a4` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5bd5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5bd5ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 309 | `0x5bd5b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x5bd5b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000abf, 8), (unique, 0x10000ac7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5bd5b0` | **COPY** | `(unique, 0x10000abf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 312 | `0x5bd5b0` | **COPY** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000aef, 8)` | Direct copy/assignment of a value |
| 313 | `0x5bd5b0` | **CAST** | `(unique, 0x10000aef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 314 | `0x5bd5b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1f, 8)` | Load value from memory address |
| 315 | `0x5bd5b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 316 | `0x5bd5b4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5bd5b4` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5bd5b4` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5bd5b4` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5bd5b4` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5bd5b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5bd5b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x5bd5b8` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5bd5b8` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5bd5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5bd5bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x5bd5bc` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5bd5bc` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5bd5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5bd5c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 331 | `0x5bd5c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 332 | `0x5bd5c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x5bd5c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 334 | `0x5bd5c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 335 | `0x5bd5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 336 | `0x5bd5cc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5bd5cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5bd5cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5bd5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5bd5d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x5bd5d0` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5bd5d0` | **PTRADD** | `(unique, 0x100007e7, 8)` | `(unique, 0x1000039f, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x5bd5d0` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x100007e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5bd5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5bd5d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a47, 8)` | Load value from memory address |
| 346 | `0x5bd5d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 347 | `0x5bd5d4` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5bd5d4` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5bd5d4` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5bd5d4` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5bd5d4` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5bd5d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000807, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5bd5d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000817, 8)` | Load value from memory address |
| 354 | `0x5bd5d8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5bd5d8` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5bd5d8` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5bd5d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c7, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x5bd5dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x5bd5dc` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5bd5dc` | **PTRADD** | `(unique, 0x10000827, 8)` | `(unique, 0x100003df, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x5bd5dc` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x10000827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5bd5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000082f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5bd5e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x5bd5e0` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5bd5e0` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5bd5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5bd5e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 368 | `0x5bd5e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 369 | `0x5bd5e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x5bd5ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x5bd5ec` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5bd5ec` | **PTRADD** | `(unique, 0x1000084f, 8)` | `(unique, 0x100003ff, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x5bd5ec` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x1000084f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5bd5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000857, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5bd5f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 376 | `0x5bd5f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 377 | `0x5bd5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 378 | `0x5bd5f4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5bd5f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5bd5f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5bd5f4` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5bd5f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000040f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x5bd5f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6f, 8)` | Load value from memory address |
| 384 | `0x5bd5f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 385 | `0x5bd5f8` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5bd5f8` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5bd5f8` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5bd5f8` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5bd5f8` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x1000086f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5bd5f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000877, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5bd5fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000887, 8)` | Load value from memory address |
| 392 | `0x5bd5fc` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5bd5fc` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5bd5fc` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5bd5fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000437, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x5bd600` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x5bd600` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5bd600` | **PTRADD** | `(unique, 0x10000897, 8)` | `(unique, 0x1000044f, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x5bd600` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000897, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5bd600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5bd604` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x5bd604` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5bd604` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5bd604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5bd608` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 406 | `0x5bd60c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 407 | `0x5bd60c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 408 | `0x5bd610` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x5bd610` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5bd610` | **PTRADD** | `(unique, 0x100008bf, 8)` | `(unique, 0x1000046f, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x5bd610` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5bd610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5bd614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 414 | `0x5bd614` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 415 | `0x5bd618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 416 | `0x5bd618` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5bd618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5bd618` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5bd618` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5bd618` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000047f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x5bd61c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a97, 8)` | Load value from memory address |
| 422 | `0x5bd61c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 423 | `0x5bd61c` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5bd61c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5bd61c` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5bd61c` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5bd61c` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x100008df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5bd61c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5bd620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f7, 8)` | Load value from memory address |
| 430 | `0x5bd620` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5bd620` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5bd620` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5bd620` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a7, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x5bd624` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x5bd624` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5bd624` | **PTRADD** | `(unique, 0x10000907, 8)` | `(unique, 0x100004bf, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x5bd624` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5bd624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5bd628` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x5bd628` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5bd628` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5bd628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5bd62c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 444 | `0x5bd630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 445 | `0x5bd630` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 446 | `0x5bd634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 447 | `0x5bd634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 448 | `0x5bd638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 449 | `0x5bd638` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5bd638` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5bd638` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5bd638` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5bd638` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004df, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x5bd63c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x5bd63c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5bd63c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x5bd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 458 | `0x5bd648` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 459 | `0x5bd648` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 460 | `0x5bd648` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 684 | 1389 | 705 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 686 | 1328 | 642 |
| pCVar1 | (unique, 0x10000abf, 8) | ? | — | 684 | 1580 | 896 |
| pCVar1 | (unique, 0x10000ac7, 8) | ? | — | 684 | 1581 | 897 |
| pCVar1 | (unique, 0x10000acf, 8) | ? | — | 686 | 1582 | 896 |
| pCVar1 | (unique, 0x10000ad7, 8) | ? | — | 686 | 1583 | 897 |
| this | (register, 0x4000, 8) | ? | — | 1243 | 1391 | 148 |
| fVar6 | (register, 0x5020, 4) | ? | — | 131 | 147 | 16 |
| fVar7 | (register, 0x5000, 4) | ? | — | 68 | 141 | 73 |
| fVar7 | (register, 0x5040, 4) | ? | — | 565 | 604 | 39 |
| fVar7 | (register, 0x5040, 4) | ? | — | 304 | 343 | 39 |
| fVar7 | (register, 0x5100, 4) | ? | — | 51 | 68 | 17 |
| RVar2 | (unique, 0x10000ab7, 4) | ? | — | 126 | 1578 | 1452 |
| RVar3 | (unique, 0x10000abb, 4) | ? | — | 121 | 1579 | 1458 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 445 | 1342 | 897 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 184 | 1281 | 1097 |
| bMirrored | (register, 0x4008, 1) | ? | — | 165 | 165 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 60 | 147 | 87 |
| fVar5 | (register, 0x5020, 4) | ? | — | 612 | 651 | 39 |
| fVar5 | (register, 0x5020, 4) | ? | — | 351 | 390 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| bMirrored | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5bd5b0 | PTRSUB@0x5bd5b4, PTRSUB@0x5bd5b4, PTRSUB@0x5bd5bc, PTRSUB@0x5bd5d4, PTRSUB@0x5bd5d4, PT... |
| pCVar1 | (unique, 0x3b500, 8) | 0x5bd4f8 | PTRSUB@0x5bd4fc, PTRSUB@0x5bd4fc, PTRSUB@0x5bd504, PTRSUB@0x5bd51c, PTRSUB@0x5bd51c, PT... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 121

## Decompiler AST

Nodes: 931 | Edges: 930

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bd420 | — |
| block_1 | BlockNode | B1 | 0x5bd588 | — |
| block_2 | BlockNode | B2 | 0x5bd5b0 | — |
| block_3 | BlockNode | B3 | 0x5bd5b0 | — |
| block_4 | BlockNode | B4 | 0x5bd4d0 | — |
| block_5 | BlockNode | B5 | 0x5bd4f8 | — |
| block_6 | BlockNode | B6 | 0x5bd4f8 | — |
| block_7 | BlockNode | B7 | 0x5bd63c | — |
| stmt_0 | StmtNode | assignment | 0x5bd44c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x98e6bc, 4), (const, 0x3c8ef921, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bd454 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5bd45c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bd45c | 3 |
| expr_7 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x3c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bd45c | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bd45c | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | call | 0x5bd468 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bd468 | 7 |
| expr_15 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bd468 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x44, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bd468 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | store | 0x5bd46c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ef, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bd46c | 11 |
| expr_23 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bd46c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bd46c | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bd46c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bd46c | 15 |
| expr_31 | ExprNode | (unique, 0x10000047, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bd46c | 16 |
| expr_33 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5bd470 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bd470 | 18 |
| expr_37 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bd470 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bd470 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bd470 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bd470 | 22 |
| expr_45 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bd470 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f7, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5bd474 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bd474 | 25 |
| expr_51 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bd474 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bd474 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bd474 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bd474 | 29 |
| expr_59 | ExprNode | (unique, 0x10000507, 8) (unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_60 | StmtNode | assignment | 0x5bd474 | 30 |
| expr_61 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000507, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bd474 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050f, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bd480 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bd484 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x5bd488 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bd488 | 35 |
| expr_71 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bd488 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bd488 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bd488 | 38 |
| expr_77 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bd488 | 39 |
| expr_79 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bd488 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051f, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5bd48c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052f, 8), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bd48c | 42 |
| expr_85 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bd48c | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bd48c | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bd48c | 45 |
| expr_91 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bd48c | 46 |
| expr_93 | ExprNode | (unique, 0x1000008f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bd48c | 47 |
| expr_95 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bd48c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5bd490 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bd490 | 50 |
| expr_101 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bd490 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bd490 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bd490 | 53 |
| expr_107 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bd490 | 54 |
| expr_109 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000097, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_110 | StmtNode | assignment | 0x5bd490 | 55 |
| expr_111 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000053f, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bd490 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000547, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bd490 | 57 |
| expr_115 | ExprNode | (unique, 0x10000ab7, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bd490 | 58 |
| expr_117 | ExprNode | (unique, 0x10000abb, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bd498 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5bd49c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000557, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bd49c | 61 |
| expr_123 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bd49c | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bd49c | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bd49c | 64 |
| expr_129 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bd49c | 65 |
| expr_131 | ExprNode | (unique, 0x100000bf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bd49c | 66 |
| expr_133 | ExprNode | (unique, 0x10000557, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bd49c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5bd4a0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000567, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bd4a0 | 69 |
| expr_139 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x78, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bd4a0 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x78, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bd4a0 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bd4a0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bd4a0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bd4a0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bd4a0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bd4a4 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (unique, 0x10000abb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bd4a8 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (unique, 0x10000ab7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bd4ac | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bd4b0 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bd4b4 | 80 |
| expr_161 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bd4b4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bd4b8 | 82 |
| expr_165 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bd4b8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_168 | StmtNode | store | 0x5bd4bc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bd4bc | 85 |
| expr_171 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x9a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bd4bc | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bd4bc | 87 |
| expr_175 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bd4bc | 88 |
| expr_177 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bd4bc | 89 |
| expr_179 | ExprNode | (unique, 0x10000577, 8) (unique, 0x100000df, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_180 | StmtNode | assignment | 0x5bd4bc | 90 |
| expr_181 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000577, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bd4bc | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057f, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5bd4c0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bd4c0 | 93 |
| expr_187 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x9c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bd4c0 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bd4c0 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5bd4c0 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bd4c0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x100000ef, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_196 | StmtNode | assignment | 0x5bd4c0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000058f, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bd4c0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000597, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5bd4c4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5bd4c4 | 101 |
| expr_203 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x9e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5bd4c4 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bd4c4 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bd4c4 | 104 |
| expr_209 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bd4c4 | 105 |
| expr_211 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x100000ff, 8), (const, 0x3, 8), (const, 0xc... | — | — |
| stmt_212 | StmtNode | assignment | 0x5bd4c4 | 106 |
| expr_213 | ExprNode | (unique, 0x100005af, 8) (unique, 0x100005a7, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bd4c4 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005af, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x5bd4c8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bd4c8 | 109 |
| expr_219 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xa0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5bd4c8 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5bd4c8 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5bd4c8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bd4c8 | 113 |
| expr_227 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0xc... | — | — |
| stmt_228 | StmtNode | assignment | 0x5bd4c8 | 114 |
| expr_229 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x100005bf, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5bd4c8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c7, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x5bd4cc | 116 |
| expr_233 | ExprNode | None (ram, 0x5bd588, 1), (register, 0x4008, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5bd4d0 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bd4d4 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_238 | StmtNode | call | 0x5bd4dc | 119 |
| expr_239 | ExprNode | None (ram, 0x3276c0, 8), (unique, 0x10000af7, 8), (const, 0x4, 4), (unique, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x5bd4dc | 120 |
| expr_241 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xb6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5bd4dc | 121 |
| expr_243 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bd4dc | 122 |
| expr_245 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5bd4dc | 123 |
| expr_247 | ExprNode | (unique, 0x10000af7, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bd4dc | 124 |
| expr_249 | ExprNode | (unique, 0x10000aff, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x5bd4e0 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5bd4e0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5bd4e0 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5bd4e4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5bd4e4 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5bd4e8 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5bd4e8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5bd4e8 | 132 |
| expr_265 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5bd4e8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e7, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x5bd4ec | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005f7, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5bd4ec | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5bd4ec | 136 |
| expr_273 | ExprNode | (unique, 0x10000167, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5bd4ec | 137 |
| expr_275 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5bd4f0 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5bd4f4 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x5bd4f8 | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5bd4f8 | 141 |
| expr_283 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000acf, 8), (unique, 0x10000ad7, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5bd4f8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000acf, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5bd4f8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000ad7, 8) (unique, 0x10000b07, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5bd4f8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000b07, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | load | 0x5bd4fc | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000097f, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5bd4fc | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5bd4fc | 147 |
| expr_295 | ExprNode | (unique, 0x10000177, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bd4fc | 148 |
| expr_297 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5bd4fc | 149 |
| expr_299 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5bd4fc | 150 |
| expr_301 | ExprNode | (unique, 0x10000607, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5bd4fc | 151 |
| expr_303 | ExprNode | (unique, 0x1000097f, 8) (unique, 0x100005ff, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5bd4fc | 152 |
| expr_305 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000607, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | load | 0x5bd500 | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5bd500 | 154 |
| expr_309 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5bd500 | 155 |
| expr_311 | ExprNode | (unique, 0x10000617, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5bd500 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000617, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x5bd504 | 157 |
| expr_315 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5bd504 | 158 |
| expr_317 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5bd504 | 159 |
| expr_319 | ExprNode | (unique, 0x10000627, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5bd504 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000627, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5bd508 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5bd50c | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5bd50c | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5bd510 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5bd510 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | store | 0x5bd514 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5bd514 | 167 |
| expr_335 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x103, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5bd514 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x103, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5bd514 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x103, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5bd514 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbf0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x5bd518 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5bd518 | 172 |
| expr_345 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5bd518 | 173 |
| expr_347 | ExprNode | (unique, 0x10000637, 8) (unique, 0x100001b7, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_348 | StmtNode | assignment | 0x5bd518 | 174 |
| expr_349 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x10000637, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5bd518 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000063f, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5bd51c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100009a7, 8) | — | — |
| stmt_354 | StmtNode | load | 0x5bd51c | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5bd51c | 178 |
| expr_357 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5bd51c | 179 |
| expr_359 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5bd51c | 180 |
| expr_361 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5bd51c | 181 |
| expr_363 | ExprNode | (unique, 0x10000657, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5bd51c | 182 |
| expr_365 | ExprNode | (unique, 0x100009a7, 8) (unique, 0x1000064f, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5bd51c | 183 |
| expr_367 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000657, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | load | 0x5bd520 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000667, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5bd520 | 185 |
| expr_371 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5bd520 | 186 |
| expr_373 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5bd520 | 187 |
| expr_375 | ExprNode | (unique, 0x10000667, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5bd520 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_378 | StmtNode | load | 0x5bd524 | 189 |
| expr_379 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5bd524 | 190 |
| expr_381 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5bd524 | 191 |
| expr_383 | ExprNode | (unique, 0x10000677, 8) (unique, 0x100001f7, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_384 | StmtNode | assignment | 0x5bd524 | 192 |
| expr_385 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x10000677, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5bd524 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000067f, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | load | 0x5bd528 | 194 |
| expr_389 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5bd528 | 195 |
| expr_391 | ExprNode | (unique, 0x10000207, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5bd528 | 196 |
| expr_393 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5bd528 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068f, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5bd52c | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5bd530 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5bd530 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | load | 0x5bd534 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5bd534 | 202 |
| expr_405 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5bd534 | 203 |
| expr_407 | ExprNode | (unique, 0x1000069f, 8) (unique, 0x10000217, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_408 | StmtNode | assignment | 0x5bd534 | 204 |
| expr_409 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x1000069f, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5bd534 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a7, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5bd538 | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5bd538 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | store | 0x5bd53c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5bd53c | 209 |
| expr_419 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x138, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5bd53c | 210 |
| expr_421 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x138, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5bd53c | 211 |
| expr_423 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x138, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5bd53c | 212 |
| expr_425 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0xbf0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5bd53c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | load | 0x5bd540 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100009cf, 8) | — | — |
| stmt_430 | StmtNode | load | 0x5bd540 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5bd540 | 216 |
| expr_433 | ExprNode | (unique, 0x10000237, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5bd540 | 217 |
| expr_435 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5bd540 | 218 |
| expr_437 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5bd540 | 219 |
| expr_439 | ExprNode | (unique, 0x100006c7, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5bd540 | 220 |
| expr_441 | ExprNode | (unique, 0x100009cf, 8) (unique, 0x100006bf, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5bd540 | 221 |
| expr_443 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006c7, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x5bd544 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100006d7, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5bd544 | 223 |
| expr_447 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5bd544 | 224 |
| expr_449 | ExprNode | (unique, 0x1000025f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5bd544 | 225 |
| expr_451 | ExprNode | (unique, 0x100006d7, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5bd544 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_454 | StmtNode | load | 0x5bd548 | 227 |
| expr_455 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5bd548 | 228 |
| expr_457 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5bd548 | 229 |
| expr_459 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x10000267, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_460 | StmtNode | assignment | 0x5bd548 | 230 |
| expr_461 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x100006e7, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5bd548 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ef, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | load | 0x5bd54c | 232 |
| expr_465 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5bd54c | 233 |
| expr_467 | ExprNode | (unique, 0x10000277, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5bd54c | 234 |
| expr_469 | ExprNode | (unique, 0x100006ff, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5bd54c | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ff, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5bd550 | 236 |
| expr_473 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5bd554 | 237 |
| expr_475 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5bd554 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_478 | StmtNode | load | 0x5bd558 | 239 |
| expr_479 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x5bd558 | 240 |
| expr_481 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5bd558 | 241 |
| expr_483 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x10000287, 8), (const, 0x3, 8), (const, 0xc... | — | — |
| stmt_484 | StmtNode | assignment | 0x5bd558 | 242 |
| expr_485 | ExprNode | (unique, 0x10000717, 8) (unique, 0x1000070f, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x5bd558 | 243 |
| expr_487 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000717, 8), (const, 0x4, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x5bd55c | 244 |
| expr_489 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5bd55c | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bd44c | (register, 0x5000, 4) = float_mult((ram, 0x98e6bc, 4), (const, 0x3c8ef921, 4)) | (register, 0x5000, 4) | (ram, 0x98e6bc, 4), (const, 0x3c8ef921, 4) | inferred |
| 1 | 0x5bd454 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 2 | 0x5bd45c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x5bd45c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x3c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x3c, 4) | inferred |
| 4 | 0x5bd45c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x5bd45c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3c, 4) | inferred |
| 6 | 0x5bd468 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 7 | 0x5bd468 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x44, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x44, 4) | inferred |
| 8 | 0x5bd468 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44, 4) | inferred |
| 9 | 0x5bd468 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44, 4) | inferred |
| 10 | 0x5bd46c | *((unique, 0x100004ef, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ef, 8), (register, 0x5000, 4) | exact |
| 11 | 0x5bd46c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x46, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x46, 4) | inferred |
| 12 | 0x5bd46c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 13 | 0x5bd46c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 14 | 0x5bd46c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 15 | 0x5bd46c | (unique, 0x10000047, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5bd46c | (unique, 0x100004ef, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5bd470 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x5bd470 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x49, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x49, 4) | inferred |
| 19 | 0x5bd470 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x49, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x49, 4) | inferred |
| 20 | 0x5bd470 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x49, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x49, 4) | inferred |
| 21 | 0x5bd470 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 22 | 0x5bd470 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5bd470 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f7, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5bd474 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x5bd474 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x4c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x4c, 4) | inferred |
| 26 | 0x5bd474 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4c, 4) | inferred |
| 27 | 0x5bd474 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4c, 4) | inferred |
| 28 | 0x5bd474 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 29 | 0x5bd474 | (unique, 0x10000507, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000507, 8) | (unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 30 | 0x5bd474 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5bd474 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050f, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5bd480 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x5bd484 | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x5bd488 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 35 | 0x5bd488 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x5b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x5b, 4) | inferred |
| 36 | 0x5bd488 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5b, 4) | inferred |
| 37 | 0x5bd488 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5b, 4) | inferred |
| 38 | 0x5bd488 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 39 | 0x5bd488 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5bd488 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051f, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5bd48c | *((unique, 0x1000052f, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052f, 8), (register, 0x5040, 4) | exact |
| 42 | 0x5bd48c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x5d, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x5d, 4) | inferred |
| 43 | 0x5bd48c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5d, 4) | inferred |
| 44 | 0x5bd48c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5d, 4) | inferred |
| 45 | 0x5bd48c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 46 | 0x5bd48c | (unique, 0x1000008f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5bd48c | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5bd48c | (unique, 0xc000, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 49 | 0x5bd490 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 50 | 0x5bd490 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x5f, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x5f, 4) | inferred |
| 51 | 0x5bd490 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5f, 4) | inferred |
| 52 | 0x5bd490 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5f, 4) | inferred |
| 53 | 0x5bd490 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 54 | 0x5bd490 | (unique, 0x1000053f, 8) = ptradd((unique, 0x10000097, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000053f, 8) | (unique, 0x10000097, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 55 | 0x5bd490 | (unique, 0x10000547, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5bd490 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000547, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5bd490 | (unique, 0x10000ab7, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000ab7, 4) | (ram, 0xd9b328, 4) | inferred |
| 58 | 0x5bd490 | (unique, 0x10000abb, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000abb, 4) | (ram, 0xd9b32c, 4) | inferred |
| 59 | 0x5bd498 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 60 | 0x5bd49c | *((unique, 0x10000557, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000557, 8), (const, 0x0, 4) | exact |
| 61 | 0x5bd49c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x75, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x75, 4) | inferred |
| 62 | 0x5bd49c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x75, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x75, 4) | inferred |
| 63 | 0x5bd49c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x75, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x75, 4) | inferred |
| 64 | 0x5bd49c | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 65 | 0x5bd49c | (unique, 0x100000bf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5bd49c | (unique, 0x10000557, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5bd49c | (unique, 0xc000, 8) = ptradd((unique, 0x100000af, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 68 | 0x5bd4a0 | *((unique, 0x10000567, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000567, 8), (const, 0x0, 4) | exact |
| 69 | 0x5bd4a0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x78, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x78, 4) | inferred |
| 70 | 0x5bd4a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x78, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x78, 4) | inferred |
| 71 | 0x5bd4a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x78, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x78, 4) | inferred |
| 72 | 0x5bd4a0 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 73 | 0x5bd4a0 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5bd4a0 | (unique, 0x10000567, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5bd4a0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 76 | 0x5bd4a4 | (register, 0x5040, 4) = int2float((unique, 0x10000abb, 4)) | (register, 0x5040, 4) | (unique, 0x10000abb, 4) | inferred |
| 77 | 0x5bd4a8 | (register, 0x5020, 4) = int2float((unique, 0x10000ab7, 4)) | (register, 0x5020, 4) | (unique, 0x10000ab7, 4) | inferred |
| 78 | 0x5bd4ac | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x5bd4b0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x5bd4b4 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x5bd4b4 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 82 | 0x5bd4b8 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x5bd4b8 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 84 | 0x5bd4bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 85 | 0x5bd4bc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9a, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9a, 4) | inferred |
| 86 | 0x5bd4bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9a, 4) | inferred |
| 87 | 0x5bd4bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9a, 4) | inferred |
| 88 | 0x5bd4bc | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 89 | 0x5bd4bc | (unique, 0x10000577, 8) = ptradd((unique, 0x100000df, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000577, 8) | (unique, 0x100000df, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 90 | 0x5bd4bc | (unique, 0x1000057f, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x10000577, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5bd4bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057f, 8), (const, 0x4, 8) | inferred |
| 92 | 0x5bd4c0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 93 | 0x5bd4c0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9c, 4) | inferred |
| 94 | 0x5bd4c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9c, 4) | inferred |
| 95 | 0x5bd4c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9c, 4) | inferred |
| 96 | 0x5bd4c0 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 97 | 0x5bd4c0 | (unique, 0x1000058f, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000058f, 8) | (unique, 0x100000ef, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 98 | 0x5bd4c0 | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000058f, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5bd4c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000597, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5bd4c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 101 | 0x5bd4c4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x9e, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x9e, 4) | inferred |
| 102 | 0x5bd4c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9e, 4) | inferred |
| 103 | 0x5bd4c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9e, 4) | inferred |
| 104 | 0x5bd4c4 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 105 | 0x5bd4c4 | (unique, 0x100005a7, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100005a7, 8) | (unique, 0x100000ff, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 106 | 0x5bd4c4 | (unique, 0x100005af, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x100005a7, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5bd4c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005af, 8), (const, 0x4, 8) | inferred |
| 108 | 0x5bd4c8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 109 | 0x5bd4c8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xa0, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xa0, 4) | inferred |
| 110 | 0x5bd4c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 111 | 0x5bd4c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa0, 4) | inferred |
| 112 | 0x5bd4c8 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 113 | 0x5bd4c8 | (unique, 0x100005bf, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100005bf, 8) | (unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 114 | 0x5bd4c8 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100005bf, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5bd4c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c7, 8), (const, 0x8, 8) | inferred |
| 116 | 0x5bd4cc | if ((register, 0x4008, 1)) goto (ram, 0x5bd588, 1) |  | (ram, 0x5bd588, 1), (register, 0x4008, 1) | inferred |
| 117 | 0x5bd4d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 118 | 0x5bd4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 119 | 0x5bd4dc | (ram, 0x3276c0, 8)((unique, 0x10000af7, 8), (const, 0x4, 4), (unique, 0x23700, 8), (unique, 0x10000aff, 8)) |  | (ram, 0x3276c0, 8), (unique, 0x10000af7, 8), (const, 0x4, 4), (uniq... | inferred |
| 120 | 0x5bd4dc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xb6, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xb6, 4) | inferred |
| 121 | 0x5bd4dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb6, 4) | inferred |
| 122 | 0x5bd4dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb6, 4) | inferred |
| 123 | 0x5bd4dc | (unique, 0x10000af7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000af7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 124 | 0x5bd4dc | (unique, 0x10000aff, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000aff, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 125 | 0x5bd4e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x5bd4e0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5bd4e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8), (const, 0x18, 8) | inferred |
| 128 | 0x5bd4e4 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5bd4e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 130 | 0x5bd4e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x5bd4e8 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 132 | 0x5bd4e8 | (unique, 0x100005e7, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5bd4e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e7, 8), (const, 0x4, 8) | inferred |
| 134 | 0x5bd4ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005f7, 8) | exact |
| 135 | 0x5bd4ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 136 | 0x5bd4ec | (unique, 0x10000167, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5bd4ec | (unique, 0x100005f7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5bd4f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 139 | 0x5bd4f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5bd4f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 141 | 0x5bd4f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000acf, 8), (unique, 0x10000ad7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000acf, 8), (unique, 0x10000ad7, 8) | inferred |
| 142 | 0x5bd4f8 | (unique, 0x10000acf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000acf, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x5bd4f8 | (unique, 0x10000ad7, 8) = copy((unique, 0x10000b07, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x10000b07, 8) | inferred |
| 144 | 0x5bd4f8 | (unique, 0x10000b07, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b07, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x5bd4fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000097f, 8) | exact |
| 146 | 0x5bd4fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x5bd4fc | (unique, 0x10000177, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5bd4fc | (unique, 0x1000017f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5bd4fc | (unique, 0x100005ff, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5bd4fc | (unique, 0x10000607, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5bd4fc | (unique, 0x1000097f, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x0, 8)) | (unique, 0x1000097f, 8) | (unique, 0x100005ff, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5bd4fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000607, 8), (const, 0x4, 8) | inferred |
| 153 | 0x5bd500 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x5bd500 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 155 | 0x5bd500 | (unique, 0x10000617, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5bd500 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000617, 8), (const, 0x8, 8) | inferred |
| 157 | 0x5bd504 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x5bd504 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5bd504 | (unique, 0x10000627, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5bd504 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000627, 8), (const, 0x8, 8) | inferred |
| 161 | 0x5bd508 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 162 | 0x5bd50c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x5bd50c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x5bd510 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 165 | 0x5bd510 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x5bd514 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 167 | 0x5bd514 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x103, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x103, 4) | inferred |
| 168 | 0x5bd514 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x103, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x103, 4) | inferred |
| 169 | 0x5bd514 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x103, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x103, 4) | inferred |
| 170 | 0x5bd514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 171 | 0x5bd518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x5bd518 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 173 | 0x5bd518 | (unique, 0x10000637, 8) = ptradd((unique, 0x100001b7, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000637, 8) | (unique, 0x100001b7, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 174 | 0x5bd518 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x10000637, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5bd518 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063f, 8), (const, 0x4, 8) | inferred |
| 176 | 0x5bd51c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009a7, 8) | exact |
| 177 | 0x5bd51c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x5bd51c | (unique, 0x100001c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5bd51c | (unique, 0x100001cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5bd51c | (unique, 0x1000064f, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5bd51c | (unique, 0x10000657, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5bd51c | (unique, 0x100009a7, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5bd51c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000657, 8), (const, 0x4, 8) | inferred |
| 184 | 0x5bd520 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000667, 8) | exact |
| 185 | 0x5bd520 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 186 | 0x5bd520 | (unique, 0x100001ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5bd520 | (unique, 0x10000667, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5bd520 | (unique, 0xc000, 8) = ptradd((unique, 0x100001df, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 189 | 0x5bd524 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x5bd524 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 191 | 0x5bd524 | (unique, 0x10000677, 8) = ptradd((unique, 0x100001f7, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000677, 8) | (unique, 0x100001f7, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 192 | 0x5bd524 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5bd524 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067f, 8), (const, 0x8, 8) | inferred |
| 194 | 0x5bd528 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x5bd528 | (unique, 0x10000207, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5bd528 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5bd528 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068f, 8), (const, 0x8, 8) | inferred |
| 198 | 0x5bd52c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x5bd530 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 200 | 0x5bd530 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x5bd534 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x5bd534 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 203 | 0x5bd534 | (unique, 0x1000069f, 8) = ptradd((unique, 0x10000217, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000069f, 8) | (unique, 0x10000217, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 204 | 0x5bd534 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x1000069f, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5bd534 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a7, 8), (const, 0x4, 8) | inferred |
| 206 | 0x5bd538 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 207 | 0x5bd538 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x5bd53c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 209 | 0x5bd53c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x138, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x138, 4) | inferred |
| 210 | 0x5bd53c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x138, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x138, 4) | inferred |
| 211 | 0x5bd53c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x138, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x138, 4) | inferred |
| 212 | 0x5bd53c | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 213 | 0x5bd53c | (unique, 0xc000, 8) = ptradd((unique, 0x10000227, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 214 | 0x5bd540 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009cf, 8) | exact |
| 215 | 0x5bd540 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 216 | 0x5bd540 | (unique, 0x10000237, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5bd540 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5bd540 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5bd540 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5bd540 | (unique, 0x100009cf, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x100009cf, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5bd540 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006c7, 8), (const, 0x4, 8) | inferred |
| 222 | 0x5bd544 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006d7, 8) | exact |
| 223 | 0x5bd544 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 224 | 0x5bd544 | (unique, 0x1000025f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5bd544 | (unique, 0x100006d7, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5bd544 | (unique, 0xc000, 8) = ptradd((unique, 0x1000024f, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 227 | 0x5bd548 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x5bd548 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 229 | 0x5bd548 | (unique, 0x100006e7, 8) = ptradd((unique, 0x10000267, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100006e7, 8) | (unique, 0x10000267, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 230 | 0x5bd548 | (unique, 0x100006ef, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x100006e7, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5bd548 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ef, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5bd54c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x5bd54c | (unique, 0x10000277, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5bd54c | (unique, 0x100006ff, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5bd54c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ff, 8), (const, 0x8, 8) | inferred |
| 236 | 0x5bd550 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x5bd554 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 238 | 0x5bd554 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x5bd558 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x5bd558 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 241 | 0x5bd558 | (unique, 0x1000070f, 8) = ptradd((unique, 0x10000287, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000287, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 242 | 0x5bd558 | (unique, 0x10000717, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x10000717, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5bd558 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000717, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000717, 8), (const, 0x4, 8) | inferred |
| 244 | 0x5bd55c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 245 | 0x5bd55c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x5bd560 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 247 | 0x5bd560 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x167, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x167, 4) | inferred |
| 248 | 0x5bd560 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x167, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x167, 4) | inferred |
| 249 | 0x5bd560 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x167, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x167, 4) | inferred |
| 250 | 0x5bd560 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 251 | 0x5bd560 | (unique, 0xc000, 8) = ptradd((unique, 0x10000297, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 252 | 0x5bd564 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009f7, 8) | exact |
| 253 | 0x5bd564 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 254 | 0x5bd564 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5bd564 | (unique, 0x100002af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5bd564 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5bd564 | (unique, 0x10000737, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5bd564 | (unique, 0x100009f7, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x100009f7, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5bd564 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000737, 8), (const, 0x4, 8) | inferred |
| 260 | 0x5bd568 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000747, 8) | exact |
| 261 | 0x5bd568 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 262 | 0x5bd568 | (unique, 0x100002cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5bd568 | (unique, 0x10000747, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5bd568 | (unique, 0xc000, 8) = ptradd((unique, 0x100002bf, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bf, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 265 | 0x5bd56c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x5bd56c | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 267 | 0x5bd56c | (unique, 0x10000757, 8) = ptradd((unique, 0x100002d7, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000757, 8) | (unique, 0x100002d7, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 268 | 0x5bd56c | (unique, 0x1000075f, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0x10000757, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5bd56c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075f, 8), (const, 0x8, 8) | inferred |
| 270 | 0x5bd570 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x5bd570 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5bd570 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5bd570 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076f, 8), (const, 0x8, 8) | inferred |
| 274 | 0x5bd574 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 275 | 0x5bd578 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 276 | 0x5bd578 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x5bd57c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 278 | 0x5bd57c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x5bd580 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 280 | 0x5bd580 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x190, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x190, 4) | inferred |
| 281 | 0x5bd580 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x190, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x190, 4) | inferred |
| 282 | 0x5bd580 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x190, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x190, 4) | inferred |
| 283 | 0x5bd580 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 284 | 0x5bd580 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f7, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 285 | 0x5bd584 | branch((ram, 0x5bd63c, 1)) |  | (ram, 0x5bd63c, 1) | inferred |
| 286 | 0x5bd588 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 287 | 0x5bd58c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 288 | 0x5bd594 | (ram, 0x3276c0, 8)((unique, 0x10000adf, 8), (const, 0x4, 4), (unique, 0x23700, 8), (unique, 0x10000ae7, 8)) |  | (ram, 0x3276c0, 8), (unique, 0x10000adf, 8), (const, 0x4, 4), (uniq... | inferred |
| 289 | 0x5bd594 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x1bb, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x1bb, 4) | inferred |
| 290 | 0x5bd594 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bb, 4) | inferred |
| 291 | 0x5bd594 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bb, 4) | inferred |
| 292 | 0x5bd594 | (unique, 0x10000adf, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000adf, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 293 | 0x5bd594 | (unique, 0x10000ae7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ae7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 294 | 0x5bd598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x5bd598 | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5bd598 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000317, 8), (const, 0x18, 8) | inferred |
| 297 | 0x5bd59c | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x5bd59c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 299 | 0x5bd5a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x5bd5a0 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 301 | 0x5bd5a0 | (unique, 0x10000797, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5bd5a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000797, 8), (const, 0x4, 8) | inferred |
| 303 | 0x5bd5a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007a7, 8) | exact |
| 304 | 0x5bd5a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 305 | 0x5bd5a4 | (unique, 0x1000034f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5bd5a4 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5bd5a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 308 | 0x5bd5ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x5bd5b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 310 | 0x5bd5b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000abf, 8), (unique, 0x10000ac7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000abf, 8), (unique, 0x10000ac7, 8) | inferred |
| 311 | 0x5bd5b0 | (unique, 0x10000abf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000abf, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x5bd5b0 | (unique, 0x10000ac7, 8) = copy((unique, 0x10000aef, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x10000aef, 8) | inferred |
| 313 | 0x5bd5b0 | (unique, 0x10000aef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aef, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x5bd5b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a1f, 8) | exact |
| 315 | 0x5bd5b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 316 | 0x5bd5b4 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 317 | 0x5bd5b4 | (unique, 0x10000367, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5bd5b4 | (unique, 0x100007af, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5bd5b4 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5bd5b4 | (unique, 0x10000a1f, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x0, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x100007af, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5bd5b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007b7, 8), (const, 0x4, 8) | inferred |
| 322 | 0x5bd5b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x5bd5b8 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 324 | 0x5bd5b8 | (unique, 0x100007c7, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5bd5b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c7, 8), (const, 0x8, 8) | inferred |
| 326 | 0x5bd5bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x5bd5bc | (unique, 0x10000387, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5bd5bc | (unique, 0x100007d7, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5bd5bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d7, 8), (const, 0x8, 8) | inferred |
| 330 | 0x5bd5c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 331 | 0x5bd5c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 332 | 0x5bd5c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x5bd5c8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 334 | 0x5bd5c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 335 | 0x5bd5cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 336 | 0x5bd5cc | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x208, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x208, 4) | inferred |
| 337 | 0x5bd5cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x208, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x208, 4) | inferred |
| 338 | 0x5bd5cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x208, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x208, 4) | inferred |
| 339 | 0x5bd5cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 340 | 0x5bd5d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x5bd5d0 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 342 | 0x5bd5d0 | (unique, 0x100007e7, 8) = ptradd((unique, 0x1000039f, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100007e7, 8) | (unique, 0x1000039f, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 343 | 0x5bd5d0 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0x100007e7, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5bd5d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ef, 8), (const, 0x4, 8) | inferred |
| 345 | 0x5bd5d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a47, 8) | exact |
| 346 | 0x5bd5d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 347 | 0x5bd5d4 | (unique, 0x100003af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5bd5d4 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5bd5d4 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5bd5d4 | (unique, 0x10000807, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5bd5d4 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x100007ff, 8), (const, 0x0, 8) | inferred |
| 352 | 0x5bd5d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000807, 8), (const, 0x4, 8) | inferred |
| 353 | 0x5bd5d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000817, 8) | exact |
| 354 | 0x5bd5d8 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 355 | 0x5bd5d8 | (unique, 0x100003d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x5bd5d8 | (unique, 0x10000817, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 357 | 0x5bd5d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100003c7, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c7, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 358 | 0x5bd5dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x5bd5dc | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 360 | 0x5bd5dc | (unique, 0x10000827, 8) = ptradd((unique, 0x100003df, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000827, 8) | (unique, 0x100003df, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 361 | 0x5bd5dc | (unique, 0x1000082f, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x0, 8)) | (unique, 0x1000082f, 8) | (unique, 0x10000827, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5bd5dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000082f, 8), (const, 0x8, 8) | inferred |
| 363 | 0x5bd5e0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x5bd5e0 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 365 | 0x5bd5e0 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5bd5e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083f, 8), (const, 0x8, 8) | inferred |
| 367 | 0x5bd5e4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 368 | 0x5bd5e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 369 | 0x5bd5e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x5bd5ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x5bd5ec | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 372 | 0x5bd5ec | (unique, 0x1000084f, 8) = ptradd((unique, 0x100003ff, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000084f, 8) | (unique, 0x100003ff, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 373 | 0x5bd5ec | (unique, 0x10000857, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0x1000084f, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5bd5ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000857, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000857, 8), (const, 0x4, 8) | inferred |
| 375 | 0x5bd5f0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 376 | 0x5bd5f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 377 | 0x5bd5f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 378 | 0x5bd5f4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x23d, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x23d, 4) | inferred |
| 379 | 0x5bd5f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23d, 4) | inferred |
| 380 | 0x5bd5f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23d, 4) | inferred |
| 381 | 0x5bd5f4 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 382 | 0x5bd5f4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000040f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 383 | 0x5bd5f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a6f, 8) | exact |
| 384 | 0x5bd5f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 385 | 0x5bd5f8 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5bd5f8 | (unique, 0x10000427, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5bd5f8 | (unique, 0x1000086f, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5bd5f8 | (unique, 0x10000877, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5bd5f8 | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x1000086f, 8), (const, 0x0, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x1000086f, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5bd5f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000877, 8), (const, 0x4, 8) | inferred |
| 391 | 0x5bd5fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000887, 8) | exact |
| 392 | 0x5bd5fc | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 393 | 0x5bd5fc | (unique, 0x10000447, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5bd5fc | (unique, 0x10000887, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5bd5fc | (unique, 0xc000, 8) = ptradd((unique, 0x10000437, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000437, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 396 | 0x5bd600 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x5bd600 | (unique, 0x1000044f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 398 | 0x5bd600 | (unique, 0x10000897, 8) = ptradd((unique, 0x1000044f, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000897, 8) | (unique, 0x1000044f, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 399 | 0x5bd600 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (unique, 0x10000897, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5bd600 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000089f, 8), (const, 0x8, 8) | inferred |
| 401 | 0x5bd604 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x5bd604 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5bd604 | (unique, 0x100008af, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5bd604 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008af, 8), (const, 0x8, 8) | inferred |
| 405 | 0x5bd608 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 406 | 0x5bd60c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 407 | 0x5bd60c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 408 | 0x5bd610 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x5bd610 | (unique, 0x1000046f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 410 | 0x5bd610 | (unique, 0x100008bf, 8) = ptradd((unique, 0x1000046f, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100008bf, 8) | (unique, 0x1000046f, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 411 | 0x5bd610 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100008bf, 8), (const, 0x0, 8) | inferred |
| 412 | 0x5bd610 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c7, 8), (const, 0x4, 8) | inferred |
| 413 | 0x5bd614 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 414 | 0x5bd614 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 415 | 0x5bd618 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 416 | 0x5bd618 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x26c, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x26c, 4) | inferred |
| 417 | 0x5bd618 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26c, 4) | inferred |
| 418 | 0x5bd618 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26c, 4) | inferred |
| 419 | 0x5bd618 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 420 | 0x5bd618 | (unique, 0xc000, 8) = ptradd((unique, 0x1000047f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 421 | 0x5bd61c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a97, 8) | exact |
| 422 | 0x5bd61c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 423 | 0x5bd61c | (unique, 0x1000048f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5bd61c | (unique, 0x10000497, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 425 | 0x5bd61c | (unique, 0x100008df, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 426 | 0x5bd61c | (unique, 0x100008e7, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 427 | 0x5bd61c | (unique, 0x10000a97, 8) = ptrsub((unique, 0x100008df, 8), (const, 0x0, 8)) | (unique, 0x10000a97, 8) | (unique, 0x100008df, 8), (const, 0x0, 8) | inferred |
| 428 | 0x5bd61c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008e7, 8), (const, 0x4, 8) | inferred |
| 429 | 0x5bd620 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008f7, 8) | exact |
| 430 | 0x5bd620 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 431 | 0x5bd620 | (unique, 0x100004b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5bd620 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5bd620 | (unique, 0xc000, 8) = ptradd((unique, 0x100004a7, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a7, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 434 | 0x5bd624 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x5bd624 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 436 | 0x5bd624 | (unique, 0x10000907, 8) = ptradd((unique, 0x100004bf, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000907, 8) | (unique, 0x100004bf, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 437 | 0x5bd624 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x10000907, 8), (const, 0x0, 8) | inferred |
| 438 | 0x5bd624 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000090f, 8), (const, 0x8, 8) | inferred |
| 439 | 0x5bd628 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x5bd628 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 441 | 0x5bd628 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 442 | 0x5bd628 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000091f, 8), (const, 0x8, 8) | inferred |
| 443 | 0x5bd62c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 444 | 0x5bd630 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 445 | 0x5bd630 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 446 | 0x5bd634 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 447 | 0x5bd634 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 448 | 0x5bd638 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 449 | 0x5bd638 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x295, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x295, 4) | inferred |
| 450 | 0x5bd638 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x295, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x295, 4) | inferred |
| 451 | 0x5bd638 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x295, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x295, 4) | inferred |
| 452 | 0x5bd638 | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 453 | 0x5bd638 | (unique, 0xc000, 8) = ptradd((unique, 0x100004df, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004df, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 454 | 0x5bd63c | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 455 | 0x5bd63c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 456 | 0x5bd63c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 457 | 0x5bd648 | return  |  | (const, 0x0, 8) | inferred |
| 458 | 0x5bd648 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 459 | 0x5bd648 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 460 | 0x5bd648 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd420\n0x5bd4cc"]
    BB1["Block 1\n0x5bd588\n0x5bd5b0"]
    BB2["Block 2\n0x5bd5b0\n0x5bd5b0"]
    BB3["Block 3\n0x5bd5b0\n0x5bd638"]
    BB4["Block 4\n0x5bd4d0\n0x5bd4f8"]
    BB5["Block 5\n0x5bd4f8\n0x5bd4f8"]
    BB6["Block 6\n0x5bd4f8\n0x5bd584"]
    BB7["Block 7\n0x5bd63c\n0x5bd648"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd420 | 0x5bd4cc | 0 | 2 |
| 1 | 0x5bd588 | 0x5bd5b0 | 1 | 2 |
| 2 | 0x5bd5b0 | 0x5bd5b0 | 1 | 1 |
| 3 | 0x5bd5b0 | 0x5bd638 | 2 | 1 |
| 4 | 0x5bd4d0 | 0x5bd4f8 | 1 | 2 |
| 5 | 0x5bd4f8 | 0x5bd4f8 | 1 | 1 |
| 6 | 0x5bd4f8 | 0x5bd584 | 2 | 1 |
| 7 | 0x5bd63c | 0x5bd648 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd420\n0x5bd4cf"]
    BB1["Block 1\n0x5bd4d0\n0x5bd587"]
    BB2["Block 2\n0x5bd588\n0x5bd63b"]
    BB3["Block 3\n0x5bd63c\n0x5bd64b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bd420 | 0x5bd4cf | 44 |
| 1 | 0x5bd4d0 | 0x5bd587 | 46 |
| 2 | 0x5bd588 | 0x5bd63b | 45 |
| 3 | 0x5bd63c | 0x5bd64b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | bMirrored | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100004ef, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000052f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000557, 8) |
| global_write | addr: (unique, 0x10000567, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3276c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3276c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateFrustumPlanes["CalculateFrustumPlanes"]
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> CalculateFrustumPlanes
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> CalculateFrustumPlanes
    CalculateDerivedValues_caller["CalculateDerivedValues"]
    CalculateDerivedValues_caller --> CalculateFrustumPlanes
    cosf_callee["cosf"]
    CalculateFrustumPlanes -->|"call"| cosf_callee
    sinf_callee["sinf"]
    CalculateFrustumPlanes -->|"call"| sinf_callee
    TransformVectors_callee["TransformVectors"]
    CalculateFrustumPlanes -->|"call"| TransformVectors_callee
    TransformVectors_callee["TransformVectors"]
    CalculateFrustumPlanes -->|"call"| TransformVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCameraUpForMirror` | `CCamera` | `0x5bcfd4` |
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |
| `CalculateDerivedValues` | `CCamera` | `0x5bc93c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bd45c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bd468` | No | Yes | sinf |
| `TransformVectors` | `—` | `0x3276c0` | `0x5bd4dc` | No | Yes | TransformVectors |
| `TransformVectors` | `—` | `0x3276c0` | `0x5bd594` | No | Yes | TransformVectors |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877db0` | — | — | INDIRECTION | No | Yes |
| `0x8cd7d8` | — | — | DATA | No | Yes |
| `0x5bc988` | CCamera::CalculateDerivedValues | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd03c` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd1bc` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::CalculateFrustumPlanes | CCamera | WRITE | Yes | Yes |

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
