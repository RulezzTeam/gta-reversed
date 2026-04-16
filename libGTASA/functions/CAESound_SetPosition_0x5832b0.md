# Function: `SetPosition`

> **Qualified Name:** `CAESound::SetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5832b0` |
| **Signature** | `void SetPosition(CAESound * this, CVector position)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x5832b0` .. `0x583417` |

## Function Metadata

**Comment:**

AESoundManager.cpp:415
DWARF DIE: 8f4ad5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPosition(CAESound * this, CVector position)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5832b0
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void SetPosition(CAESound * this, CVector position)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CAESound * | CAESound
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AESoundManager.cpp:415
   DWARF DIE: 8f4ad5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPosition(CAESound * this, CVector position) */

void __thiscall CAESound::SetPosition(CAESound *this,CVector position)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  uint32 uVar5;
  UInt32 UVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  UVar6 = CTimer::m_FrameCounter;
  fVar9 = position.super_RwV3d.z;
  fVar8 = position.super_RwV3d.y;
  fVar7 = position.super_RwV3d.x;
                    /* Unresolved local var: CVector PositionRelativeToCamera@[???] */
  if (this->m_FramePositionLastUpdated != 0) {
    if (CTimer::m_FrameCounter == this->m_FramePositionLastUpdated) {
      (this->m_Position).super_RwV3d.x = fVar7;
      (this->m_Position).super_RwV3d.y = fVar8;
      (this->m_Position).super_RwV3d.z = fVar9;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar8 = fVar8 - (pCVar1->m_translate).super_RwV3d.y;
      fVar7 = fVar7 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = fVar9 - (pCVar1->m_translate).super_RwV3d.z;
      this->m_fDistanceFromCamera = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9);
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      RVar2 = (this->m_Position).super_RwV3d.z;
      this->m_TimeLastPositionUpdated = this->m_TimePositionUpdated;
      RVar3 = (this->m_Position).super_RwV3d.x;
      RVar4 = (this->m_Position).super_RwV3d.y;
      (this->m_PositionLastFrame).super_RwV3d.z = RVar2;
      fVar10 = this->m_fDistanceFromCamera;
      (this->m_Position).super_RwV3d.x = fVar7;
      (this->m_Position).super_RwV3d.y = fVar8;
      (this->m_Position).super_RwV3d.z = fVar9;
      (this->m_PositionLastFrame).super_RwV3d.x = RVar3;
      (this->m_PositionLastFrame).super_RwV3d.y = RVar4;
      this->m_fDistanceFromCameraLastFrame = fVar10;
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar10 = (pCVar1->m_translate).super_RwV3d.x;
      fVar11 = (pCVar1->m_translate).super_RwV3d.y;
      fVar12 = (pCVar1->m_translate).super_RwV3d.z;
      this->m_FramePositionLastUpdated = UVar6;
      fVar8 = fVar8 - fVar11;
      fVar7 = fVar7 - fVar10;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = fVar9 - fVar12;
      this->m_fDistanceFromCamera = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_TimePositionUpdated = CTimer::m_snTimeInMilliseconds;
    return;
  }
  (this->m_Position).super_RwV3d.z = fVar9;
  (this->m_PositionLastFrame).super_RwV3d.x = fVar7;
  (this->m_PositionLastFrame).super_RwV3d.y = fVar8;
  (this->m_PositionLastFrame).super_RwV3d.z = fVar9;
  (this->m_Position).super_RwV3d.x = fVar7;
  (this->m_Position).super_RwV3d.y = fVar8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar8 = fVar8 - (pCVar1->m_translate).super_RwV3d.y;
  fVar7 = fVar7 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = fVar9 - (pCVar1->m_translate).super_RwV3d.z;
  fVar7 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9);
  this->m_fDistanceFromCamera = fVar7;
  this->m_fDistanceFromCameraLastFrame = fVar7;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_FramePositionLastUpdated = CTimer::m_FrameCounter;
  uVar5 = CTimer::m_snTimeInMilliseconds;
  this->m_TimePositionUpdated = CTimer::m_snTimeInMilliseconds;
  this->m_TimeLastPositionUpdated = uVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5832b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5832b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5832b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5832b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5832b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5832b0` | **COPY** | `(unique, 0x100004f4, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 6 | `0x5832b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5832b4` | **CBRANCH** | `` | `(ram, 0x583320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5832c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc590, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 9 | `0x5832c8` | **CBRANCH** | `` | `(ram, 0x583394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5832cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x5832cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 12 | `0x5832cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5832cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5832cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5832cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5832cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5832cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5832cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5832cc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5832cc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5832cc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5832cc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5832cc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5832d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 25 | `0x5832d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5832d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5832d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5832d0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5832d0` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5832d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5832e0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5832e0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5832e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5832e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5832e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x5832ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5832ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000508, 8), (unique, 0x10000510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5832ec` | **COPY** | `(unique, 0x10000508, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x5832ec` | **COPY** | `(unique, 0x10000510, 8)` | `(unique, 0x10000538, 8)` | Direct copy/assignment of a value |
| 40 | `0x5832ec` | **CAST** | `(unique, 0x10000538, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x5832f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 42 | `0x5832f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x5832f0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5832f0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5832f0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5832f0` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5832f0` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5832f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000390, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5832f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x5832f4` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5832f4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5832f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5832f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 54 | `0x5832fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 55 | `0x583300` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x583304` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 57 | `0x583308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x583308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x58330c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x58330c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x583310` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 62 | `0x583314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x583314` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x583314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x583314` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x583314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58331c` | **BRANCH** | `` | `(ram, 0x583404, 1)` | Unconditional jump to target address |
| 68 | `0x583320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 69 | `0x583320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x583320` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x583320` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x583320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x583320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x583320` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x583320` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x583320` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x583320` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x583320` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x583320` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x583320` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x583320` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x583324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 83 | `0x583324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 84 | `0x583324` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x583324` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x583324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x583324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x583324` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x583324` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x583324` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x583324` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x583324` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x583324` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x583324` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000298, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x583324` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x583328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x583328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 98 | `0x583328` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x583328` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x583328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x583328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x583328` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x583328` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x583328` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x583328` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x583328` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x583328` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x583328` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x583328` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x583338` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x583338` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x583338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x58333c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x583340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x583344` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x583344` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000518, 8), (unique, 0x10000520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x583344` | **COPY** | `(unique, 0x10000518, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 118 | `0x583344` | **COPY** | `(unique, 0x10000520, 8)` | `(unique, 0x10000528, 8)` | Direct copy/assignment of a value |
| 119 | `0x583344` | **CAST** | `(unique, 0x10000528, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x583348` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 121 | `0x583348` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x583348` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x583348` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x583348` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x583348` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x583348` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x583348` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x58334c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x58334c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x58334c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x58334c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x583358` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 133 | `0x58335c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 134 | `0x583360` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 135 | `0x583364` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 136 | `0x583368` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 137 | `0x583368` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x58336c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 139 | `0x58336c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x583370` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 141 | `0x583374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 142 | `0x583374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 143 | `0x583374` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x583374` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x583374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x583374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x583374` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x583374` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x583374` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x583374` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x583384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 152 | `0x583384` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x583384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x583384` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x583384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x583384` | **COPY** | `(unique, 0x100004f0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 157 | `0x58338c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 158 | `0x58338c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100004f0, 4)` | Store value to memory address |
| 159 | `0x58338c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x58338c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x58338c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x58338c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x58338c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x58338c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x58338c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x58338c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x583390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x583390` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 169 | `0x583390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 170 | `0x583390` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 171 | `0x583394` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 172 | `0x583394` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x58339c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 174 | `0x58339c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x58339c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x58339c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5833a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 178 | `0x5833a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5833a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5833a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5833a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5833a8` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5833a8` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5833a8` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5833a8` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5833a8` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5833a8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5833a8` | **LOAD** | `(unique, 0x100004b8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 189 | `0x5833a8` | **LOAD** | `(unique, 0x100004bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8)` | Load value from memory address |
| 190 | `0x5833ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 191 | `0x5833ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5833ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5833ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5833ac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5833ac` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5833ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000310, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5833b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x5833b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5833b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (register, 0x5000, 4)` | Store value to memory address |
| 200 | `0x5833b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 201 | `0x5833b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5833b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5833b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5833b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5833b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5833b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5833b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5833b4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5833b4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5833b4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5833b4` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5833b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000328, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5833b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 214 | `0x5833b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5833b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5833b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5833b8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5833b8` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5833b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000338, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5833bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x100004b8, 4)` | Store value to memory address |
| 221 | `0x5833bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5833bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5833bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5833bc` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5833bc` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5833bc` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5833bc` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5833bc` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5833bc` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5833bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (unique, 0x100004bc, 4)` | Store value to memory address |
| 231 | `0x5833c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 232 | `0x5833c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5833c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5833c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5833c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5833c8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5833c8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5833c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5833cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5833d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 241 | `0x5833d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x5833d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f8, 8), (unique, 0x10000500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5833d4` | **COPY** | `(unique, 0x100004f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 244 | `0x5833d4` | **COPY** | `(unique, 0x10000500, 8)` | `(unique, 0x10000530, 8)` | Direct copy/assignment of a value |
| 245 | `0x5833d4` | **CAST** | `(unique, 0x10000530, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 246 | `0x5833d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 247 | `0x5833d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 248 | `0x5833d8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5833d8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5833d8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5833d8` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5833d8` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5833d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000420, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5833dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x5833dc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5833dc` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5833dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5833e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100004f4, 4)` | Store value to memory address |
| 259 | `0x5833e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5833e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5833e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5833e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5833e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 264 | `0x5833e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 265 | `0x5833ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 266 | `0x5833f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 267 | `0x5833f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 268 | `0x5833f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x5833f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 270 | `0x5833f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x5833fc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 272 | `0x583400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 273 | `0x583400` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x583400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x583400` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x583400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x583404` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x583404` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x583404` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x583404` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x583410` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 282 | `0x583410` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x583410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x583410` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x583414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 286 | `0x583414` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 287 | `0x583414` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 288 | `0x583414` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x100004f0, 4) | ? | — | 355 | 696 | 341 |
| RVar4 | (unique, 0x100004bc, 4) | ? | — | 688 | 695 | 7 |
| fVar7 | (register, 0x5000, 4) | ? | — | 311 | 326 | 15 |
| fVar7 | (register, 0x5000, 4) | ? | — | 214 | 229 | 15 |
| fVar7 | (register, 0x5000, 4) | ? | — | 84 | 99 | 15 |
| fVar7 | (register, 0x5000, 4) | ? | — | 23 | 361 | 338 |
| fVar7 | (register, 0x5000, 4) | ? | — | 330 | 338 | 8 |
| UVar6 | (unique, 0x100004f4, 4) | ? | — | 208 | 697 | 489 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 374 | 630 | 256 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 371 | 645 | 274 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 373 | 614 | 241 |
| pCVar1 | (unique, 0x100004f8, 8) | ? | — | 371 | 698 | 327 |
| pCVar1 | (unique, 0x10000500, 8) | ? | — | 371 | 699 | 328 |
| pCVar1 | (unique, 0x10000508, 8) | ? | — | 373 | 700 | 327 |
| pCVar1 | (unique, 0x10000510, 8) | ? | — | 373 | 701 | 328 |
| pCVar1 | (unique, 0x10000518, 8) | ? | — | 374 | 702 | 328 |
| pCVar1 | (unique, 0x10000520, 8) | ? | — | 374 | 703 | 329 |
| position | (VARIABLE, 0x0, 12) | ? | — | 358 | 361 | 3 |
| this | (register, 0x4000, 8) | ? | — | 544 | 692 | 148 |
| RVar3 | (unique, 0x100004b8, 4) | ? | — | 155 | 687 | 532 |
| RVar2 | (unique, 0x49100, 4) | ? | — | 133 | 143 | 10 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 201 | 224 | 23 |
| fVar9 | (register, 0x5040, 4) | ? | — | 321 | 328 | 7 |
| fVar9 | (register, 0x5040, 4) | ? | — | 224 | 231 | 7 |
| fVar9 | (register, 0x5040, 4) | ? | — | 94 | 101 | 7 |
| fVar9 | (register, 0x5040, 4) | ? | — | 27 | 358 | 331 |
| fVar8 | (register, 0x5020, 4) | ? | — | 306 | 316 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 209 | 219 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 79 | 89 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 25 | 360 | 335 |
| fVar11 | (register, 0x5080, 4) | ? | — | 195 | 209 | 14 |
| fVar10 | (unique, 0x48f00, 4) | ? | — | 145 | 157 | 12 |
| fVar10 | (register, 0x5060, 4) | ? | — | 189 | 214 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x583344 | PTRSUB@0x583348, PTRSUB@0x583348, PTRSUB@0x58334c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5833d4 | PTRSUB@0x5833d8, PTRSUB@0x5833d8, PTRSUB@0x5833dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x5832ec | PTRSUB@0x5832f0, PTRSUB@0x5832f0, PTRSUB@0x5832f4 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 131

## Decompiler AST

Nodes: 591 | Edges: 590

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5832b0 | — |
| block_1 | BlockNode | B1 | 0x583320 | — |
| block_2 | BlockNode | B2 | 0x583344 | — |
| block_3 | BlockNode | B3 | 0x583344 | — |
| block_4 | BlockNode | B4 | 0x5832b8 | — |
| block_5 | BlockNode | B5 | 0x583394 | — |
| block_6 | BlockNode | B6 | 0x5833d4 | — |
| block_7 | BlockNode | B7 | 0x5833d4 | — |
| block_8 | BlockNode | B8 | 0x5832cc | — |
| block_9 | BlockNode | B9 | 0x5832ec | — |
| block_10 | BlockNode | B10 | 0x5832ec | — |
| block_11 | BlockNode | B11 | 0x583404 | — |
| stmt_0 | StmtNode | load | 0x5832b0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5832b0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5832b0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5832b0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5832b0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5832b0 | 5 |
| expr_11 | ExprNode | (unique, 0x100004f4, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5832b4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5832b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x583320, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5832c4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xcdc590, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5832c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x583394, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x5832cc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000228, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5832cc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5832cc | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5832cc | 13 |
| expr_27 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5832cc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5832cc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5832cc | 16 |
| expr_33 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x17, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5832cc | 17 |
| expr_35 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x19, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5832cc | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5832cc | 19 |
| expr_39 | ExprNode | (unique, 0x10000050, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5832cc | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5832cc | 21 |
| expr_43 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5832cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5832cc | 23 |
| expr_47 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5832d0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5832d0 | 25 |
| expr_51 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5832d0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5832d0 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5832d0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5832d0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5832d0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5832e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5832e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5832e0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5832e4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5832e8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5832ec | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5832ec | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000508, 8), (unique, 0x10000510, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5832ec | 38 |
| expr_77 | ExprNode | (unique, 0x10000508, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5832ec | 39 |
| expr_79 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000538, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5832ec | 40 |
| expr_81 | ExprNode | (unique, 0x10000538, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5832f0 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5832f0 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5832f0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000258, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5832f0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000260, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5832f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5832f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5832f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5832f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000390, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5832f4 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5832f4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000270, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5832f4 | 51 |
| expr_103 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5832f4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a0, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5832f8 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5832fc | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x583300 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x583304 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x583308 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x583308 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x58330c | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x58330c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x583310 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x583314 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x583314 | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x583314 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x583314 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x583314 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x58331c | 67 |
| expr_135 | ExprNode | None (ram, 0x583404, 1) | — | — |
| stmt_136 | StmtNode | store | 0x583320 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | store | 0x583320 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x583320 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x583320 | 71 |
| expr_143 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x583320 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x583320 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x583320 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x583320 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x583320 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x583320 | 77 |
| expr_155 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x583320 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x583320 | 79 |
| expr_159 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x583320 | 80 |
| expr_161 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x583320 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x583324 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | store | 0x583324 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x583324 | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x583324 | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x583324 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x583324 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x583324 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x583324 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x583324 | 90 |
| expr_181 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x583324 | 91 |
| expr_183 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x583324 | 92 |
| expr_185 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x583324 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x583324 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000298, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x583324 | 95 |
| expr_191 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x583328 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | store | 0x583328 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x583328 | 98 |
| expr_197 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x583328 | 99 |
| expr_199 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x583328 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x583328 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x583328 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x583328 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xfb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x583328 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x583328 | 105 |
| expr_211 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x583328 | 106 |
| expr_213 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x583328 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x583328 | 108 |
| expr_217 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x583328 | 109 |
| expr_219 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002c0, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x583338 | 110 |
| expr_221 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x583338 | 111 |
| expr_223 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x583338 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x58333c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x583340 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x583344 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x583344 | 116 |
| expr_233 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000518, 8), (unique, 0x10000520, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x583344 | 117 |
| expr_235 | ExprNode | (unique, 0x10000518, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x583344 | 118 |
| expr_237 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000528, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x583344 | 119 |
| expr_239 | ExprNode | (unique, 0x10000528, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | load | 0x583348 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_242 | StmtNode | load | 0x583348 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x583348 | 122 |
| expr_245 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x583348 | 123 |
| expr_247 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x583348 | 124 |
| expr_249 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x583348 | 125 |
| expr_251 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x583348 | 126 |
| expr_253 | ExprNode | (unique, 0x10000458, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x583348 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d8, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | load | 0x58334c | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x58334c | 129 |
| expr_259 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x58334c | 130 |
| expr_261 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x58334c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e8, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x583358 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x58335c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x583360 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x583364 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x583368 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x583368 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x58336c | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58336c | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x583370 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | store | 0x583374 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | store | 0x583374 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x583374 | 143 |
| expr_287 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x150, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x583374 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x152, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x583374 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x583374 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x583374 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x150, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x583374 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x152, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x583374 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x583374 | 150 |
| expr_301 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_302 | StmtNode | store | 0x583384 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x583384 | 152 |
| expr_305 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x15a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x583384 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x583384 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x15a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x583384 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x583384 | 156 |
| expr_313 | ExprNode | (unique, 0x100004f0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_314 | StmtNode | store | 0x58338c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_316 | StmtNode | store | 0x58338c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100004f0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x58338c | 159 |
| expr_319 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x161, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58338c | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x163, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x58338c | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x161, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x58338c | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x163, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x58338c | 163 |
| expr_327 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x161, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x58338c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x163, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x58338c | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x58338c | 166 |
| expr_333 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_334 | StmtNode | return | 0x583390 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x583390 | 168 |
| expr_337 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x583390 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x583390 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_342 | StmtNode | load | 0x583394 | 171 |
| expr_343 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x583394 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_346 | StmtNode | load | 0x58339c | 173 |
| expr_347 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x58339c | 174 |
| expr_349 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x58339c | 175 |
| expr_351 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x58339c | 176 |
| expr_353 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000300, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x5833a4 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5833a4 | 178 |
| expr_357 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5833a4 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5833a4 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5833a4 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5833a8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000488, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5833a8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5833a8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5833a8 | 185 |
| expr_371 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5833a8 | 186 |
| expr_373 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5833a8 | 187 |
| expr_375 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | load | 0x5833a8 | 188 |
| expr_377 | ExprNode | (unique, 0x100004b8, 4) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_378 | StmtNode | load | 0x5833a8 | 189 |
| expr_379 | ExprNode | (unique, 0x100004bc, 4) (const, 0x1b1, 4), (unique, 0x100004b0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x5833ac | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5833ac | 191 |
| expr_383 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5833ac | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5833ac | 193 |
| expr_387 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5833ac | 194 |
| expr_389 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5833ac | 195 |
| expr_391 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5833ac | 196 |
| expr_393 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000310, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x5833b0 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5833b0 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_398 | StmtNode | store | 0x5833b4 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | store | 0x5833b4 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5833b4 | 201 |
| expr_403 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x94, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5833b4 | 202 |
| expr_405 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x96, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5833b4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5833b4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5833b4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x94, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5833b4 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x96, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5833b4 | 207 |
| expr_415 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5833b4 | 208 |
| expr_417 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5833b4 | 209 |
| expr_419 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5833b4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5833b4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5833b4 | 212 |
| expr_425 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000328, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | store | 0x5833b8 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5833b8 | 214 |
| expr_429 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x98, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5833b8 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5833b8 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x98, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5833b8 | 217 |
| expr_435 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5833b8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5833b8 | 219 |
| expr_439 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000338, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | store | 0x5833bc | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x100004b8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5833bc | 221 |
| expr_443 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5833bc | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5833bc | 223 |
| expr_447 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5833bc | 224 |
| expr_449 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5833bc | 225 |
| expr_451 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5833bc | 226 |
| expr_453 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5833bc | 227 |
| expr_455 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5833bc | 228 |
| expr_457 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5833bc | 229 |
| expr_459 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | store | 0x5833bc | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e8, 8), (unique, 0x100004bc, 4) | — | — |
| stmt_462 | StmtNode | store | 0x5833c0 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5833c0 | 232 |
| expr_465 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5833c0 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5833c0 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9d, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5833c0 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5833c8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5833c8 | 237 |
| expr_475 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5833c8 | 238 |
| expr_477 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x5833cc | 239 |
| expr_479 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x5833d0 | 240 |
| expr_481 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | branch | 0x5833d4 | 241 |
| expr_483 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x5833d4 | 242 |
| expr_485 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f8, 8), (unique, 0x10000500, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x5833d4 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5832b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5832b0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x5832b0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x5832b0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x5832b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 5 | 0x5832b0 | (unique, 0x100004f4, 4) = copy((ram, 0xcdc590, 4)) | (unique, 0x100004f4, 4) | (ram, 0xcdc590, 4) | inferred |
| 6 | 0x5832b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5832b4 | if ((unique, 0x31500, 1)) goto (ram, 0x583320, 1) |  | (ram, 0x583320, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5832c4 | (register, 0x108, 1) = int_equal((ram, 0xcdc590, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (ram, 0xcdc590, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x5832c8 | if ((register, 0x108, 1)) goto (ram, 0x583394, 1) |  | (ram, 0x583394, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5832cc | *((unique, 0x10000228, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (register, 0x5000, 4) | exact |
| 11 | 0x5832cc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 12 | 0x5832cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17, 4) | inferred |
| 13 | 0x5832cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19, 4) | inferred |
| 14 | 0x5832cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17, 4) | inferred |
| 15 | 0x5832cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 16 | 0x5832cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x17, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x17, 4) | inferred |
| 17 | 0x5832cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x19, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x19, 4) | inferred |
| 18 | 0x5832cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x5832cc | (unique, 0x10000050, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5832cc | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x5832cc | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5832cc | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5832cc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5832d0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 25 | 0x5832d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b, 4) | inferred |
| 26 | 0x5832d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 27 | 0x5832d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b, 4) | inferred |
| 28 | 0x5832d0 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x5832d0 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5832d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5832e0 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 32 | 0x5832e0 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5832e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5832e4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 35 | 0x5832e8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5832ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5832ec | (unique, 0x3b500, 8) = phi((unique, 0x10000508, 8), (unique, 0x10000510, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000508, 8), (unique, 0x10000510, 8) | inferred |
| 38 | 0x5832ec | (unique, 0x10000508, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000508, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x5832ec | (unique, 0x10000510, 8) = copy((unique, 0x10000538, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000538, 8) | inferred |
| 40 | 0x5832ec | (unique, 0x10000538, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000538, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x5832f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 42 | 0x5832f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x5832f0 | (unique, 0x10000258, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5832f0 | (unique, 0x10000260, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5832f0 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5832f0 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5832f0 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5832f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000390, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5832f4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x5832f4 | (unique, 0x10000270, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5832f4 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5832f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5832f8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x5832fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x583300 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x583304 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 57 | 0x583308 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x583308 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x58330c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x58330c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x583310 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x583314 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x583314 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6d, 4) | inferred |
| 64 | 0x583314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 65 | 0x583314 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6d, 4) | inferred |
| 66 | 0x583314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 67 | 0x58331c | branch((ram, 0x583404, 1)) |  | (ram, 0x583404, 1) | inferred |
| 68 | 0x583320 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 69 | 0x583320 | *((unique, 0x10000280, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (register, 0x5000, 4) | exact |
| 70 | 0x583320 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf1, 4) | inferred |
| 71 | 0x583320 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf3, 4) | inferred |
| 72 | 0x583320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 73 | 0x583320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 74 | 0x583320 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf1, 4) | inferred |
| 75 | 0x583320 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf3, 4) | inferred |
| 76 | 0x583320 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 77 | 0x583320 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 78 | 0x583320 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x583320 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x583320 | (unique, 0x10000288, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 81 | 0x583320 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 82 | 0x583324 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 83 | 0x583324 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 84 | 0x583324 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf5, 4) | inferred |
| 85 | 0x583324 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf7, 4) | inferred |
| 86 | 0x583324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 87 | 0x583324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 88 | 0x583324 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf5, 4) | inferred |
| 89 | 0x583324 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf7, 4) | inferred |
| 90 | 0x583324 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 91 | 0x583324 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 92 | 0x583324 | (unique, 0x10000298, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x583324 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x583324 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000298, 8), (const, 0x4, 8) | inferred |
| 95 | 0x583324 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 96 | 0x583328 | *((unique, 0x100002b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (register, 0x5000, 4) | exact |
| 97 | 0x583328 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 98 | 0x583328 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf9, 4) | inferred |
| 99 | 0x583328 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfb, 4) | inferred |
| 100 | 0x583328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 101 | 0x583328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 102 | 0x583328 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf9, 4) | inferred |
| 103 | 0x583328 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xfb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xfb, 4) | inferred |
| 104 | 0x583328 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 105 | 0x583328 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x583328 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 107 | 0x583328 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 108 | 0x583328 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x583328 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002c0, 8), (const, 0x4, 8) | inferred |
| 110 | 0x583338 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 111 | 0x583338 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 112 | 0x583338 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 113 | 0x58333c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 114 | 0x583340 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x583344 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 116 | 0x583344 | (unique, 0x3b500, 8) = phi((unique, 0x10000518, 8), (unique, 0x10000520, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000518, 8), (unique, 0x10000520, 8) | inferred |
| 117 | 0x583344 | (unique, 0x10000518, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000518, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x583344 | (unique, 0x10000520, 8) = copy((unique, 0x10000528, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000528, 8) | inferred |
| 119 | 0x583344 | (unique, 0x10000528, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000528, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x583348 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 121 | 0x583348 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x583348 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x583348 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x583348 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x583348 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x583348 | (unique, 0x10000458, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x583348 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d8, 8), (const, 0x4, 8) | inferred |
| 128 | 0x58334c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x58334c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x58334c | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 131 | 0x58334c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e8, 8), (const, 0x8, 8) | inferred |
| 132 | 0x583358 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 133 | 0x58335c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x583360 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x583364 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 136 | 0x583368 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x583368 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x58336c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x58336c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x583370 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x583374 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 142 | 0x583374 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 143 | 0x583374 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x150, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x150, 4) | inferred |
| 144 | 0x583374 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x152, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x152, 4) | inferred |
| 145 | 0x583374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 146 | 0x583374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 147 | 0x583374 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x150, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x150, 4) | inferred |
| 148 | 0x583374 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x152, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x152, 4) | inferred |
| 149 | 0x583374 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 150 | 0x583374 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 151 | 0x583384 | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 152 | 0x583384 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15a, 4) | inferred |
| 153 | 0x583384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 154 | 0x583384 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x15a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x15a, 4) | inferred |
| 155 | 0x583384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 156 | 0x583384 | (unique, 0x100004f0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004f0, 4) | (ram, 0xcdc558, 4) | inferred |
| 157 | 0x58338c | *((unique, 0xef00, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | exact |
| 158 | 0x58338c | *((unique, 0x73e00, 8)) = (unique, 0x100004f0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100004f0, 4) | exact |
| 159 | 0x58338c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x161, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x161, 4) | inferred |
| 160 | 0x58338c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x163, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x163, 4) | inferred |
| 161 | 0x58338c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x161, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x161, 4) | inferred |
| 162 | 0x58338c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x163, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x163, 4) | inferred |
| 163 | 0x58338c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x161, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x161, 4) | inferred |
| 164 | 0x58338c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x163, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x163, 4) | inferred |
| 165 | 0x58338c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 166 | 0x58338c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 167 | 0x583390 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x583390 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 169 | 0x583390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 170 | 0x583390 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 171 | 0x583394 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 172 | 0x583394 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 173 | 0x58339c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 174 | 0x58339c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 175 | 0x58339c | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 176 | 0x58339c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 177 | 0x5833a4 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 178 | 0x5833a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8a, 4) | inferred |
| 179 | 0x5833a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 180 | 0x5833a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8a, 4) | inferred |
| 181 | 0x5833a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 182 | 0x5833a8 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 183 | 0x5833a8 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5833a8 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5833a8 | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 186 | 0x5833a8 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5833a8 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x4, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x4, 8) | inferred |
| 188 | 0x5833a8 | (unique, 0x100004b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004b8, 4) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 189 | 0x5833a8 | (unique, 0x100004bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004bc, 4) | (const, 0x1b1, 4), (unique, 0x100004b0, 8) | exact |
| 190 | 0x5833ac | *((unique, 0xcb00, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | exact |
| 191 | 0x5833ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8f, 4) | inferred |
| 192 | 0x5833ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 193 | 0x5833ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8f, 4) | inferred |
| 194 | 0x5833ac | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 195 | 0x5833ac | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5833ac | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000310, 8), (const, 0x8, 8) | inferred |
| 197 | 0x5833b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x5833b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 199 | 0x5833b4 | *((unique, 0x10000320, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (register, 0x5000, 4) | exact |
| 200 | 0x5833b4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 201 | 0x5833b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x94, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x94, 4) | inferred |
| 202 | 0x5833b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x96, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x96, 4) | inferred |
| 203 | 0x5833b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 204 | 0x5833b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 205 | 0x5833b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x94, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x94, 4) | inferred |
| 206 | 0x5833b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x96, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x96, 4) | inferred |
| 207 | 0x5833b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 208 | 0x5833b4 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5833b4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 210 | 0x5833b4 | (unique, 0x10000320, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5833b4 | (unique, 0x10000328, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5833b4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000328, 8), (const, 0x4, 8) | inferred |
| 213 | 0x5833b8 | *((unique, 0xcb00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | exact |
| 214 | 0x5833b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x98, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x98, 4) | inferred |
| 215 | 0x5833b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 216 | 0x5833b8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x98, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x98, 4) | inferred |
| 217 | 0x5833b8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 218 | 0x5833b8 | (unique, 0x10000338, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5833b8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000338, 8), (const, 0x8, 8) | inferred |
| 220 | 0x5833bc | *((unique, 0x100004d0, 8)) = (unique, 0x100004b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x100004b8, 4) | exact |
| 221 | 0x5833bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9b, 4) | inferred |
| 222 | 0x5833bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 223 | 0x5833bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9b, 4) | inferred |
| 224 | 0x5833bc | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 225 | 0x5833bc | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5833bc | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5833bc | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 228 | 0x5833bc | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5833bc | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x4, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x4, 8) | inferred |
| 230 | 0x5833bc | *((unique, 0x100004e8, 8)) = (unique, 0x100004bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e8, 8), (unique, 0x100004bc, 4) | exact |
| 231 | 0x5833c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 232 | 0x5833c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9d, 4) | inferred |
| 233 | 0x5833c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 234 | 0x5833c0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9d, 4) | inferred |
| 235 | 0x5833c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 236 | 0x5833c8 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 237 | 0x5833c8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5833c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 239 | 0x5833cc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 240 | 0x5833d0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5833d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 242 | 0x5833d4 | (unique, 0x3b500, 8) = phi((unique, 0x100004f8, 8), (unique, 0x10000500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f8, 8), (unique, 0x10000500, 8) | inferred |
| 243 | 0x5833d4 | (unique, 0x100004f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f8, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x5833d4 | (unique, 0x10000500, 8) = copy((unique, 0x10000530, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000530, 8) | inferred |
| 245 | 0x5833d4 | (unique, 0x10000530, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000530, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x5833d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000470, 8) | exact |
| 247 | 0x5833d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 248 | 0x5833d8 | (unique, 0x10000350, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5833d8 | (unique, 0x10000358, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5833d8 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 251 | 0x5833d8 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5833d8 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5833d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000420, 8), (const, 0x4, 8) | inferred |
| 254 | 0x5833dc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x5833dc | (unique, 0x10000368, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5833dc | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5833dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 258 | 0x5833e0 | *((unique, 0xcb00, 8)) = (unique, 0x100004f4, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100004f4, 4) | exact |
| 259 | 0x5833e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd0, 4) | inferred |
| 260 | 0x5833e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 261 | 0x5833e0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd0, 4) | inferred |
| 262 | 0x5833e0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 263 | 0x5833e4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 264 | 0x5833e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 265 | 0x5833ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x5833f0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 267 | 0x5833f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x5833f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x5833f8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x5833f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x5833fc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 272 | 0x583400 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 273 | 0x583400 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xef, 4) | inferred |
| 274 | 0x583400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 275 | 0x583400 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xef, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xef, 4) | inferred |
| 276 | 0x583400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 277 | 0x583404 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 278 | 0x583404 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 279 | 0x583404 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 280 | 0x583404 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 281 | 0x583410 | *((register, 0x4000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xcdc558, 4) | exact |
| 282 | 0x583410 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7d, 4) | inferred |
| 283 | 0x583410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 284 | 0x583410 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7d, 4) | inferred |
| 285 | 0x583414 | return  |  | (const, 0x0, 8) | inferred |
| 286 | 0x583414 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 287 | 0x583414 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 288 | 0x583414 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5832b0\n0x5832b4"]
    BB1["Block 1\n0x583320\n0x583344"]
    BB2["Block 2\n0x583344\n0x583344"]
    BB3["Block 3\n0x583344\n0x583390"]
    BB4["Block 4\n0x5832b8\n0x5832c8"]
    BB5["Block 5\n0x583394\n0x5833d4"]
    BB6["Block 6\n0x5833d4\n0x5833d4"]
    BB7["Block 7\n0x5833d4\n0x583400"]
    BB8["Block 8\n0x5832cc\n0x5832ec"]
    BB9["Block 9\n0x5832ec\n0x5832ec"]
    BB10["Block 10\n0x5832ec\n0x58331c"]
    BB11["Block 11\n0x583404\n0x583414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5832b0 | 0x5832b4 | 0 | 2 |
| 1 | 0x583320 | 0x583344 | 1 | 2 |
| 2 | 0x583344 | 0x583344 | 1 | 1 |
| 3 | 0x583344 | 0x583390 | 2 | 0 |
| 4 | 0x5832b8 | 0x5832c8 | 1 | 2 |
| 5 | 0x583394 | 0x5833d4 | 1 | 2 |
| 6 | 0x5833d4 | 0x5833d4 | 1 | 1 |
| 7 | 0x5833d4 | 0x583400 | 2 | 1 |
| 8 | 0x5832cc | 0x5832ec | 1 | 2 |
| 9 | 0x5832ec | 0x5832ec | 1 | 1 |
| 10 | 0x5832ec | 0x58331c | 2 | 1 |
| 11 | 0x583404 | 0x583414 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5832b0\n0x5832b7"]
    BB1["Block 1\n0x5832b8\n0x5832cb"]
    BB2["Block 2\n0x5832cc\n0x58331f"]
    BB3["Block 3\n0x583320\n0x583393"]
    BB4["Block 4\n0x583394\n0x583403"]
    BB5["Block 5\n0x583404\n0x583417"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5832b0 | 0x5832b7 | 2 |
| 1 | 0x5832b8 | 0x5832cb | 5 |
| 2 | 0x5832cc | 0x58331f | 21 |
| 3 | 0x583320 | 0x583393 | 29 |
| 4 | 0x583394 | 0x583403 | 28 |
| 5 | 0x583404 | 0x583417 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 4 | 5 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000228, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000320, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100004d0, 8) |
| global_write | addr: (unique, 0x100004e8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPosition["SetPosition"]
    SetPosition_caller["SetPosition"]
    SetPosition_caller --> SetPosition
    Service_caller["Service"]
    Service_caller --> SetPosition
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetPosition
    CAESound_caller["CAESound"]
    CAESound_caller --> SetPosition
    Initialise_caller["Initialise"]
    Initialise_caller --> SetPosition
    SoundHasFinished_caller["SoundHasFinished"]
    SoundHasFinished_caller --> SetPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPosition` | `CAESound` | `0x3267f0` |
| `Service` | `CAESoundManager` | `0x583e18` |
| `UpdateParameters` | `CAESound` | `0x583890` |
| `CAESound` | `CAESound` | `0x5831fc` |
| `Initialise` | `CAESound` | `0x5836d4` |
| `SoundHasFinished` | `CAESound` | `0x583ad0` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9444a8` | — | — | DATA | No | Yes |
| `0x3267fc` | CAESound::SetPosition | CAESound | COMPUTED_CALL | Yes | Yes |
| `0x876c70` | — | — | INDIRECTION | No | Yes |
| `0x8c8e80` | — | — | DATA | No | Yes |
| `0x583258` | CAESound::CAESound | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583778` | CAESound::Initialise | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5838d4` | CAESound::UpdateParameters | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583b10` | CAESound::SoundHasFinished | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584224` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

