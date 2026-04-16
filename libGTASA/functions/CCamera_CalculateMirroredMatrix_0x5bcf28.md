# Function: `CalculateMirroredMatrix`

> **Qualified Name:** `CCamera::CalculateMirroredMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bcf28` |
| **Signature** | `void CalculateMirroredMatrix(CCamera * this, CVector MirrorNormal, float MirrorV, CMatrix * pMat, CMatrix * pResult)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x5bcf28` .. `0x5bcfd3` |

## Function Metadata

**Comment:**

Camera.cpp:13301
DWARF DIE: 9819e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CalculateMirroredMatrix(CCamera * this, CVector MirrorNormal, float MirrorV, CMatrix * pMat, CMatrix * pResult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bcf28
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CalculateMirroredMatrix(CCamera * this, CVector MirrorNormal, float MirrorV, CMatrix * pMat, CMatrix * pResult)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13301
   DWARF DIE: 9819e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CalculateMirroredMatrix(CCamera * this, CVector MirrorNormal,
   float MirrorV, CMatrix * pMat, CMatrix * pResult) */

void __thiscall
CCamera::CalculateMirroredMatrix
          (CCamera *this,CVector MirrorNormal,float MirrorV,CMatrix *pMat,CMatrix *pResult)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = MirrorNormal.super_RwV3d.z;
  fVar2 = MirrorNormal.super_RwV3d.y;
  fVar1 = MirrorNormal.super_RwV3d.x;
                    /* Unresolved local var: float DistanceOut@[???]
                       Unresolved local var: CVector NewCameraPos@[???]
                       Unresolved local var: float InMirrorDir@[???]
                       Unresolved local var: CVector NewAt@[???]
                       Unresolved local var: float InMirrorDirUp@[???]
                       Unresolved local var: CVector NewUp@[???]
                       Unresolved local var: CVector CamPos@[???]
                       Unresolved local var: CVector OldAt@[???]
                       Unresolved local var: CVector OldUp@[???] */
  fVar5 = pMat->ty;
  fVar6 = pMat->tz;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar4 = (fVar2 * fVar5 + pMat->tx * fVar1 + fVar6 * fVar3) - MirrorV;
  fVar4 = fVar4 + fVar4;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pResult->tx = pMat->tx - fVar4 * fVar1;
  pResult->ty = fVar5 - fVar4 * fVar2;
  pResult->tz = fVar6 - fVar4 * fVar3;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = fVar2 * pMat->yy + pMat->xy * fVar1 + pMat->zy * fVar3;
  fVar6 = fVar6 + fVar6;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar5 = pMat->xy - fVar6 * fVar1;
  fVar4 = pMat->yy - fVar6 * fVar2;
  fVar6 = pMat->zy - fVar6 * fVar3;
  pResult->xy = fVar5;
  pResult->yy = fVar4;
  pResult->zy = fVar6;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar7 = fVar2 * pMat->yz + pMat->xz * fVar1 + pMat->zz * fVar3;
  fVar7 = fVar7 + fVar7;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar1 = pMat->xz - fVar7 * fVar1;
  fVar2 = pMat->yz - fVar7 * fVar2;
  fVar3 = pMat->zz - fVar7 * fVar3;
  pResult->xz = fVar1;
  pResult->yz = fVar2;
  pResult->zz = fVar3;
  pResult->xx = fVar6 * fVar2 - fVar4 * fVar3;
  pResult->yx = fVar5 * fVar3 - fVar6 * fVar1;
  pResult->zx = fVar1 * fVar4 - fVar5 * fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bcf28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x5bcf28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5bcf28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5bcf28` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5bcf28` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5bcf28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bcf28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bcf2c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5bcf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bcf30` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 10 | `0x5bcf34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x5bcf34` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x5bcf38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 13 | `0x5bcf38` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x5bcf3c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 15 | `0x5bcf40` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 16 | `0x5bcf44` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x5bcf44` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 18 | `0x5bcf48` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 19 | `0x5bcf48` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 20 | `0x5bcf4c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 21 | `0x5bcf4c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 22 | `0x5bcf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 23 | `0x5bcf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 24 | `0x5bcf50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5bcf50` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5bcf54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 27 | `0x5bcf54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bcf58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x5bcf58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x5bcf58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bcf58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bcf5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5bcf5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bcf60` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 35 | `0x5bcf64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x5bcf64` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x5bcf68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 38 | `0x5bcf68` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x5bcf6c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 40 | `0x5bcf70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x5bcf70` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 42 | `0x5bcf74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 43 | `0x5bcf74` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 44 | `0x5bcf78` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 45 | `0x5bcf78` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 46 | `0x5bcf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 47 | `0x5bcf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 48 | `0x5bcf7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bcf7c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5bcf80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 51 | `0x5bcf80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5bcf84` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 53 | `0x5bcf84` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x5bcf84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5bcf84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5bcf88` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x5bcf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bcf8c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 59 | `0x5bcf90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x5bcf90` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x5bcf94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 62 | `0x5bcf94` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x5bcf98` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point addition |
| 64 | `0x5bcf9c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x5bcf9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 66 | `0x5bcfa0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 67 | `0x5bcfa0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 68 | `0x5bcfa4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 69 | `0x5bcfa4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 70 | `0x5bcfa8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x5bcfac` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x5bcfb0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x5bcfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x5bcfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 75 | `0x5bcfb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5bcfb4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5bcfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 78 | `0x5bcfb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5bcfbc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x5bcfbc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 81 | `0x5bcfc0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 82 | `0x5bcfc0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 83 | `0x5bcfc4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 84 | `0x5bcfc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 85 | `0x5bcfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5020, 4)` | Store value to memory address |
| 86 | `0x5bcfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 87 | `0x5bcfc8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5bcfc8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5bcfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x5bcfcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5bcfd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | ? | — | 7 | 40 | 33 |
| fVar5 | (register, 0x5080, 4) | ? | — | 82 | 158 | 76 |
| fVar4 | (register, 0x5060, 4) | ? | — | 32 | 41 | 9 |
| fVar4 | (register, 0x5060, 4) | ? | — | 27 | 32 | 5 |
| fVar4 | (register, 0x5060, 4) | ? | — | 84 | 164 | 80 |
| MirrorNormal | (VARIABLE, 0x0, 12) | ? | — | 178 | 181 | 3 |
| fVar7 | (register, 0x5220, 4) | ? | — | 120 | 129 | 9 |
| fVar7 | (register, 0x5220, 4) | ? | — | 119 | 120 | 1 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 86 | 152 | 66 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 13 | 42 | 29 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 76 | 85 | 9 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 75 | 76 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 23 | 181 | 158 |
| fVar1 | (register, 0x5000, 4) | ? | — | 126 | 164 | 38 |
| pMat | (register, 0x4008, 8) | ? | — | 182 | 196 | 14 |
| MirrorV | (register, 0x5060, 4) | ? | — | 27 | 27 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar3 | (register, 0x5040, 4) | ? | — | 25 | 178 | 153 |
| fVar3 | (register, 0x5040, 4) | ? | — | 130 | 158 | 28 |
| fVar2 | (register, 0x5020, 4) | ? | — | 18 | 180 | 162 |
| fVar2 | (register, 0x5020, 4) | ? | — | 128 | 152 | 24 |
| pResult | (register, 0x4010, 8) | ? | — | 185 | 202 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MirrorNormal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pMat | CMatrix * | 1 |
| MirrorV | float | 1 |
| this | CCamera * | 1 |
| pResult | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 97

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bcf28 | — |
| stmt_0 | StmtNode | load | 0x5bcf28 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5bcf28 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bcf28 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bcf28 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bcf28 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bcf28 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bcf28 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5bcf2c | 7 |
| expr_15 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bcf2c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bcf30 | 9 |
| expr_19 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bcf34 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bcf34 | 11 |
| expr_23 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bcf38 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bcf38 | 13 |
| expr_27 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bcf3c | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bcf40 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bcf44 | 16 |
| expr_33 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bcf44 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bcf48 | 18 |
| expr_37 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bcf48 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bcf4c | 20 |
| expr_41 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bcf4c | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x5bcf50 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5bcf50 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bcf50 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bcf50 | 25 |
| expr_51 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0x34, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5bcf54 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bcf54 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5bcf58 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5bcf58 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bcf58 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bcf58 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5bcf5c | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bcf5c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bcf60 | 34 |
| expr_69 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bcf64 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bcf64 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bcf68 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bcf68 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bcf6c | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bcf70 | 40 |
| expr_81 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bcf70 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bcf74 | 42 |
| expr_85 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bcf74 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bcf78 | 44 |
| expr_89 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bcf78 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5bcf7c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | store | 0x5bcf7c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bcf7c | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bcf7c | 49 |
| expr_99 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5bcf80 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bcf80 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5bcf84 | 52 |
| expr_105 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5bcf84 | 53 |
| expr_107 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bcf84 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bcf84 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5bcf88 | 56 |
| expr_113 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bcf88 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bcf8c | 58 |
| expr_117 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bcf90 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bcf90 | 60 |
| expr_121 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bcf94 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bcf94 | 62 |
| expr_125 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bcf98 | 63 |
| expr_127 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bcf9c | 64 |
| expr_129 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bcf9c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bcfa0 | 66 |
| expr_133 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bcfa0 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bcfa4 | 68 |
| expr_137 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bcfa4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x190f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bcfa8 | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bcfac | 71 |
| expr_143 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bcfb0 | 72 |
| expr_145 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | store | 0x5bcfb4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | store | 0x5bcfb4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bcfb4 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bcfb4 | 76 |
| expr_153 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0x24, 8) | — | — |
| stmt_154 | StmtNode | store | 0x5bcfb8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bcfb8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bcfbc | 79 |
| expr_159 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bcfbc | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bcfc0 | 81 |
| expr_163 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bcfc0 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bcfc4 | 83 |
| expr_167 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bcfc4 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_170 | StmtNode | store | 0x5bcfc8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | store | 0x5bcfc8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bcfc8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000098, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bcfc8 | 88 |
| expr_177 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5bcfcc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bcfcc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | return | 0x5bcfd0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bcf28 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x5bcf28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5bcf28 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x5bcf28 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x5bcf28 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x5bcf28 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 6 | 0x5bcf28 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 7 | 0x5bcf2c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5bcf2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 9 | 0x5bcf30 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 10 | 0x5bcf34 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x5bcf34 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x5bcf38 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x5bcf38 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x5bcf3c | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x5bcf40 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x5bcf44 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x5bcf44 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 18 | 0x5bcf48 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x5bcf48 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 20 | 0x5bcf4c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x5bcf4c | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 22 | 0x5bcf50 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 23 | 0x5bcf50 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 24 | 0x5bcf50 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 25 | 0x5bcf50 | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x34, 8) | inferred |
| 26 | 0x5bcf54 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 27 | 0x5bcf54 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x38, 8) | inferred |
| 28 | 0x5bcf58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x5bcf58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x5bcf58 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 31 | 0x5bcf58 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 32 | 0x5bcf5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5bcf5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 34 | 0x5bcf60 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x5bcf64 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x5bcf64 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x5bcf68 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x5bcf68 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x5bcf6c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 40 | 0x5bcf70 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5bcf70 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 42 | 0x5bcf74 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x5bcf74 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 44 | 0x5bcf78 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x5bcf78 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 46 | 0x5bcf7c | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 47 | 0x5bcf7c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 48 | 0x5bcf7c | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 49 | 0x5bcf7c | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 50 | 0x5bcf80 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 51 | 0x5bcf80 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 52 | 0x5bcf84 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 53 | 0x5bcf84 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x5bcf84 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 55 | 0x5bcf84 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 56 | 0x5bcf88 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x5bcf88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 58 | 0x5bcf8c | (register, 0x5220, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 59 | 0x5bcf90 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x5bcf90 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x5bcf94 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x5bcf94 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x5bcf98 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 64 | 0x5bcf9c | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x5bcf9c | (register, 0x5000, 4) = float_sub((register, 0x50e0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x190f00, 4) | inferred |
| 66 | 0x5bcfa0 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x5bcfa0 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 68 | 0x5bcfa4 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x5bcfa4 | (register, 0x5040, 4) = float_sub((register, 0x5200, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x190f00, 4) | inferred |
| 70 | 0x5bcfa8 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x5bcfac | (register, 0x50e0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x5bcfb0 | (register, 0x5200, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x5bcfb4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 74 | 0x5bcfb4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 75 | 0x5bcfb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 76 | 0x5bcfb4 | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 77 | 0x5bcfb8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 78 | 0x5bcfb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 79 | 0x5bcfbc | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x5bcfbc | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 81 | 0x5bcfc0 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x5bcfc0 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 83 | 0x5bcfc4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x5bcfc4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 85 | 0x5bcfc8 | *((unique, 0x10000098, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5020, 4) | exact |
| 86 | 0x5bcfc8 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 87 | 0x5bcfc8 | (unique, 0x10000098, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5bcfc8 | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5bcfcc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x5bcfcc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5bcfd0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bcf28\n0x5bcfd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bcf28 | 0x5bcfd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bcf28\n0x5bcfd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bcf28 | 0x5bcfd3 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MirrorNormal | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pMat | CMatrix * |
| parameter | MirrorV | float |
| parameter | this | CCamera * |
| parameter | pResult | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d88` | — | — | INDIRECTION | No | Yes |
| `0x8cd748` | — | — | DATA | No | Yes |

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
