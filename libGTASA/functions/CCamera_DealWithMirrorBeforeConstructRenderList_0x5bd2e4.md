# Function: `DealWithMirrorBeforeConstructRenderList`

> **Qualified Name:** `CCamera::DealWithMirrorBeforeConstructRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd2e4` |
| **Signature** | `void DealWithMirrorBeforeConstructRenderList(CCamera * this, bool bMirrorActive, CVector MirrorNormal, float MirrorV, CMatrix * pMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x5bd2e4` .. `0x5bd413` |

## Function Metadata

**Comment:**

Camera.cpp:13377
DWARF DIE: 9820ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DealWithMirrorBeforeConstructRenderList(CCamera * this, bool bMirrorActive, CVector MirrorNormal, float MirrorV, CMatrix * pMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bd2e4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void DealWithMirrorBeforeConstructRenderList(CCamera * this, bool bMirrorActive, CVector MirrorNormal, float MirrorV, CMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Invert @ 0x32e9b0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 * TYPE: bool | bool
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13377
   DWARF DIE: 9820ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DealWithMirrorBeforeConstructRenderList(CCamera * this, bool
   bMirrorActive, CVector MirrorNormal, float MirrorV, CMatrix * pMatrix) */

void __thiscall
CCamera::DealWithMirrorBeforeConstructRenderList
          (CCamera *this,bool bMirrorActive,CVector MirrorNormal,float MirrorV,CMatrix *pMatrix)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CMatrix CStack_70;
  
  fVar3 = MirrorNormal.super_RwV3d.z;
  fVar2 = MirrorNormal.super_RwV3d.y;
  fVar1 = MirrorNormal.super_RwV3d.x;
  this->m_bMirrorActive = bMirrorActive;
  if (bMirrorActive) {
    if (pMatrix == (CMatrix *)0x0) {
                    /* Begin: inline void CalculateMirroredMatrix(CCamera * this, CVector
                       MirrorNormal, float MirrorV, CMatrix * pMat, CMatrix * pResult)
                       Unresolved local var: float DistanceOut@[???]
                       Unresolved local var: float InMirrorDir@[???]
                       Unresolved local var: CVector NewAt@[???]
                       Unresolved local var: float InMirrorDirUp@[???]
                       Unresolved local var: CVector NewUp@[???]
                       Unresolved local var: CVector NewCameraPos@[???] */
      fVar6 = (this->m_cameraMatrix).ty;
      fVar5 = (this->m_cameraMatrix).tx;
      fVar7 = (this->m_cameraMatrix).tz;
      fVar9 = (this->m_cameraMatrix).yy;
      fVar8 = (this->m_cameraMatrix).xy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar10 = (this->m_cameraMatrix).zy;
      fVar12 = (this->m_cameraMatrix).yz;
      fVar4 = (fVar2 * fVar6 + fVar5 * fVar1 + fVar7 * fVar3) - MirrorV;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar11 = (this->m_cameraMatrix).xz;
      fVar13 = (this->m_cameraMatrix).zz;
      fVar14 = fVar2 * fVar9 + fVar8 * fVar1 + fVar10 * fVar3;
      fVar14 = fVar14 + fVar14;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar8 = fVar8 - fVar14 * fVar1;
      fVar9 = fVar9 - fVar14 * fVar2;
      fVar10 = fVar10 - fVar14 * fVar3;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar14 = fVar2 * fVar12 + fVar11 * fVar1 + fVar13 * fVar3;
      fVar14 = fVar14 + fVar14;
      fVar4 = fVar4 + fVar4;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar11 = fVar11 - fVar14 * fVar1;
      fVar12 = fVar12 - fVar14 * fVar2;
      fVar13 = fVar13 - fVar14 * fVar3;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      (this->m_matMirror).tx = fVar5 - fVar4 * fVar1;
      (this->m_matMirror).ty = fVar6 - fVar4 * fVar2;
      (this->m_matMirror).tz = fVar7 - fVar4 * fVar3;
      (this->m_matMirror).xy = fVar8;
      (this->m_matMirror).yy = fVar9;
      (this->m_matMirror).zy = fVar10;
      (this->m_matMirror).xz = fVar11;
      (this->m_matMirror).yz = fVar12;
      (this->m_matMirror).zz = fVar13;
      (this->m_matMirror).xx = fVar10 * fVar12 - fVar9 * fVar13;
      (this->m_matMirror).yx = fVar8 * fVar13 - fVar10 * fVar11;
      (this->m_matMirror).zx = fVar9 * fVar11 - fVar8 * fVar12;
    }
    else {
      CMatrix::operator=(&this->m_matMirror,pMatrix);
    }
    Invert(&CStack_70,&this->m_matMirror);
    CMatrix::operator=(&this->m_matMirrorInverse,&CStack_70);
    CMatrix::~CMatrix(&CStack_70);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd2e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5bd2e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5bd2e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5bd2e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bd2e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bd2e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bd2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 7 | `0x5bd2fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bd300` | **CBRANCH** | `` | `(ram, 0x5bd404, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5bd304` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5bd304` | **CBRANCH** | `` | `(ram, 0x5bd31c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5bd308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bd314` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 13 | `0x5bd318` | **BRANCH** | `` | `(ram, 0x5bd3e4, 1)` | Unconditional jump to target address |
| 14 | `0x5bd31c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5bd31c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bd31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bd320` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x5bd320` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bd320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bd324` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5bd324` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bd324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bd328` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5bd328` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5bd328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5bd32c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5bd32c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bd32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bd330` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 30 | `0x5bd334` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5bd334` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bd334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5bd338` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x5bd338` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5bd33c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x5bd33c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x5bd340` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x5bd340` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bd340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bd344` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 41 | `0x5bd348` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 42 | `0x5bd34c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5bd34c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bd34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5bd350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x5bd350` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x5bd354` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x5bd354` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bd354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5bd358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 51 | `0x5bd358` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x5bd35c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 53 | `0x5bd360` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x5bd360` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 55 | `0x5bd364` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x5bd364` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 57 | `0x5bd368` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 58 | `0x5bd368` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 59 | `0x5bd36c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 60 | `0x5bd370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x5bd370` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x5bd374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 63 | `0x5bd374` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x5bd378` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 65 | `0x5bd37c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 66 | `0x5bd380` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x5bd380` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 68 | `0x5bd384` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 69 | `0x5bd384` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 70 | `0x5bd388` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x5bd388` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 72 | `0x5bd38c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x5bd38c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 74 | `0x5bd390` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x5bd390` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 76 | `0x5bd394` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 77 | `0x5bd394` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 78 | `0x5bd398` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 79 | `0x5bd39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 80 | `0x5bd39c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5bd39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5bd3a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 83 | `0x5bd3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 84 | `0x5bd3a4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5bd3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5bd3a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 87 | `0x5bd3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 88 | `0x5bd3b0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5bd3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5bd3b4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 91 | `0x5bd3b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 92 | `0x5bd3b8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 93 | `0x5bd3b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 94 | `0x5bd3bc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 95 | `0x5bd3bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 96 | `0x5bd3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 97 | `0x5bd3c0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5bd3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5bd3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 100 | `0x5bd3c4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5bd3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5bd3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 103 | `0x5bd3c8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5bd3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5bd3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4)` | Store value to memory address |
| 106 | `0x5bd3cc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5bd3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5bd3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 109 | `0x5bd3d0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5bd3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5bd3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4)` | Store value to memory address |
| 112 | `0x5bd3d4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5bd3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000170, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5bd3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5040, 4)` | Store value to memory address |
| 115 | `0x5bd3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5bd3d8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5bd3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x5bd3dc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5bd3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5bd3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 121 | `0x5bd3e0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5bd3e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5bd3e4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5bd3ec` | **CALL** | `` | `(ram, 0x32e9b0, 8), (register, 0x8, 8), (register, 0x40a0, 8)` | Direct function call |
| 125 | `0x5bd3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xab0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5bd3f8` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 127 | `0x5bd400` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 128 | `0x5bd410` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 809 | 854 | 45 |
| fVar3 | (register, 0x5040, 4) | ? | — | 126 | 275 | 149 |
| fVar4 | (register, 0x5060, 4) | ? | — | 185 | 200 | 15 |
| fVar4 | (register, 0x5060, 4) | ? | — | 134 | 185 | 51 |
| fVar1 | (register, 0x5000, 4) | ? | — | 124 | 278 | 154 |
| fVar2 | (register, 0x5020, 4) | ? | — | 113 | 277 | 164 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 96 | 201 | 105 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 166 | 249 | 83 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 108 | 166 | 58 |
| fVar5 | (register, 0x5080, 4) | ? | — | 90 | 197 | 107 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 84 | 199 | 115 |
| bMirrorActive | (register, 0x4008, 1) | ? | — | 25 | 30 | 5 |
| fVar11 | (register, 0x5240, 4) | ? | — | 191 | 255 | 64 |
| fVar11 | (register, 0x5240, 4) | ? | — | 145 | 191 | 46 |
| fVar12 | (register, 0x5260, 4) | ? | — | 193 | 257 | 64 |
| fVar12 | (register, 0x5260, 4) | ? | — | 129 | 193 | 64 |
| MirrorV | (register, 0x5060, 4) | ? | — | 134 | 134 | 0 |
| fVar9 | (register, 0x5200, 4) | ? | — | 168 | 251 | 83 |
| fVar9 | (register, 0x5200, 4) | ? | — | 102 | 168 | 66 |
| MirrorNormal | (VARIABLE, 0x0, 12) | ? | — | 275 | 278 | 3 |
| fVar10 | (register, 0x5220, 4) | ? | — | 170 | 253 | 83 |
| fVar10 | (register, 0x5220, 4) | ? | — | 119 | 170 | 51 |
| pMatrix | (register, 0x4010, 8) | ? | — | 31 | 43 | 12 |
| fVar13 | (register, 0x5280, 4) | ? | — | 195 | 259 | 64 |
| fVar13 | (register, 0x5280, 4) | ? | — | 153 | 195 | 42 |
| fVar14 | (register, 0x52a0, 4) | ? | — | 160 | 169 | 9 |
| fVar14 | (register, 0x52a0, 4) | ? | — | 159 | 160 | 1 |
| fVar14 | (register, 0x52a0, 4) | ? | — | 180 | 194 | 14 |
| fVar14 | (register, 0x52a0, 4) | ? | — | 179 | 180 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| bMirrorActive | bool | 1 |
| MirrorV | float | 1 |
| MirrorNormal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pMatrix | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 126

## Decompiler AST

Nodes: 265 | Edges: 264

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bd2e4 | — |
| block_1 | BlockNode | B1 | 0x5bd304 | — |
| block_2 | BlockNode | B2 | 0x5bd31c | — |
| block_3 | BlockNode | B3 | 0x5bd308 | — |
| block_4 | BlockNode | B4 | 0x5bd3e4 | — |
| block_5 | BlockNode | B5 | 0x5bd404 | — |
| stmt_0 | StmtNode | assignment | 0x5bd2e4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bd2e4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bd2e4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bd2e4 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bd2e4 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bd2e4 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5bd2fc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bd2fc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5bd300 | 8 |
| expr_17 | ExprNode | None (ram, 0x5bd404, 1), (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bd304 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5bd304 | 10 |
| expr_21 | ExprNode | None (ram, 0x5bd31c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bd308 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5bd314 | 12 |
| expr_25 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5bd318 | 13 |
| expr_27 | ExprNode | None (ram, 0x5bd3e4, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5bd31c | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bd31c | 15 |
| expr_31 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bd31c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5bd320 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bd320 | 18 |
| expr_37 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bd320 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5bd324 | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bd324 | 21 |
| expr_43 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bd324 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5bd328 | 23 |
| expr_47 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bd328 | 24 |
| expr_49 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bd328 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5bd32c | 26 |
| expr_53 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bd32c | 27 |
| expr_55 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bd32c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bd330 | 29 |
| expr_59 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5bd334 | 30 |
| expr_61 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bd334 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bd334 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bd338 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bd338 | 34 |
| expr_69 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bd33c | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bd33c | 36 |
| expr_73 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | load | 0x5bd340 | 37 |
| expr_75 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bd340 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bd340 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bd344 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x52a0, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bd348 | 41 |
| expr_83 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_84 | StmtNode | load | 0x5bd34c | 42 |
| expr_85 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bd34c | 43 |
| expr_87 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bd34c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bd350 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bd350 | 46 |
| expr_93 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | load | 0x5bd354 | 47 |
| expr_95 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bd354 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bd354 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bd358 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bd358 | 51 |
| expr_103 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bd35c | 52 |
| expr_105 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bd360 | 53 |
| expr_107 | ExprNode | (unique, 0x190f00, 4) (register, 0x52a0, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bd360 | 54 |
| expr_109 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bd364 | 55 |
| expr_111 | ExprNode | (unique, 0x190f00, 4) (register, 0x52a0, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bd364 | 56 |
| expr_113 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x190f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bd368 | 57 |
| expr_115 | ExprNode | (unique, 0x190f00, 4) (register, 0x52a0, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bd368 | 58 |
| expr_117 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x190f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bd36c | 59 |
| expr_119 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (register, 0x5260, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bd370 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bd370 | 61 |
| expr_123 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bd374 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bd374 | 63 |
| expr_127 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bd378 | 64 |
| expr_129 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bd37c | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bd380 | 66 |
| expr_133 | ExprNode | (unique, 0x190f00, 4) (register, 0x52a0, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bd380 | 67 |
| expr_135 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x190f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bd384 | 68 |
| expr_137 | ExprNode | (unique, 0x190f00, 4) (register, 0x52a0, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bd384 | 69 |
| expr_139 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x190f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bd388 | 70 |
| expr_141 | ExprNode | (unique, 0x190f00, 4) (register, 0x52a0, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bd388 | 71 |
| expr_143 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x190f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bd38c | 72 |
| expr_145 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bd38c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bd390 | 74 |
| expr_149 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bd390 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bd394 | 76 |
| expr_153 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bd394 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bd398 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (register, 0x5280, 4) | — | — |
| stmt_158 | StmtNode | store | 0x5bd39c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bd39c | 80 |
| expr_161 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bd39c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bd3a0 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_166 | StmtNode | store | 0x5bd3a4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bd3a4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bd3a4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x34, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bd3a8 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (register, 0x5260, 4) | — | — |
| stmt_174 | StmtNode | store | 0x5bd3b0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bd3b0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bd3b0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bd3b4 | 90 |
| expr_181 | ExprNode | (unique, 0x199c00, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bd3b4 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bd3b8 | 92 |
| expr_185 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x5280, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bd3b8 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bd3bc | 94 |
| expr_189 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5240, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bd3bc | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | store | 0x5bd3c0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bd3c0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bd3c0 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5bd3c4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bd3c4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5bd3c4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5bd3c8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bd3c8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bd3c8 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | store | 0x5bd3cc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5bd3cc | 106 |
| expr_213 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bd3cc | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | store | 0x5bd3d0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bd3d0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5bd3d0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x24, 8) | — | — |
| stmt_222 | StmtNode | store | 0x5bd3d4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5bd3d4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bd3d4 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000170, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5bd3d8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5bd3d8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5bd3d8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000188, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x5bd3dc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bd3dc | 118 |
| expr_237 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5bd3dc | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x5bd3e0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5bd3e0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bd3e0 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5bd3e4 | 123 |
| expr_247 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_248 | StmtNode | call | 0x5bd3ec | 124 |
| expr_249 | ExprNode | None (ram, 0x32e9b0, 8), (register, 0x8, 8), (register, 0x40a0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5bd3f0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xab0, 8) | — | — |
| stmt_252 | StmtNode | call | 0x5bd3f8 | 126 |
| expr_253 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x5bd400 | 127 |
| expr_255 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_256 | StmtNode | return | 0x5bd410 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bd2e4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5bd2e4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5bd2e4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5bd2e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x5bd2e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x5bd2e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 6 | 0x5bd2fc | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 7 | 0x5bd2fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 8 | 0x5bd300 | if ((register, 0x4008, 1)) goto (ram, 0x5bd404, 1) |  | (ram, 0x5bd404, 1), (register, 0x4008, 1) | inferred |
| 9 | 0x5bd304 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5bd304 | if ((unique, 0x31600, 1)) goto (ram, 0x5bd31c, 1) |  | (ram, 0x5bd31c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5bd308 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 12 | 0x5bd314 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x5bd318 | branch((ram, 0x5bd3e4, 1)) |  | (ram, 0x5bd3e4, 1) | inferred |
| 14 | 0x5bd31c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5bd31c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 16 | 0x5bd31c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x34, 8) | inferred |
| 17 | 0x5bd320 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x5bd320 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 19 | 0x5bd320 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x30, 8) | inferred |
| 20 | 0x5bd324 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5bd324 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 22 | 0x5bd324 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x38, 8) | inferred |
| 23 | 0x5bd328 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5bd328 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 25 | 0x5bd328 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x14, 8) | inferred |
| 26 | 0x5bd32c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5bd32c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 28 | 0x5bd32c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5bd330 | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 30 | 0x5bd334 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5bd334 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 32 | 0x5bd334 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x18, 8) | inferred |
| 33 | 0x5bd338 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x5bd338 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5bd33c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x5bd33c | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x5bd340 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x5bd340 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 39 | 0x5bd340 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x24, 8) | inferred |
| 40 | 0x5bd344 | (register, 0x5060, 4) = float_sub((register, 0x52a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x52a0, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x5bd348 | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 42 | 0x5bd34c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5bd34c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 44 | 0x5bd34c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x20, 8) | inferred |
| 45 | 0x5bd350 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x5bd350 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x5bd354 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x5bd354 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 49 | 0x5bd354 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x28, 8) | inferred |
| 50 | 0x5bd358 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x5bd358 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x5bd35c | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 53 | 0x5bd360 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x5bd360 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x190f00, 4) | inferred |
| 55 | 0x5bd364 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x5bd364 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x190f00, 4) | inferred |
| 57 | 0x5bd368 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x5bd368 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (unique, 0x190f00, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x190f00, 4) | inferred |
| 59 | 0x5bd36c | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (register, 0x5260, 4) | inferred |
| 60 | 0x5bd370 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x5bd370 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x5bd374 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x5bd374 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x5bd378 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 65 | 0x5bd37c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x5bd380 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x5bd380 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 68 | 0x5bd384 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x5bd384 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 70 | 0x5bd388 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x5bd388 | (register, 0x5280, 4) = float_sub((register, 0x5280, 4), (unique, 0x190f00, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x190f00, 4) | inferred |
| 72 | 0x5bd38c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x5bd38c | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 74 | 0x5bd390 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x5bd390 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 76 | 0x5bd394 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x5bd394 | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 78 | 0x5bd398 | (register, 0x5060, 4) = float_mult((register, 0x5200, 4), (register, 0x5280, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5280, 4) | inferred |
| 79 | 0x5bd39c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 80 | 0x5bd39c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 81 | 0x5bd39c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x30, 8) | inferred |
| 82 | 0x5bd3a0 | (register, 0x5000, 4) = float_mult((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 83 | 0x5bd3a4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 84 | 0x5bd3a4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 85 | 0x5bd3a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x34, 8) | inferred |
| 86 | 0x5bd3a8 | (register, 0x5020, 4) = float_mult((register, 0x50e0, 4), (register, 0x5260, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x5260, 4) | inferred |
| 87 | 0x5bd3b0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 88 | 0x5bd3b0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 89 | 0x5bd3b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x38, 8) | inferred |
| 90 | 0x5bd3b4 | (unique, 0x199c00, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (unique, 0x199c00, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 91 | 0x5bd3b4 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x5bd3b8 | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5280, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x5280, 4) | inferred |
| 93 | 0x5bd3b8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x5bd3bc | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5240, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 95 | 0x5bd3bc | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x5bd3c0 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 97 | 0x5bd3c0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 98 | 0x5bd3c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x10, 8) | inferred |
| 99 | 0x5bd3c4 | *((unique, 0xc000, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | exact |
| 100 | 0x5bd3c4 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 101 | 0x5bd3c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x14, 8) | inferred |
| 102 | 0x5bd3c8 | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 103 | 0x5bd3c8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 104 | 0x5bd3c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x18, 8) | inferred |
| 105 | 0x5bd3cc | *((unique, 0xc000, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4) | exact |
| 106 | 0x5bd3cc | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 107 | 0x5bd3cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x20, 8) | inferred |
| 108 | 0x5bd3d0 | *((unique, 0xc000, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4) | exact |
| 109 | 0x5bd3d0 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 110 | 0x5bd3d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x24, 8) | inferred |
| 111 | 0x5bd3d4 | *((unique, 0xc000, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4) | exact |
| 112 | 0x5bd3d4 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 113 | 0x5bd3d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000170, 8), (const, 0x28, 8) | inferred |
| 114 | 0x5bd3d8 | *((unique, 0x10000188, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5040, 4) | exact |
| 115 | 0x5bd3d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 116 | 0x5bd3d8 | (unique, 0x10000188, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5bd3dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x5bd3dc | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 119 | 0x5bd3dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 120 | 0x5bd3e0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 121 | 0x5bd3e0 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 122 | 0x5bd3e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | inferred |
| 123 | 0x5bd3e4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 124 | 0x5bd3ec | (ram, 0x32e9b0, 8)((register, 0x8, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e9b0, 8), (register, 0x8, 8), (register, 0x40a0, 8) | inferred |
| 125 | 0x5bd3f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xab0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xab0, 8) | inferred |
| 126 | 0x5bd3f8 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 127 | 0x5bd400 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 128 | 0x5bd410 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd2e4\n0x5bd300"]
    BB1["Block 1\n0x5bd304\n0x5bd304"]
    BB2["Block 2\n0x5bd31c\n0x5bd3e0"]
    BB3["Block 3\n0x5bd308\n0x5bd318"]
    BB4["Block 4\n0x5bd3e4\n0x5bd400"]
    BB5["Block 5\n0x5bd404\n0x5bd410"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd2e4 | 0x5bd300 | 0 | 2 |
| 1 | 0x5bd304 | 0x5bd304 | 1 | 2 |
| 2 | 0x5bd31c | 0x5bd3e0 | 1 | 1 |
| 3 | 0x5bd308 | 0x5bd318 | 1 | 1 |
| 4 | 0x5bd3e4 | 0x5bd400 | 2 | 1 |
| 5 | 0x5bd404 | 0x5bd410 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd2e4\n0x5bd303"]
    BB1["Block 1\n0x5bd304\n0x5bd307"]
    BB2["Block 2\n0x5bd308\n0x5bd31b"]
    BB3["Block 3\n0x5bd31c\n0x5bd3e3"]
    BB4["Block 4\n0x5bd3e4\n0x5bd403"]
    BB5["Block 5\n0x5bd404\n0x5bd413"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bd2e4 | 0x5bd303 | 8 |
| 1 | 0x5bd304 | 0x5bd307 | 1 |
| 2 | 0x5bd308 | 0x5bd31b | 5 |
| 3 | 0x5bd31c | 0x5bd3e3 | 50 |
| 4 | 0x5bd3e4 | 0x5bd403 | 8 |
| 5 | 0x5bd404 | 0x5bd413 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | bMirrorActive | bool |
| parameter | MirrorV | float |
| parameter | MirrorNormal | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pMatrix | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e9b0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DealWithMirrorBeforeConstructRenderList["DealWithMirrorBeforeConstructRenderList"]
    DealWithMirrorBeforeConstructRenderList_caller["DealWithMirrorBeforeConstructRenderList"]
    DealWithMirrorBeforeConstructRenderList_caller --> DealWithMirrorBeforeConstructRenderList
    operator__callee["operator="]
    DealWithMirrorBeforeConstructRenderList -->|"call"| operator__callee
    Invert_callee["Invert"]
    DealWithMirrorBeforeConstructRenderList -->|"call"| Invert_callee
    operator__callee["operator="]
    DealWithMirrorBeforeConstructRenderList -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    DealWithMirrorBeforeConstructRenderList -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DealWithMirrorBeforeConstructRenderList` | `CCamera` | `0x319410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CMatrix` | `0x323730` | `0x5bd314` | No | Yes | operator= |
| `Invert` | `—` | `0x32e9b0` | `0x5bd3ec` | No | Yes | Invert |
| `operator=` | `CMatrix` | `0x323730` | `0x5bd3f8` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5bd400` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dab8` | — | — | DATA | No | Yes |
| `0x31941c` | CCamera::DealWithMirrorBeforeConstructRenderList | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877da0` | — | — | INDIRECTION | No | Yes |
| `0x8cd7a0` | — | — | DATA | No | Yes |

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
