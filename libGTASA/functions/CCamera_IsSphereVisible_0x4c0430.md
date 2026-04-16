# Function: `IsSphereVisible`

> **Qualified Name:** `CCamera::IsSphereVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c0430` |
| **Signature** | `bool IsSphereVisible(CCamera * this, CVector * posn, float radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x4c0430` .. `0x4c0653` |

## Function Metadata

**Comment:**

Camera.h:1285
DWARF DIE: 4e85a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSphereVisible(CCamera * this, CVector * posn, float radius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c0430
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool IsSphereVisible(CCamera * this, CVector * posn, float radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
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
 * TYPE: CVector * | CVector
 * TYPE: CCamera * | CCamera
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.h:1285
   DWARF DIE: 4e85a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSphereVisible(CCamera * this, CVector * posn, float radius) */

bool __thiscall CCamera::IsSphereVisible(CCamera *this,CVector *posn,float radius)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  RwV3d local_40;
  
  if (this->m_sphereMapRadius == 0.0) {
                    /* Begin: inline bool IsSphereVisible(CCamera * this, CVector * posn, float
                       radius, CMatrix * pMat)
                       Unresolved local var: CVector vecCentre@[???] */
    local_40.x = (posn->super_RwV3d).x;
    local_40.y = (posn->super_RwV3d).y;
    local_40.z = (posn->super_RwV3d).z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    RwV3dTransformPoints(&local_40,&local_40,1,(RwMatrix *)&this->m_matInverse);
                    /* Begin: inline float GetNearClipZ(void) */
                    /* Begin: inline float GetFarClipZ(void) */
    if (((((local_40.y + radius < CDraw::ms_fNearClipZ) ||
          (CDraw::ms_fFarClipZ < local_40.y - radius)) ||
         (radius < local_40.y * this->m_vecFrustumNormals[0].super_RwV3d.y +
                   this->m_vecFrustumNormals[0].super_RwV3d.x * local_40.x)) ||
        ((radius < local_40.y * this->m_vecFrustumNormals[1].super_RwV3d.y +
                   this->m_vecFrustumNormals[1].super_RwV3d.x * local_40.x ||
         (radius < local_40.z * this->m_vecFrustumNormals[2].super_RwV3d.z +
                   this->m_vecFrustumNormals[2].super_RwV3d.y * local_40.y)))) ||
       (radius < local_40.z * this->m_vecFrustumNormals[3].super_RwV3d.z +
                 this->m_vecFrustumNormals[3].super_RwV3d.y * local_40.y)) {
      if (this->m_bMirrorActive != false) {
                    /* Begin: inline bool IsSphereVisible(CCamera * this, CVector * posn, float
                       radius, CMatrix * pMat)
                       Unresolved local var: CVector vecCentre@[???] */
        local_40.x = (posn->super_RwV3d).x;
        local_40.y = (posn->super_RwV3d).y;
        local_40.z = (posn->super_RwV3d).z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        RwV3dTransformPoints(&local_40,&local_40,1,(RwMatrix *)&this->m_matMirrorInverse);
                    /* Begin: inline float GetFarClipZ(void) */
        if (((CDraw::ms_fNearClipZ <= local_40.y + radius) &&
            (local_40.y - radius <= CDraw::ms_fFarClipZ)) &&
           ((local_40.y * this->m_vecFrustumNormals[0].super_RwV3d.y +
             this->m_vecFrustumNormals[0].super_RwV3d.x * local_40.x <= radius &&
            ((local_40.y * this->m_vecFrustumNormals[1].super_RwV3d.y +
              this->m_vecFrustumNormals[1].super_RwV3d.x * local_40.x <= radius &&
             (local_40.z * this->m_vecFrustumNormals[2].super_RwV3d.z +
              this->m_vecFrustumNormals[2].super_RwV3d.y * local_40.y <= radius)))))) {
          return local_40.z * this->m_vecFrustumNormals[3].super_RwV3d.z +
                 this->m_vecFrustumNormals[3].super_RwV3d.y * local_40.y <= radius;
        }
      }
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (this->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar5 = (posn->super_RwV3d).y;
    uVar7 = (posn->super_RwV3d).z;
    pCVar1 = &(this->super_CPlaceable).m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    uVar9 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar6 = (float)uVar5 - (float)uVar9;
    fVar8 = (float)uVar7 - (float)((ulong)uVar9 >> 0x20);
    fVar4 = (posn->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    bVar2 = fVar6 * fVar6 + fVar4 * fVar4 + fVar8 * fVar8 <
            this->m_sphereMapRadius + radius * radius;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c0430` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c0430` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c0430` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c0430` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c0450` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4c0450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x96c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c0458` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 7 | `0x4c045c` | **CBRANCH** | `` | `(ram, 0x4c04ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c0460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4c0460` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c0460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c0464` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c0464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c0468` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4c0468` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c0468` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c0468` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c0468` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000490, 8)` | Load value from memory address |
| 18 | `0x4c0468` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 19 | `0x4c046c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 20 | `0x4c046c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c046c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c0470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c0474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4c0478` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4c0478` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f0, 8), (unique, 0x100004f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4c0478` | **COPY** | `(unique, 0x100004f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x4c0478` | **COPY** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000510, 8)` | Direct copy/assignment of a value |
| 28 | `0x4c0478` | **CAST** | `(unique, 0x10000510, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x4c047c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 30 | `0x4c047c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c047c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4c047c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c047c` | **CAST** | `(unique, 0x10000518, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 34 | `0x4c0480` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 35 | `0x4c0480` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4c0480` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c0480` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4c0484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x4c0484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x4c0488` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000520, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 41 | `0x4c0488` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x1000052c, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 42 | `0x4c0488` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x4c0488` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100004a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x4c0488` | **INT_RIGHT** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000524, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x4c0488` | **CAST** | `(unique, 0x10000520, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 46 | `0x4c0488` | **CAST** | `(unique, 0x10000524, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 47 | `0x4c0488` | **CAST** | `(unique, 0x1000052c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 48 | `0x4c048c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 49 | `0x4c0490` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x4c0490` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 51 | `0x4c0494` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 52 | `0x4c0494` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x4c049c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 54 | `0x4c04a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 55 | `0x4c04a8` | **BRANCH** | `` | `(ram, 0x4c0620, 1)` | Unconditional jump to target address |
| 56 | `0x4c04ac` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4c04ac` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c04ac` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c04ac` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c04ac` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 61 | `0x4c04ac` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8)` | Load value from memory address |
| 62 | `0x4c04ac` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8)` | Load value from memory address |
| 63 | `0x4c04b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x4c04b0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4c04b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4c04b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4c04cc` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 68 | `0x4c04cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c04cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c04cc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c04cc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c04cc` | **CAST** | `(unique, 0x10000500, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x4c04d4` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x4c04dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)` | Floating-point addition |
| 75 | `0x4c04e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0xdc7ef4, 4)` | Floating-point less-than |
| 76 | `0x4c04e8` | **CBRANCH** | `` | `(ram, 0x4c0574, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4c04f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 78 | `0x4c0500` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0xdc7ef8, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 79 | `0x4c0500` | **CBRANCH** | `` | `(ram, 0x4c0574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4c0504` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x4c0504` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4c0504` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4c0504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4c0508` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x4c050c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002da, 8)` | Load value from memory address |
| 86 | `0x4c050c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4c050c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4c050c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c0510` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 90 | `0x4c0514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 91 | `0x4c0514` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x4c051c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 93 | `0x4c051c` | **CBRANCH** | `` | `(ram, 0x4c0574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4c0520` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4c0520` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c0520` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000172, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4c0520` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4c0520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4c0524` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 100 | `0x4c0524` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4c0524` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4c0524` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4c0524` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4c0528` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 105 | `0x4c052c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 106 | `0x4c052c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x4c0534` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 108 | `0x4c0534` | **CBRANCH** | `` | `(ram, 0x4c0574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4c053c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x4c053c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4c053c` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4c053c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4c053c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4c0540` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x4c0540` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4c0540` | **PTRADD** | `(unique, 0x10000322, 8)` | `(unique, 0x100001aa, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4c0540` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4c0540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4c0544` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 120 | `0x4c0548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 121 | `0x4c0548` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x4c0550` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 123 | `0x4c0550` | **CBRANCH** | `` | `(ram, 0x4c0574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4c0554` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x4c0554` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4c0554` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(unique, 0x100001ba, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4c0554` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4c0554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4c0558` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x4c0558` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4c0558` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x100001ca, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4c0558` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4c0558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4c055c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 135 | `0x4c0560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 136 | `0x4c0560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x4c0568` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 138 | `0x4c0568` | **CBRANCH** | `` | `(ram, 0x4c0574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4c056c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 140 | `0x4c0570` | **BRANCH** | `` | `(ram, 0x4c0620, 1)` | Unconditional jump to target address |
| 141 | `0x4c0574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x4c0574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4c0578` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 144 | `0x4c0578` | **CBRANCH** | `` | `(ram, 0x4c061c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4c057c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4c057c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4c057c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4c057c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4c057c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 150 | `0x4c057c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 151 | `0x4c057c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8)` | Load value from memory address |
| 152 | `0x4c0580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x4c0580` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4c0580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4c0584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xab0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4c059c` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 157 | `0x4c059c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c059c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c059c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c059c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c059c` | **CAST** | `(unique, 0x10000508, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 162 | `0x4c05a0` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x4c05a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)` | Floating-point addition |
| 164 | `0x4c05ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xdc7ef4, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 165 | `0x4c05b0` | **CBRANCH** | `` | `(ram, 0x4c061c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4c05bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 167 | `0x4c05c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (ram, 0xdc7ef8, 4)` | Floating-point less-than-or-equal |
| 168 | `0x4c05c8` | **CBRANCH** | `` | `(ram, 0x4c061c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4c05cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x4c05cc` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4c05cc` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4c05cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4c05d0` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x4c05d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000382, 8)` | Load value from memory address |
| 175 | `0x4c05d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4c05d4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4c05d4` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4c05d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 179 | `0x4c05dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 180 | `0x4c05dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x4c05e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 182 | `0x4c05e4` | **CBRANCH** | `` | `(ram, 0x4c061c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4c05e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x4c05e8` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4c05e8` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000222, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4c05e8` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4c05e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4c05ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 189 | `0x4c05ec` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4c05ec` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4c05ec` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4c05ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4c05f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 194 | `0x4c05f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 195 | `0x4c05f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x4c05fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 197 | `0x4c05fc` | **CBRANCH** | `` | `(ram, 0x4c061c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4c0604` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x4c0604` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4c0604` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000024a, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4c0604` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4c0604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4c0608` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x4c0608` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4c0608` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000025a, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4c0608` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4c0608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4c060c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 209 | `0x4c0610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 210 | `0x4c0610` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 211 | `0x4c0618` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 212 | `0x4c0618` | **CBRANCH** | `` | `(ram, 0x4c0638, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4c061c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x4c061c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4c061c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4c0620` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x100, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4c0620` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4c0620` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4c0634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 220 | `0x4c0634` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 221 | `0x4c0634` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 222 | `0x4c0634` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 223 | `0x4c0634` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 224 | `0x4c0634` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 225 | `0x4c0634` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 226 | `0x4c0634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 227 | `0x4c0638` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x4c0638` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4c0638` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000026a, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4c0638` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4c0638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4c063c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x4c063c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0xb50, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4c063c` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4c063c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4c063c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000402, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4c0640` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 238 | `0x4c0644` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 239 | `0x4c0644` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x4c064c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 108 | 118 | 10 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 50 | 1434 | 1384 |
| bVar2 | (register, 0x100, 1) | ? | — | 1166 | 1172 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 810 | 1166 | 356 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1166 | 1170 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1166 | 1168 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 706 | 1437 | 731 |
| pCVar1 | (unique, 0x100004f0, 8) | ? | — | 706 | 1579 | 873 |
| pCVar1 | (unique, 0x100004f8, 8) | ? | — | 706 | 1580 | 874 |
| fVar8 | (register, 0x5044, 4) | ? | — | 104 | 114 | 10 |
| uVar7 | (register, 0x5044, 4) | ? | — | 1563 | 1587 | 24 |
| fVar6 | (register, 0x5040, 4) | ? | — | 103 | 113 | 10 |
| uVar5 | (register, 0x5040, 4) | ? | — | 1562 | 1585 | 23 |
| local_40 | (register, 0x4040, 8) | ? | — | 1325 | 1576 | 251 |
| local_40 | (register, 0x4040, 8) | ? | — | 1324 | 1569 | 245 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1320 | 1324 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1321 | 1325 | 4 |
| radius | (register, 0x5000, 4) | ? | — | 101 | 649 | 548 |
| posn | (register, 0x4008, 8) | ? | — | 1433 | 1574 | 141 |
| this | (register, 0x4000, 8) | ? | — | 1426 | 1479 | 53 |
| uVar9 | (register, 0x5080, 8) | ? | — | 91 | 1586 | 1495 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radius | float | 1 |
| posn | CVector * | 1 |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x4c0620 | COPY@0x4c0634 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4c0478 | PTRSUB@0x4c047c, PTRSUB@0x4c0480 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 89

## Decompiler AST

Nodes: 503 | Edges: 502

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c0430 | — |
| block_1 | BlockNode | B1 | 0x4c04ac | — |
| block_2 | BlockNode | B2 | 0x4c04ec | — |
| block_3 | BlockNode | B3 | 0x4c0504 | — |
| block_4 | BlockNode | B4 | 0x4c0520 | — |
| block_5 | BlockNode | B5 | 0x4c0538 | — |
| block_6 | BlockNode | B6 | 0x4c0554 | — |
| block_7 | BlockNode | B7 | 0x4c0574 | — |
| block_8 | BlockNode | B8 | 0x4c057c | — |
| block_9 | BlockNode | B9 | 0x4c05b4 | — |
| block_10 | BlockNode | B10 | 0x4c05cc | — |
| block_11 | BlockNode | B11 | 0x4c05e8 | — |
| block_12 | BlockNode | B12 | 0x4c0600 | — |
| block_13 | BlockNode | B13 | 0x4c0620 | — |
| block_14 | BlockNode | B14 | 0x4c061c | — |
| block_15 | BlockNode | B15 | 0x4c056c | — |
| block_16 | BlockNode | B16 | 0x4c0460 | — |
| block_17 | BlockNode | B17 | 0x4c0478 | — |
| block_18 | BlockNode | B18 | 0x4c0478 | — |
| block_19 | BlockNode | B19 | 0x4c0620 | — |
| stmt_0 | StmtNode | assignment | 0x4c0430 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c0430 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c0430 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c0430 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4c0450 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c0450 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x96c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c0458 | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4c045c | 7 |
| expr_15 | ExprNode | None (ram, 0x4c04ac, 1), (register, 0x101, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4c0460 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c0460 | 9 |
| expr_19 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c0460 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c0464 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c0464 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c0468 | 13 |
| expr_27 | ExprNode | (unique, 0x10000488, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c0468 | 14 |
| expr_29 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c0468 | 15 |
| expr_31 | ExprNode | (unique, 0x10000498, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c0468 | 16 |
| expr_33 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4c0468 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000490, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4c0468 | 18 |
| expr_37 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4c046c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c046c | 20 |
| expr_41 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c046c | 21 |
| expr_43 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c0470 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c0474 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4c0478 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c0478 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f0, 8), (unique, 0x100004f8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c0478 | 26 |
| expr_53 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c0478 | 27 |
| expr_55 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000510, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c0478 | 28 |
| expr_57 | ExprNode | (unique, 0x10000510, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4c047c | 29 |
| expr_59 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000518, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c047c | 30 |
| expr_61 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c047c | 31 |
| expr_63 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c047c | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002aa, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c047c | 33 |
| expr_67 | ExprNode | (unique, 0x10000518, 8) (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4c0480 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c0480 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c0480 | 36 |
| expr_73 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c0480 | 37 |
| expr_75 | ExprNode | (unique, 0x10000420, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c0484 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c0484 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c0488 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (unique, 0x10000520, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c0488 | 41 |
| expr_83 | ExprNode | (register, 0x5044, 4) (unique, 0x1000052c, 4), (register, 0x5084, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c0488 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c0488 | 43 |
| expr_87 | ExprNode | (register, 0x5084, 4) (unique, 0x100004a8, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c0488 | 44 |
| expr_89 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000524, 8), (const, 0x20, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c0488 | 45 |
| expr_91 | ExprNode | (unique, 0x10000520, 4) (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c0488 | 46 |
| expr_93 | ExprNode | (unique, 0x10000524, 8) (register, 0x5080, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c0488 | 47 |
| expr_95 | ExprNode | (unique, 0x1000052c, 4) (register, 0x5044, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c048c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c0490 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c0490 | 50 |
| expr_101 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c0494 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c0494 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c049c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c04a0 | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4c04a8 | 55 |
| expr_111 | ExprNode | None (ram, 0x4c0620, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c04ac | 56 |
| expr_113 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c04ac | 57 |
| expr_115 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c04ac | 58 |
| expr_117 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c04ac | 59 |
| expr_119 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c04ac | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4c04ac | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004b8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4c04ac | 62 |
| expr_125 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004c8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4c04b0 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c04b0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c04b0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c04b4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa60, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4c04cc | 67 |
| expr_135 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_136 | StmtNode | assignment | 0x4c04cc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xc1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c04cc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0xc1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c04cc | 70 |
| expr_141 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0xc1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c04cc | 71 |
| expr_143 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0xc1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c04cc | 72 |
| expr_145 | ExprNode | (unique, 0x10000500, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c04d4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c04dc | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c04e4 | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4c04e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x4c0574, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c04f4 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c0500 | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (ram, 0xdc7ef8, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4c0500 | 79 |
| expr_159 | ExprNode | None (ram, 0x4c0574, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | load | 0x4c0504 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c0504 | 81 |
| expr_163 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c0504 | 82 |
| expr_165 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c0504 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c0508 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4c050c | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002da, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c050c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c050c | 87 |
| expr_175 | ExprNode | (unique, 0x1000016a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c050c | 88 |
| expr_177 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c0510 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c0514 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c0514 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c051c | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4c051c | 93 |
| expr_187 | ExprNode | None (ram, 0x4c0574, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4c0520 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c0520 | 95 |
| expr_191 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c0520 | 96 |
| expr_193 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000172, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_194 | StmtNode | assignment | 0x4c0520 | 97 |
| expr_195 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c0520 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ea, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4c0524 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c0524 | 100 |
| expr_201 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c0524 | 101 |
| expr_203 | ExprNode | (unique, 0x10000192, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c0524 | 102 |
| expr_205 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c0524 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c0528 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c052c | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c052c | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c0534 | 107 |
| expr_215 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4c0534 | 108 |
| expr_217 | ExprNode | None (ram, 0x4c0574, 1), (unique, 0x2800, 1) | — | — |
| stmt_218 | StmtNode | load | 0x4c053c | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c053c | 110 |
| expr_221 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c053c | 111 |
| expr_223 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_224 | StmtNode | assignment | 0x4c053c | 112 |
| expr_225 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c053c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4c0540 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c0540 | 115 |
| expr_231 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c0540 | 116 |
| expr_233 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100001aa, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_234 | StmtNode | assignment | 0x4c0540 | 117 |
| expr_235 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c0540 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032a, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c0544 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c0548 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c0548 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c0550 | 122 |
| expr_245 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x4c0550 | 123 |
| expr_247 | ExprNode | None (ram, 0x4c0574, 1), (unique, 0x2800, 1) | — | — |
| stmt_248 | StmtNode | load | 0x4c0554 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c0554 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c0554 | 126 |
| expr_253 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100001ba, 8), (const, 0x3, 8), (const, 0xc... | — | — |
| stmt_254 | StmtNode | assignment | 0x4c0554 | 127 |
| expr_255 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c0554 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000342, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4c0558 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c0558 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c0558 | 131 |
| expr_263 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100001ca, 8), (const, 0x3, 8), (const, 0xc... | — | — |
| stmt_264 | StmtNode | assignment | 0x4c0558 | 132 |
| expr_265 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c0558 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035a, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c055c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c0560 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c0560 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c0568 | 137 |
| expr_275 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x4c0568 | 138 |
| expr_277 | ExprNode | None (ram, 0x4c0574, 1), (unique, 0x2800, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c056c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x4c0570 | 140 |
| expr_281 | ExprNode | None (ram, 0x4c0620, 1) | — | — |
| stmt_282 | StmtNode | load | 0x4c0574 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c0574 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c0578 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x4c0578 | 144 |
| expr_289 | ExprNode | None (ram, 0x4c061c, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c057c | 145 |
| expr_291 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c057c | 146 |
| expr_293 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c057c | 147 |
| expr_295 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c057c | 148 |
| expr_297 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c057c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_300 | StmtNode | load | 0x4c057c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004d8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4c057c | 151 |
| expr_303 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004e8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x4c0580 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c0580 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c0580 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c0584 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xab0, 8) | — | — |
| stmt_312 | StmtNode | call | 0x4c059c | 156 |
| expr_313 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_314 | StmtNode | assignment | 0x4c059c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x1b5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c059c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x1b5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c059c | 159 |
| expr_319 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1b5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c059c | 160 |
| expr_321 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1b5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c059c | 161 |
| expr_323 | ExprNode | (unique, 0x10000508, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c05a0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c05a8 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c05ac | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (ram, 0xdc7ef4, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x4c05b0 | 165 |
| expr_331 | ExprNode | None (ram, 0x4c061c, 1), (register, 0x100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c05bc | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c05c8 | 167 |
| expr_335 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x4c05c8 | 168 |
| expr_337 | ExprNode | None (ram, 0x4c061c, 1), (unique, 0x2800, 1) | — | — |
| stmt_338 | StmtNode | load | 0x4c05cc | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c05cc | 170 |
| expr_341 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c05cc | 171 |
| expr_343 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c05cc | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c05d0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4c05d4 | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000382, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c05d4 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c05d4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c05d4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c05d8 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c05dc | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c05dc | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c05e4 | 181 |
| expr_363 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x4c05e4 | 182 |
| expr_365 | ExprNode | None (ram, 0x4c061c, 1), (unique, 0x2800, 1) | — | — |
| stmt_366 | StmtNode | load | 0x4c05e8 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c05e8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c05e8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000222, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_372 | StmtNode | assignment | 0x4c05e8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c05e8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000392, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | load | 0x4c05ec | 188 |
| expr_377 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c05ec | 189 |
| expr_379 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c05ec | 190 |
| expr_381 | ExprNode | (unique, 0x10000242, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c05ec | 191 |
| expr_383 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c05ec | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c05f0 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c05f4 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c05f4 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c05fc | 196 |
| expr_393 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x4c05fc | 197 |
| expr_395 | ExprNode | None (ram, 0x4c061c, 1), (unique, 0x2800, 1) | — | — |
| stmt_396 | StmtNode | load | 0x4c0604 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c0604 | 199 |
| expr_399 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c0604 | 200 |
| expr_401 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000024a, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_402 | StmtNode | assignment | 0x4c0604 | 201 |
| expr_403 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c0604 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | load | 0x4c0608 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c0608 | 204 |
| expr_409 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c0608 | 205 |
| expr_411 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000025a, 8), (const, 0x2, 8), (const, 0xc... | — | — |
| stmt_412 | StmtNode | assignment | 0x4c0608 | 206 |
| expr_413 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c0608 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d2, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c060c | 208 |
| expr_417 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c0610 | 209 |
| expr_419 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c0610 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c0618 | 211 |
| expr_423 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x4c0618 | 212 |
| expr_425 | ExprNode | None (ram, 0x4c0638, 1), (unique, 0x2b00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c061c | 213 |
| expr_427 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c061c | 214 |
| expr_429 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)... | — | — |
| stmt_430 | StmtNode | assignment | 0x4c061c | 215 |
| expr_431 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)... | — | — |
| stmt_432 | StmtNode | assignment | 0x4c0620 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1), (register, 0x4000, 1), (register,... | — | — |
| stmt_434 | StmtNode | assignment | 0x4c0620 | 217 |
| expr_435 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c0620 | 218 |
| expr_437 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_438 | StmtNode | return | 0x4c0634 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c0634 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c0634 | 221 |
| expr_443 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c0634 | 222 |
| expr_445 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c0634 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c0634 | 224 |
| expr_449 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c0634 | 225 |
| expr_451 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_452 | StmtNode | return | 0x4c0634 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_454 | StmtNode | load | 0x4c0638 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c0638 | 228 |
| expr_457 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c0638 | 229 |
| expr_459 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000026a, 8), (const, 0x3, 8), (const, 0xc... | — | — |
| stmt_460 | StmtNode | assignment | 0x4c0638 | 230 |
| expr_461 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c0638 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ea, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | load | 0x4c063c | 232 |
| expr_465 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c063c | 233 |
| expr_467 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0xb50, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c063c | 234 |
| expr_469 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0xc... | — | — |
| stmt_470 | StmtNode | assignment | 0x4c063c | 235 |
| expr_471 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4c063c | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000402, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4c0640 | 237 |
| expr_475 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4c0644 | 238 |
| expr_477 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4c0644 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c0430 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4c0430 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x4c0430 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x4c0430 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x4c0450 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4c0450 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x96c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x96c, 8) | inferred |
| 6 | 0x4c0458 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4c045c | if ((register, 0x101, 1)) goto (ram, 0x4c04ac, 1) |  | (ram, 0x4c04ac, 1), (register, 0x101, 1) | inferred |
| 8 | 0x4c0460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4c0460 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4c0460 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4c0464 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4c0464 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4c0468 | (unique, 0x10000488, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4c0468 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x4, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4c0468 | (unique, 0x10000498, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4c0468 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x8, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4c0468 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000490, 8) | exact |
| 18 | 0x4c0468 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 19 | 0x4c046c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 20 | 0x4c046c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4c046c | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4c0470 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x4c0474 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4c0478 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4c0478 | (unique, 0x3b500, 8) = phi((unique, 0x100004f0, 8), (unique, 0x100004f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f0, 8), (unique, 0x100004f8, 8) | inferred |
| 26 | 0x4c0478 | (unique, 0x100004f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f0, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x4c0478 | (unique, 0x100004f8, 8) = copy((unique, 0x10000510, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000510, 8) | inferred |
| 28 | 0x4c0478 | (unique, 0x10000510, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000510, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x4c047c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 30 | 0x4c047c | (unique, 0x1000011a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4c047c | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4c047c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002aa, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4c047c | (unique, 0x10000518, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000518, 8) | (unique, 0xcb00, 8) | inferred |
| 34 | 0x4c0480 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 35 | 0x4c0480 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4c0480 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4c0480 | (unique, 0x10000420, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4c0484 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4c0484 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x4c0488 | (register, 0x5040, 4) = float_sub((unique, 0x10000520, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x10000520, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x4c0488 | (register, 0x5044, 4) = float_sub((unique, 0x1000052c, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x1000052c, 4), (register, 0x5084, 4) | inferred |
| 42 | 0x4c0488 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4c0488 | (register, 0x5084, 4) = subpiece((unique, 0x100004a8, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100004a8, 8), (const, 0x0, 4) | inferred |
| 44 | 0x4c0488 | (unique, 0x100004a8, 8) = int_right((unique, 0x10000524, 8), (const, 0x20, 4)) | (unique, 0x100004a8, 8) | (unique, 0x10000524, 8), (const, 0x20, 4) | inferred |
| 45 | 0x4c0488 | (unique, 0x10000520, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000520, 4) | (register, 0x5040, 4) | inferred |
| 46 | 0x4c0488 | (unique, 0x10000524, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000524, 8) | (register, 0x5080, 8) | inferred |
| 47 | 0x4c0488 | (unique, 0x1000052c, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000052c, 4) | (register, 0x5044, 4) | inferred |
| 48 | 0x4c048c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x4c0490 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x4c0490 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 51 | 0x4c0494 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x4c0494 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x4c049c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 54 | 0x4c04a0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x4c04a8 | branch((ram, 0x4c0620, 1)) |  | (ram, 0x4c0620, 1) | inferred |
| 56 | 0x4c04ac | (unique, 0x100004b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4c04ac | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4c04ac | (unique, 0x100004c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4c04ac | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x4, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4c04ac | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x4c04ac | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004b8, 8) | exact |
| 62 | 0x4c04ac | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004c8, 8) | exact |
| 63 | 0x4c04b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x4c04b0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4c04b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4c04b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa60, 8) | inferred |
| 67 | 0x4c04cc | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x10000500, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 68 | 0x4c04cc | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xc1, 4) | inferred |
| 69 | 0x4c04cc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0xc1, 4) | inferred |
| 70 | 0x4c04cc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xc1, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xc1, 4) | inferred |
| 71 | 0x4c04cc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xc1, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xc1, 4) | inferred |
| 72 | 0x4c04cc | (unique, 0x10000500, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000500, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x4c04d4 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4c04dc | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x4c04e4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (ram, 0xdc7ef4, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0xdc7ef4, 4) | inferred |
| 76 | 0x4c04e8 | if ((register, 0x100, 1)) goto (ram, 0x4c0574, 1) |  | (ram, 0x4c0574, 1), (register, 0x100, 1) | inferred |
| 77 | 0x4c04f4 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x4c0500 | (unique, 0x2800, 1) = float_less((ram, 0xdc7ef8, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (ram, 0xdc7ef8, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x4c0500 | if ((unique, 0x2800, 1)) goto (ram, 0x4c0574, 1) |  | (ram, 0x4c0574, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x4c0504 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x4c0504 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 82 | 0x4c0504 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4c0504 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4c0508 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4c050c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002da, 8) | exact |
| 86 | 0x4c050c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 87 | 0x4c050c | (unique, 0x1000016a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4c050c | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4c0510 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x4c0514 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 91 | 0x4c0514 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x4c051c | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x4c051c | if ((unique, 0x2800, 1)) goto (ram, 0x4c0574, 1) |  | (ram, 0x4c0574, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x4c0520 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4c0520 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 96 | 0x4c0520 | (unique, 0x100002e2, 8) = ptradd((unique, 0x10000172, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000172, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 97 | 0x4c0520 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4c0520 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (const, 0x4, 8) | inferred |
| 99 | 0x4c0524 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 100 | 0x4c0524 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 101 | 0x4c0524 | (unique, 0x10000192, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4c0524 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4c0524 | (unique, 0xc000, 8) = ptradd((unique, 0x10000182, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 104 | 0x4c0528 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x4c052c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 106 | 0x4c052c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x4c0534 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x4c0534 | if ((unique, 0x2800, 1)) goto (ram, 0x4c0574, 1) |  | (ram, 0x4c0574, 1), (unique, 0x2800, 1) | inferred |
| 109 | 0x4c053c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x4c053c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 111 | 0x4c053c | (unique, 0x1000030a, 8) = ptradd((unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 112 | 0x4c053c | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4c053c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0x8, 8) | inferred |
| 114 | 0x4c0540 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x4c0540 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 116 | 0x4c0540 | (unique, 0x10000322, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000322, 8) | (unique, 0x100001aa, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 117 | 0x4c0540 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4c0540 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4c0544 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x4c0548 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 121 | 0x4c0548 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x4c0550 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x4c0550 | if ((unique, 0x2800, 1)) goto (ram, 0x4c0574, 1) |  | (ram, 0x4c0574, 1), (unique, 0x2800, 1) | inferred |
| 124 | 0x4c0554 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x4c0554 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 126 | 0x4c0554 | (unique, 0x1000033a, 8) = ptradd((unique, 0x100001ba, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100001ba, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 127 | 0x4c0554 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4c0554 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 129 | 0x4c0558 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x4c0558 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 131 | 0x4c0558 | (unique, 0x10000352, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000352, 8) | (unique, 0x100001ca, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 132 | 0x4c0558 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4c0558 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 134 | 0x4c055c | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x4c0560 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 136 | 0x4c0560 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x4c0568 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x4c0568 | if ((unique, 0x2800, 1)) goto (ram, 0x4c0574, 1) |  | (ram, 0x4c0574, 1), (unique, 0x2800, 1) | inferred |
| 139 | 0x4c056c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 140 | 0x4c0570 | branch((ram, 0x4c0620, 1)) |  | (ram, 0x4c0620, 1) | inferred |
| 141 | 0x4c0574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x4c0574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 143 | 0x4c0578 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x4c0578 | if ((unique, 0x31500, 1)) goto (ram, 0x4c061c, 1) |  | (ram, 0x4c061c, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x4c057c | (unique, 0x100004d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4c057c | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4c057c | (unique, 0x100004e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4c057c | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x4, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x4, 8) | inferred |
| 149 | 0x4c057c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 150 | 0x4c057c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 151 | 0x4c057c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004e8, 8) | exact |
| 152 | 0x4c0580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x4c0580 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4c0580 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 155 | 0x4c0584 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xab0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xab0, 8) | inferred |
| 156 | 0x4c059c | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x10000508, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 157 | 0x4c059c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x1b5, 4) | inferred |
| 158 | 0x4c059c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x1b5, 4) | inferred |
| 159 | 0x4c059c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1b5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1b5, 4) | inferred |
| 160 | 0x4c059c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1b5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1b5, 4) | inferred |
| 161 | 0x4c059c | (unique, 0x10000508, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000508, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x4c05a0 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 163 | 0x4c05a8 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x4c05ac | (register, 0x100, 1) = float_lessequal((ram, 0xdc7ef4, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (ram, 0xdc7ef4, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x4c05b0 | if ((register, 0x100, 1)) goto (ram, 0x4c061c, 1) |  | (ram, 0x4c061c, 1), (register, 0x100, 1) | inferred |
| 166 | 0x4c05bc | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x4c05c8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (ram, 0xdc7ef8, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (ram, 0xdc7ef8, 4) | inferred |
| 168 | 0x4c05c8 | if ((unique, 0x2800, 1)) goto (ram, 0x4c061c, 1) |  | (ram, 0x4c061c, 1), (unique, 0x2800, 1) | inferred |
| 169 | 0x4c05cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x4c05cc | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 171 | 0x4c05cc | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4c05cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 173 | 0x4c05d0 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4c05d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000382, 8) | exact |
| 175 | 0x4c05d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 176 | 0x4c05d4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4c05d4 | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4c05d8 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | inferred |
| 179 | 0x4c05dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 180 | 0x4c05dc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x4c05e4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x4c05e4 | if ((unique, 0x2800, 1)) goto (ram, 0x4c061c, 1) |  | (ram, 0x4c061c, 1), (unique, 0x2800, 1) | inferred |
| 183 | 0x4c05e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x4c05e8 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 185 | 0x4c05e8 | (unique, 0x1000038a, 8) = ptradd((unique, 0x10000222, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000222, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 186 | 0x4c05e8 | (unique, 0x10000392, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4c05e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000392, 8), (const, 0x4, 8) | inferred |
| 188 | 0x4c05ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 189 | 0x4c05ec | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 190 | 0x4c05ec | (unique, 0x10000242, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4c05ec | (unique, 0x100003a2, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4c05ec | (unique, 0xc000, 8) = ptradd((unique, 0x10000232, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 193 | 0x4c05f0 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | inferred |
| 194 | 0x4c05f4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 195 | 0x4c05f4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x4c05fc | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x4c05fc | if ((unique, 0x2800, 1)) goto (ram, 0x4c061c, 1) |  | (ram, 0x4c061c, 1), (unique, 0x2800, 1) | inferred |
| 198 | 0x4c0604 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x4c0604 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 200 | 0x4c0604 | (unique, 0x100003b2, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000024a, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 201 | 0x4c0604 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4c0604 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 203 | 0x4c0608 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x4c0608 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 205 | 0x4c0608 | (unique, 0x100003ca, 8) = ptradd((unique, 0x1000025a, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000025a, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 206 | 0x4c0608 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4c0608 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x4, 8) | inferred |
| 208 | 0x4c060c | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | inferred |
| 209 | 0x4c0610 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 210 | 0x4c0610 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 211 | 0x4c0618 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x4c0618 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c0638, 1) |  | (ram, 0x4c0638, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x4c061c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x4c061c | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0... | inferred |
| 215 | 0x4c061c | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0... | inferred |
| 216 | 0x4c0620 | (register, 0x4000, 1) = phi((register, 0x100, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x100, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 217 | 0x4c0620 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 218 | 0x4c0620 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 219 | 0x4c0634 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 220 | 0x4c0634 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 221 | 0x4c0634 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 222 | 0x4c0634 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 223 | 0x4c0634 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |
| 224 | 0x4c0634 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 225 | 0x4c0634 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 226 | 0x4c0634 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 227 | 0x4c0638 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x4c0638 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 229 | 0x4c0638 | (unique, 0x100003e2, 8) = ptradd((unique, 0x1000026a, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000026a, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 230 | 0x4c0638 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4c0638 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 232 | 0x4c063c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x4c063c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb50, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0xb50, 8) | inferred |
| 234 | 0x4c063c | (unique, 0x100003fa, 8) = ptradd((unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 235 | 0x4c063c | (unique, 0x10000402, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4c063c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000402, 8), (const, 0x4, 8) | inferred |
| 237 | 0x4c0640 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | inferred |
| 238 | 0x4c0644 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 239 | 0x4c0644 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x4c064c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0430\n0x4c045c"]
    BB1["Block 1\n0x4c04ac\n0x4c04e8"]
    BB2["Block 2\n0x4c04ec\n0x4c0500"]
    BB3["Block 3\n0x4c0504\n0x4c051c"]
    BB4["Block 4\n0x4c0520\n0x4c0534"]
    BB5["Block 5\n0x4c0538\n0x4c0550"]
    BB6["Block 6\n0x4c0554\n0x4c0568"]
    BB7["Block 7\n0x4c0574\n0x4c0578"]
    BB8["Block 8\n0x4c057c\n0x4c05b0"]
    BB9["Block 9\n0x4c05b4\n0x4c05c8"]
    BB10["Block 10\n0x4c05cc\n0x4c05e4"]
    BB11["Block 11\n0x4c05e8\n0x4c05fc"]
    BB12["Block 12\n0x4c0600\n0x4c0618"]
    BB13["Block 13\n0x4c0620\n0x4c0650"]
    BB14["Block 14\n0x4c061c\n0x4c061c"]
    BB15["Block 15\n0x4c056c\n0x4c0570"]
    BB16["Block 16\n0x4c0460\n0x4c0478"]
    BB17["Block 17\n0x4c0478\n0x4c0478"]
    BB18["Block 18\n0x4c0478\n0x4c04a8"]
    BB19["Block 19\n0x4c0620\n0x4c0634"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB19
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c0430 | 0x4c045c | 0 | 2 |
| 1 | 0x4c04ac | 0x4c04e8 | 1 | 2 |
| 2 | 0x4c04ec | 0x4c0500 | 1 | 2 |
| 3 | 0x4c0504 | 0x4c051c | 1 | 2 |
| 4 | 0x4c0520 | 0x4c0534 | 1 | 2 |
| 5 | 0x4c0538 | 0x4c0550 | 1 | 2 |
| 6 | 0x4c0554 | 0x4c0568 | 1 | 2 |
| 7 | 0x4c0574 | 0x4c0578 | 6 | 2 |
| 8 | 0x4c057c | 0x4c05b0 | 1 | 2 |
| 9 | 0x4c05b4 | 0x4c05c8 | 1 | 2 |
| 10 | 0x4c05cc | 0x4c05e4 | 1 | 2 |
| 11 | 0x4c05e8 | 0x4c05fc | 1 | 2 |
| 12 | 0x4c0600 | 0x4c0618 | 1 | 2 |
| 13 | 0x4c0620 | 0x4c0650 | 1 | 0 |
| 14 | 0x4c061c | 0x4c061c | 6 | 1 |
| 15 | 0x4c056c | 0x4c0570 | 1 | 1 |
| 16 | 0x4c0460 | 0x4c0478 | 1 | 2 |
| 17 | 0x4c0478 | 0x4c0478 | 1 | 1 |
| 18 | 0x4c0478 | 0x4c04a8 | 2 | 1 |
| 19 | 0x4c0620 | 0x4c0634 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0430\n0x4c045f"]
    BB1["Block 1\n0x4c0460\n0x4c04ab"]
    BB2["Block 2\n0x4c04ac\n0x4c04eb"]
    BB3["Block 3\n0x4c04ec\n0x4c0503"]
    BB4["Block 4\n0x4c0504\n0x4c051f"]
    BB5["Block 5\n0x4c0520\n0x4c0537"]
    BB6["Block 6\n0x4c0538\n0x4c0553"]
    BB7["Block 7\n0x4c0554\n0x4c056b"]
    BB8["Block 8\n0x4c056c\n0x4c0573"]
    BB9["Block 9\n0x4c0574\n0x4c057b"]
    BB10["Block 10\n0x4c057c\n0x4c05b3"]
    BB11["Block 11\n0x4c05b4\n0x4c05cb"]
    BB12["Block 12\n0x4c05cc\n0x4c05e7"]
    BB13["Block 13\n0x4c05e8\n0x4c05ff"]
    BB14["Block 14\n0x4c0600\n0x4c061b"]
    BB15["Block 15\n0x4c061c\n0x4c061f"]
    BB16["Block 16\n0x4c0620\n0x4c0637"]
    BB17["Block 17\n0x4c0638\n0x4c0653"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB16
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c0430 | 0x4c045f | 12 |
| 1 | 0x4c0460 | 0x4c04ab | 19 |
| 2 | 0x4c04ac | 0x4c04eb | 16 |
| 3 | 0x4c04ec | 0x4c0503 | 6 |
| 4 | 0x4c0504 | 0x4c051f | 7 |
| 5 | 0x4c0520 | 0x4c0537 | 6 |
| 6 | 0x4c0538 | 0x4c0553 | 7 |
| 7 | 0x4c0554 | 0x4c056b | 6 |
| 8 | 0x4c056c | 0x4c0573 | 2 |
| 9 | 0x4c0574 | 0x4c057b | 2 |
| 10 | 0x4c057c | 0x4c05b3 | 14 |
| 11 | 0x4c05b4 | 0x4c05cb | 6 |
| 12 | 0x4c05cc | 0x4c05e7 | 7 |
| 13 | 0x4c05e8 | 0x4c05ff | 6 |
| 14 | 0x4c0600 | 0x4c061b | 7 |
| 15 | 0x4c061c | 0x4c061f | 1 |
| 16 | 0x4c0620 | 0x4c0637 | 6 |
| 17 | 0x4c0638 | 0x4c0653 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 7 | 14 |
| 6 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radius | float |
| parameter | posn | CVector * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSphereVisible["IsSphereVisible"]
    IsSphereVisible_caller["IsSphereVisible"]
    IsSphereVisible_caller --> IsSphereVisible
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    IsSphereVisible -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    IsSphereVisible -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSphereVisible` | `CCamera` | `0x326280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x4c04cc` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x4c059c` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441f0` | — | — | DATA | No | Yes |
| `0x32628c` | CCamera::IsSphereVisible | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x871610` | — | — | INDIRECTION | No | Yes |
| `0x8b2390` | — | — | DATA | No | Yes |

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
