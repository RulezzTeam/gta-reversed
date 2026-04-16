# Function: `Find3rdPersonCamTargetVector`

> **Qualified Name:** `CCamera::Find3rdPersonCamTargetVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9ad8` |
| **Signature** | `bool Find3rdPersonCamTargetVector(CCamera * this, float fRange, CVector vecGunMuzzle, CVector * vecSource, CVector * vecTarget)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x5b9ad8` .. `0x5b9d07` |

## Function Metadata

**Comment:**

Camera.cpp:11217
DWARF DIE: 9806dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Find3rdPersonCamTargetVector(CCamera * this, float fRange, CVector vecGunMuzzle, CVector * vecSource, CVector * vecTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9ad8
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool Find3rdPersonCamTargetVector(CCamera * this, float fRange, CVector vecGunMuzzle, CVector * vecSource, CVector * vecTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: Get_TwoPlayer_AimVector @ 0x5b4864 | CCam
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwReal * | RwReal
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
 * TYPE: CCamera * | CCamera
 * TYPE: CVector * | CVector
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11217
   DWARF DIE: 9806dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Find3rdPersonCamTargetVector(CCamera * this, float fRange, CVector
   vecGunMuzzle, CVector * vecSource, CVector * vecTarget) */

bool __thiscall
CCamera::Find3rdPersonCamTargetVector
          (CCamera *this,float fRange,CVector vecGunMuzzle,CVector *vecSource,CVector *vecTarget)

{
  byte bVar1;
  RwReal RVar2;
  RwReal *pRVar3;
  RwReal *pRVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  
  fVar6 = m_f3rdPersonCHairMultX;
                    /* Unresolved local var: float fScreenAngle@[???]
                       Unresolved local var: float fScreenPosMult@[???]
                       Unresolved local var: float fUpMult@[???]
                       Unresolved local var: float fRightMult@[???]
                       Unresolved local var: float fGunVec@[???] */
  bVar1 = this->ActiveCam;
  fVar5 = tanf((this->Cams[bVar1].FOV * 0.5 * 3.1415927) / 180.0);
  fVar8 = CDraw::ms_fAspectRatio;
  fVar7 = m_f3rdPersonCHairMultY;
                    /* Begin: inline float GetAspectRatio(void) */
  (vecSource->super_RwV3d).z = this->Cams[bVar1].Source.super_RwV3d.z;
  RVar2 = this->Cams[bVar1].Source.super_RwV3d.y;
  (vecSource->super_RwV3d).x = this->Cams[bVar1].Source.super_RwV3d.x;
  (vecSource->super_RwV3d).y = RVar2;
  bVar1 = this->ActiveCam;
  (vecTarget->super_RwV3d).z = this->Cams[bVar1].Front.super_RwV3d.z;
  RVar2 = this->Cams[bVar1].Front.super_RwV3d.y;
  (vecTarget->super_RwV3d).x = this->Cams[bVar1].Front.super_RwV3d.x;
  (vecTarget->super_RwV3d).y = RVar2;
  bVar1 = this->ActiveCam;
  if (this->Cams[bVar1].Mode == 0x31) {
    CCam::Get_TwoPlayer_AimVector(this->Cams + bVar1,vecTarget);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  }
  else {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar7 = fVar5 * ((0.5 - fVar7) + (0.5 - fVar7)) * (1.0 / fVar8);
    fVar8 = this->Cams[bVar1].Up.super_RwV3d.y;
    fVar9 = this->Cams[bVar1].Up.super_RwV3d.z;
    pRVar3 = &(vecTarget->super_RwV3d).z;
    (vecTarget->super_RwV3d).x =
         (vecTarget->super_RwV3d).x + this->Cams[bVar1].Up.super_RwV3d.x * fVar7;
    pRVar4 = &(vecTarget->super_RwV3d).y;
    *pRVar4 = *pRVar4 + fVar8 * fVar7;
    *pRVar3 = *pRVar3 + fVar9 * fVar7;
    fVar5 = fVar5 * (fVar6 + -0.5 + fVar6 + -0.5);
    CVar10 = CrossProduct(&this->Cams[this->ActiveCam].Front,&this->Cams[this->ActiveCam].Up);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    (vecTarget->super_RwV3d).x = (vecTarget->super_RwV3d).x + CVar10.super_RwV3d.x * fVar5;
    *pRVar4 = *pRVar4 + CVar10.super_RwV3d.y * fVar5;
    *pRVar3 = *pRVar3 + CVar10.super_RwV3d.z * fVar5;
    CVector::Normalise(vecTarget);
  }
  pRVar4 = &(vecTarget->super_RwV3d).y;
  pRVar3 = &(vecTarget->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar6 = (vecSource->super_RwV3d).x;
  fVar7 = (vecSource->super_RwV3d).y;
  fVar8 = (vecSource->super_RwV3d).z;
  fVar5 = (vecTarget->super_RwV3d).x;
  fVar9 = (vecGunMuzzle.super_RwV3d.y - fVar7) * *pRVar4 +
          fVar5 * (vecGunMuzzle.super_RwV3d.x - fVar6) +
          *pRVar3 * (vecGunMuzzle.super_RwV3d.z - fVar8);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar6 = fVar6 + fVar9 * fVar5;
  fVar7 = fVar7 + fVar9 * *pRVar4;
  fVar8 = fVar8 + fVar9 * *pRVar3;
  (vecSource->super_RwV3d).x = fVar6;
  (vecSource->super_RwV3d).y = fVar7;
  (vecSource->super_RwV3d).z = fVar8;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (vecTarget->super_RwV3d).x = fVar6 + fRange * (vecTarget->super_RwV3d).x;
  *pRVar4 = fVar7 + fRange * *pRVar4;
  *pRVar3 = fVar8 + fRange * *pRVar3;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9ad8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5b9ad8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5b9ad8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5b9ad8` | **COPY** | `(unique, 0x100005d0, 4)` | `(ram, 0xcbb688, 4)` | Direct copy/assignment of a value |
| 4 | `0x5b9afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5b9afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b9afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5b9afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5b9afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5b9b24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5b9b24` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b9b24` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5b9b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000330, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b9b3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 14 | `0x5b9b40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 15 | `0x5b9b44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 16 | `0x5b9b54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 17 | `0x5b9b54` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b9b54` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b9b54` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5b9b54` | **COPY** | `(unique, 0x100005d4, 4)` | `(ram, 0xcbb68c, 4)` | Direct copy/assignment of a value |
| 21 | `0x5b9b54` | **COPY** | `(unique, 0x100005d8, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 22 | `0x5b9b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5b9b60` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b9b60` | **PTRADD** | `(unique, 0x10000340, 8)` | `(unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5b9b60` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b9b60` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b9b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b9b74` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b9b74` | **PTRADD** | `(unique, 0x10000358, 8)` | `(unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5b9b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x5b9b78` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b9b78` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5b9b78` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5b9b78` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b9b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b9b7c` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000358, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b9b7c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b9b7c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5b9b7c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000358, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b9b7c` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b9b7c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b9b7c` | **LOAD** | `(unique, 0x10000550, 4)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 43 | `0x5b9b7c` | **LOAD** | `(unique, 0x10000554, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 44 | `0x5b9b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (unique, 0x10000550, 4)` | Store value to memory address |
| 45 | `0x5b9b80` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b9b80` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b9b80` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b9b80` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b9b80` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b9b80` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b9b80` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b9b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000570, 8), (unique, 0x10000554, 4)` | Store value to memory address |
| 53 | `0x5b9b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x5b9b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b9b84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x5b9b84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x5b9b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5b9b90` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b9b90` | **PTRADD** | `(unique, 0x10000370, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5b9b90` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b9b90` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b9b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b9b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x5b9b94` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5b9b94` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b9b94` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b9b94` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b9b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5b9b98` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b9b98` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000150, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5b9b98` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000390, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b9b98` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b9b98` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b9b98` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000390, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b9b98` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b9b98` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b9b98` | **LOAD** | `(unique, 0x100005a8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 78 | `0x5b9b98` | **LOAD** | `(unique, 0x100005ac, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8)` | Load value from memory address |
| 79 | `0x5b9b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8), (unique, 0x100005a8, 4)` | Store value to memory address |
| 80 | `0x5b9b9c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5b9b9c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5b9b9c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5b9b9c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5b9b9c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b9b9c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b9b9c` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b9b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (unique, 0x100005ac, 4)` | Store value to memory address |
| 88 | `0x5b9ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x5b9ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b9ba0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x5b9ba0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x5b9ba0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x5b9ba0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x5b9ba0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x5b9bac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x5b9bac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b9bac` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5b9bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b9bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 100 | `0x5b9bb4` | **CBRANCH** | `` | `(ram, 0x5b9bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5b9bc0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b9bc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5b9bc8` | **CALL** | `` | `(ram, 0x5b4864, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 104 | `0x5b9bc8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5b9bc8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b9bc8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b9bd4` | **BRANCH** | `` | `(ram, 0x5b9c80, 1)` | Unconditional jump to target address |
| 108 | `0x5b9be4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f000000, 4), (unique, 0x100005d4, 4)` | Floating-point subtraction |
| 109 | `0x5b9be8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 110 | `0x5b9be8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b9be8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5b9bec` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x100005d8, 4)` | Floating-point division |
| 113 | `0x5b9bf0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 114 | `0x5b9bf0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5b9bf0` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5b9bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c0, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5b9bf0` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5b9bf0` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5b9bf4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 120 | `0x5b9bf8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 121 | `0x5b9bfc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x5b9c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x5b9c04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x5b9c08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x5b9c08` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5b9c08` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x5b9c08` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5b9c08` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5b9c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5b9c0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x5b9c0c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b9c0c` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000218, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5b9c0c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5b9c0c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5b9c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5b9c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000400, 8), (register, 0x5060, 4)` | Store value to memory address |
| 137 | `0x5b9c14` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5b9c14` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b9c14` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5b9c14` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b9c14` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b9c14` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5b9c14` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000228, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5b9c18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 145 | `0x5b9c18` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b9c18` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5b9c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 148 | `0x5b9c1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x5b9c20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5040, 4)` | Store value to memory address |
| 150 | `0x5b9c20` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5b9c20` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5b9c20` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5b9c24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 154 | `0x5b9c2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 155 | `0x5b9c2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x5b9c30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 157 | `0x5b9c30` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5b9c30` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5b9c30` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5b9c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x5b9c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5b9c34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x5b9c34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x5b9c38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100005d0, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 165 | `0x5b9c3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 166 | `0x5b9c40` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 167 | `0x5b9c48` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5b9c48` | **PTRADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5b9c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000418, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5b9c4c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5b9c4c` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x5b9c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000428, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b9c50` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 174 | `0x5b9c50` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x5b9c50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x5b9c50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x5b9c50` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b9c50` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5b9c50` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b9c54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 181 | `0x5b9c54` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5b9c54` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b9c5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 184 | `0x5b9c5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x5b9c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000440, 8), (register, 0x5000, 4)` | Store value to memory address |
| 186 | `0x5b9c60` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5b9c60` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5b9c60` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5b9c60` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5b9c60` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5b9c64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 192 | `0x5b9c68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 193 | `0x5b9c68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x5b9c6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 195 | `0x5b9c6c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5b9c6c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5b9c6c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5b9c70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 199 | `0x5b9c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 200 | `0x5b9c74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x5b9c78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 202 | `0x5b9c78` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5b9c78` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5b9c78` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5b9c7c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4010, 8)` | Direct function call |
| 206 | `0x5b9c7c` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b9c7c` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5b9c7c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5b9c80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 210 | `0x5b9c80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 211 | `0x5b9c80` | **MULTIEQUAL** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (ram, 0xcbb688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5b9c80` | **MULTIEQUAL** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5b9c80` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5b9c80` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5b9c80` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5b9c80` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5b9c80` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5b9c80` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5b9c80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5b9c80` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5b9c80` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5b9c84` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 223 | `0x5b9c88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x5b9c88` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5b9c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5b9c8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 227 | `0x5b9c8c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5b9c8c` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5b9c90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 230 | `0x5b9c94` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 231 | `0x5b9c98` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 232 | `0x5b9c9c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 233 | `0x5b9ca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 234 | `0x5b9ca0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x5b9ca4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 236 | `0x5b9ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 237 | `0x5b9ca8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x5b9cac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 239 | `0x5b9cac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x5b9cb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 241 | `0x5b9cb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 242 | `0x5b9cb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 243 | `0x5b9cb4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x5b9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (register, 0x5000, 4)` | Store value to memory address |
| 245 | `0x5b9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 246 | `0x5b9cb8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5b9cb8` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5b9cb8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5b9cb8` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5b9cb8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5b9cb8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5b9cb8` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5b9cb8` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5b9cb8` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5b9cb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000300, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5b9cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 257 | `0x5b9cbc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5b9cbc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5b9cbc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5b9cbc` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5b9cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000310, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5b9cc0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000490, 8)` | Load value from memory address |
| 263 | `0x5b9cc0` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5b9cc0` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5b9cc4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 266 | `0x5b9cc8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 267 | `0x5b9cd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 268 | `0x5b9cd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x5b9cd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 270 | `0x5b9cd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x5b9cd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 272 | `0x5b9cd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x5b9cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (register, 0x5000, 4)` | Store value to memory address |
| 274 | `0x5b9cdc` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5b9cdc` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5b9cdc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5b9cdc` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5b9cdc` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5b9ce0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5020, 4)` | Store value to memory address |
| 280 | `0x5b9ce0` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5b9ce0` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5b9ce0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5b9ce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5040, 4)` | Store value to memory address |
| 284 | `0x5b9ce4` | **INDIRECT** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5b9ce4` | **INDIRECT** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5b9ce4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5b9d04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 288 | `0x5b9d04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 289 | `0x5b9d04` | **COPY** | `(ram, 0xcbb688, 4)` | `(ram, 0xcbb688, 4)` | Direct copy/assignment of a value |
| 290 | `0x5b9d04` | **COPY** | `(ram, 0xcbb68c, 4)` | `(ram, 0xcbb68c, 4)` | Direct copy/assignment of a value |
| 291 | `0x5b9d04` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x10000554, 4) | ? | — | 1272 | 1277 | 5 |
| RVar2 | (unique, 0x100005ac, 4) | ? | — | 1287 | 1292 | 5 |
| pRVar3 | (register, 0x40b0, 8) | ? | — | 453 | 1227 | 774 |
| pRVar3 | (register, 0x40b0, 8) | ? | — | 249 | 1237 | 988 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 443 | 1228 | 785 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 231 | 1238 | 1007 |
| fVar5 | (register, 0x5000, 4) | ? | — | 121 | 480 | 359 |
| fVar5 | (register, 0x5060, 4) | ? | — | 243 | 278 | 35 |
| fVar5 | (register, 0x5180, 4) | ? | — | 480 | 530 | 50 |
| fVar6 | (unique, 0x100005d0, 4) | ? | — | 470 | 1300 | 830 |
| fVar6 | (register, 0x5000, 4) | ? | — | 279 | 310 | 31 |
| fVar6 | (register, 0x5000, 4) | ? | — | 219 | 279 | 60 |
| fVar7 | (unique, 0x100005d4, 4) | ? | — | 386 | 1301 | 915 |
| fVar7 | (register, 0x5020, 4) | ? | — | 418 | 463 | 45 |
| fVar7 | (register, 0x5020, 4) | ? | — | 281 | 312 | 31 |
| fVar7 | (register, 0x5020, 4) | ? | — | 225 | 281 | 56 |
| fVar8 | (unique, 0x100005d8, 4) | ? | — | 397 | 1302 | 905 |
| fVar8 | (register, 0x5040, 4) | ? | — | 427 | 448 | 21 |
| fVar8 | (register, 0x5040, 4) | ? | — | 283 | 314 | 31 |
| fVar8 | (register, 0x5040, 4) | ? | — | 237 | 283 | 46 |
| fVar9 | (register, 0x5080, 4) | ? | — | 433 | 463 | 30 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 277 | 282 | 5 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 502 | 547 | 45 |
| this | (register, 0x4000, 8) | ? | — | 1109 | 1179 | 70 |
| vecGunMuzzle | (VARIABLE, 0x10, 12) | ? | — | 548 | 551 | 3 |
| fRange | (register, 0x5000, 4) | ? | — | 309 | 313 | 4 |
| vecTarget | (register, 0x4010, 8) | ? | — | 202 | 1290 | 1088 |
| vecSource | (register, 0x4008, 8) | ? | — | 1127 | 1275 | 148 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 45 | 1264 | 1219 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 157 | 1279 | 1122 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 171 | 1297 | 1126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| vecGunMuzzle | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fRange | float | 1 |
| vecTarget | CVector * | 1 |
| vecSource | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 132

## Decompiler AST

Nodes: 589 | Edges: 588

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9ad8 | — |
| block_1 | BlockNode | B1 | 0x5b9bd8 | — |
| block_2 | BlockNode | B2 | 0x5b9bb8 | — |
| block_3 | BlockNode | B3 | 0x5b9c80 | — |
| stmt_0 | StmtNode | assignment | 0x5b9ad8 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9ad8 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9ad8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b9ad8 | 3 |
| expr_7 | ExprNode | (unique, 0x100005d0, 4) (ram, 0xcbb688, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5b9afc | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9afc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9afc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9afc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b9afc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5b9b24 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9b24 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9b24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000330, 8) (unique, 0x100000a8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9b24 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000330, 8), (const, 0x8c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b9b3c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b9b40 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b9b44 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5b9b54 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0x322df0, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b9b54 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x79, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b9b54 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x79, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b9b54 | 19 |
| expr_39 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x79, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b9b54 | 20 |
| expr_41 | ExprNode | (unique, 0x100005d4, 4) (ram, 0xcbb68c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b9b54 | 21 |
| expr_43 | ExprNode | (unique, 0x100005d8, 4) (ram, 0xdc7f00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5b9b60 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b9b60 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b9b60 | 24 |
| expr_49 | ExprNode | (unique, 0x10000340, 8) (unique, 0x100000c0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x5b9b60 | 25 |
| expr_51 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x174, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b9b60 | 26 |
| expr_53 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b9b60 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b9b74 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b9b74 | 29 |
| expr_59 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100000d8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_60 | StmtNode | store | 0x5b9b78 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b9b78 | 31 |
| expr_63 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x97, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b9b78 | 32 |
| expr_65 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x97, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b9b78 | 33 |
| expr_67 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x97, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b9b78 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b9b78 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b9b7c | 36 |
| expr_73 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000358, 8), (const, 0x174, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b9b7c | 37 |
| expr_75 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b9b7c | 38 |
| expr_77 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b9b7c | 39 |
| expr_79 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000358, 8), (const, 0x174, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b9b7c | 40 |
| expr_81 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b9b7c | 41 |
| expr_83 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5b9b7c | 42 |
| expr_85 | ExprNode | (unique, 0x10000550, 4) (const, 0x1b1, 4), (unique, 0x10000530, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5b9b7c | 43 |
| expr_87 | ExprNode | (unique, 0x10000554, 4) (const, 0x1b1, 4), (unique, 0x10000548, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5b9b80 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000560, 8), (unique, 0x10000550, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b9b80 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x9b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b9b80 | 46 |
| expr_93 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x9b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b9b80 | 47 |
| expr_95 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x9b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b9b80 | 48 |
| expr_97 | ExprNode | (unique, 0x10000558, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b9b80 | 49 |
| expr_99 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b9b80 | 50 |
| expr_101 | ExprNode | (unique, 0x10000568, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b9b80 | 51 |
| expr_103 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000568, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5b9b80 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000570, 8), (unique, 0x10000554, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5b9b84 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b9b84 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b9b84 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b9b84 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5b9b90 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b9b90 | 58 |
| expr_117 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b9b90 | 59 |
| expr_119 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000128, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x5b9b90 | 60 |
| expr_121 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x168, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b9b90 | 61 |
| expr_123 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b9b90 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5b9b94 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b9b94 | 64 |
| expr_129 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0xa5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b9b94 | 65 |
| expr_131 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0xa5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b9b94 | 66 |
| expr_133 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xa5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b9b94 | 67 |
| expr_135 | ExprNode | (unique, 0x10000138, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b9b94 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b9b98 | 69 |
| expr_139 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b9b98 | 70 |
| expr_141 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000150, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x5b9b98 | 71 |
| expr_143 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000390, 8), (const, 0x168, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b9b98 | 72 |
| expr_145 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b9b98 | 73 |
| expr_147 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000580, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b9b98 | 74 |
| expr_149 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000390, 8), (const, 0x168, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b9b98 | 75 |
| expr_151 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b9b98 | 76 |
| expr_153 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000598, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5b9b98 | 77 |
| expr_155 | ExprNode | (unique, 0x100005a8, 4) (const, 0x1b1, 4), (unique, 0x10000588, 8) | — | — |
| stmt_156 | StmtNode | load | 0x5b9b98 | 78 |
| expr_157 | ExprNode | (unique, 0x100005ac, 4) (const, 0x1b1, 4), (unique, 0x100005a0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5b9b9c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b8, 8), (unique, 0x100005a8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b9b9c | 80 |
| expr_161 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0xa9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b9b9c | 81 |
| expr_163 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0xa9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b9b9c | 82 |
| expr_165 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xa9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b9b9c | 83 |
| expr_167 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b9b9c | 84 |
| expr_169 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100005b0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b9b9c | 85 |
| expr_171 | ExprNode | (unique, 0x100005c0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b9b9c | 86 |
| expr_173 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100005c0, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x5b9b9c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c8, 8), (unique, 0x100005ac, 4) | — | — |
| stmt_176 | StmtNode | load | 0x5b9ba0 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b9ba0 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b9ba0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b9ba0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b9ba0 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b9ba0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b9ba0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | load | 0x5b9bac | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b9bac | 96 |
| expr_193 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b9bac | 97 |
| expr_195 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000188, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x5b9bac | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003a0, 8), (const, 0xe, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b9bb0 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x31, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x5b9bb4 | 100 |
| expr_201 | ExprNode | None (ram, 0x5b9bd8, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b9bc0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b9bc0 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_206 | StmtNode | call | 0x5b9bc8 | 103 |
| expr_207 | ExprNode | None (ram, 0x5b4864, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b9bc8 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0xca, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b9bc8 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0xca, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b9bc8 | 106 |
| expr_213 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xca, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x5b9bd4 | 107 |
| expr_215 | ExprNode | None (ram, 0x5b9c80, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b9be4 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (const, 0x3f000000, 4), (unique, 0x100005d4, 4) | — | — |
| stmt_218 | StmtNode | load | 0x5b9be8 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b9be8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b9be8 | 111 |
| expr_223 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b9bec | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x100005d8, 4) | — | — |
| stmt_226 | StmtNode | load | 0x5b9bf0 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000508, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b9bf0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b9bf0 | 115 |
| expr_231 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100001e0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x5b9bf0 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c0, 8), (const, 0x18c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b9bf0 | 117 |
| expr_235 | ExprNode | (unique, 0x100004d0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b9bf0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000508, 8) (unique, 0x100004d0, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b9bf4 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b9bf8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b9bfc | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b9c04 | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b9c04 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | load | 0x5b9c08 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b9c08 | 125 |
| expr_251 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b9c08 | 126 |
| expr_253 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000200, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x5b9c08 | 127 |
| expr_255 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x18c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b9c08 | 128 |
| expr_257 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b9c08 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d8, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5b9c0c | 130 |
| expr_261 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b9c0c | 131 |
| expr_263 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b9c0c | 132 |
| expr_265 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000218, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x5b9c0c | 133 |
| expr_267 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x18c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b9c0c | 134 |
| expr_269 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b9c0c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e8, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | store | 0x5b9c14 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000400, 8), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b9c14 | 137 |
| expr_275 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x1b9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b9c14 | 138 |
| expr_277 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x1b9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b9c14 | 139 |
| expr_279 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x1b9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b9c14 | 140 |
| expr_281 | ExprNode | (unique, 0x10000228, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b9c14 | 141 |
| expr_283 | ExprNode | (unique, 0x10000238, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b9c14 | 142 |
| expr_285 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b9c14 | 143 |
| expr_287 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000228, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5b9c18 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b9c18 | 145 |
| expr_291 | ExprNode | (unique, 0x10000240, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b9c18 | 146 |
| expr_293 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b9c1c | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b9c1c | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | store | 0x5b9c20 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b9c20 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x1c3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b9c20 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x1c3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b9c20 | 152 |
| expr_305 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x1c3, 4) | — | — |
| stmt_306 | StmtNode | load | 0x5b9c24 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b9c2c | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b9c2c | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | store | 0x5b9c30 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b9c30 | 157 |
| expr_315 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x1d2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b9c30 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x1d2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b9c30 | 159 |
| expr_319 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x1d2, 4) | — | — |
| stmt_320 | StmtNode | load | 0x5b9c34 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b9c34 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b9c34 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b9c34 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b9c38 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (unique, 0x100005d0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b9c3c | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b9c40 | 166 |
| expr_333 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b9c48 | 167 |
| expr_335 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b9c48 | 168 |
| expr_337 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000270, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_338 | StmtNode | assignment | 0x5b9c48 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000418, 8), (const, 0x168, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b9c4c | 170 |
| expr_341 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b9c4c | 171 |
| expr_343 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000288, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x5b9c4c | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000428, 8), (const, 0x18c, 8) | — | — |
| stmt_346 | StmtNode | call | 0x5b9c50 | 173 |
| expr_347 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_348 | StmtNode | assignment | 0x5b9c50 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b9c50 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b9c50 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b9c50 | 177 |
| expr_355 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x1f6, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b9c50 | 178 |
| expr_357 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x1f6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b9c50 | 179 |
| expr_359 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x1f6, 4) | — | — |
| stmt_360 | StmtNode | load | 0x5b9c54 | 180 |
| expr_361 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000438, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b9c54 | 181 |
| expr_363 | ExprNode | (unique, 0x10000298, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b9c54 | 182 |
| expr_365 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b9c5c | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b9c5c | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | store | 0x5b9c60 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000440, 8), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b9c60 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x201, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b9c60 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x201, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b9c60 | 188 |
| expr_377 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x201, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b9c60 | 189 |
| expr_379 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b9c60 | 190 |
| expr_381 | ExprNode | (unique, 0x10000440, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5b9c64 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b9c68 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b9c68 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | store | 0x5b9c6c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b9c6c | 195 |
| expr_391 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x20b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b9c6c | 196 |
| expr_393 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x20b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b9c6c | 197 |
| expr_395 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x20b, 4) | — | — |
| stmt_396 | StmtNode | load | 0x5b9c70 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b9c74 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b9c74 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | store | 0x5b9c78 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b9c78 | 202 |
| expr_405 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x215, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b9c78 | 203 |
| expr_407 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x215, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b9c78 | 204 |
| expr_409 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x215, 4) | — | — |
| stmt_410 | StmtNode | call | 0x5b9c7c | 205 |
| expr_411 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4010, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b9c7c | 206 |
| expr_413 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x217, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b9c7c | 207 |
| expr_415 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (const, 0x217, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b9c7c | 208 |
| expr_417 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x217, 4) | — | — |
| stmt_418 | StmtNode | load | 0x5b9c80 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000448, 8) | — | — |
| stmt_420 | StmtNode | load | 0x5b9c80 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b9c80 | 211 |
| expr_423 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (ram, 0xcbb688, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b9c80 | 212 |
| expr_425 | ExprNode | (ram, 0xcbb68c, 4) (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b9c80 | 213 |
| expr_427 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b9c80 | 214 |
| expr_429 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b9c80 | 215 |
| expr_431 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b9c80 | 216 |
| expr_433 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b9c80 | 217 |
| expr_435 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b9c80 | 218 |
| expr_437 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b9c80 | 219 |
| expr_439 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b0, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b9c80 | 220 |
| expr_441 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002c0, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b9c80 | 221 |
| expr_443 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002d0, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x5b9c84 | 222 |
| expr_445 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x5b9c88 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5b9c88 | 224 |
| expr_449 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b9c88 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | load | 0x5b9c8c | 226 |
| expr_453 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000470, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b9c8c | 227 |
| expr_455 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5b9c8c | 228 |
| expr_457 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | load | 0x5b9c90 | 229 |
| expr_459 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b9c94 | 230 |
| expr_461 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5b9c98 | 231 |
| expr_463 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5b9c9c | 232 |
| expr_465 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5b9ca0 | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5b9ca0 | 234 |
| expr_469 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5b9ca4 | 235 |
| expr_471 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5b9ca8 | 236 |
| expr_473 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5b9ca8 | 237 |
| expr_475 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5b9cac | 238 |
| expr_477 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5b9cac | 239 |
| expr_479 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5b9cb0 | 240 |
| expr_481 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5b9cb0 | 241 |
| expr_483 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5b9cb4 | 242 |
| expr_485 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5b9cb4 | 243 |
| expr_487 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_488 | StmtNode | store | 0x5b9cb8 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000478, 8), (register, 0x5000, 4) | — | — |
| stmt_490 | StmtNode | store | 0x5b9cb8 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x5b9cb8 | 246 |
| expr_493 | ExprNode | (ram, 0xcbb688, 4) (ram, 0xcbb688, 4), (const, 0x11d, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x5b9cb8 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9ad8 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5b9ad8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5b9ad8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5b9ad8 | (unique, 0x100005d0, 4) = copy((ram, 0xcbb688, 4)) | (unique, 0x100005d0, 4) | (ram, 0xcbb688, 4) | inferred |
| 4 | 0x5b9afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5b9afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 6 | 0x5b9afc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x5b9afc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5b9afc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5b9b24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5b9b24 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 11 | 0x5b9b24 | (unique, 0x10000330, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000330, 8) | (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 12 | 0x5b9b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000330, 8), (const, 0x8c, 8) | inferred |
| 13 | 0x5b9b3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 14 | 0x5b9b40 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 15 | 0x5b9b44 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 16 | 0x5b9b54 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 17 | 0x5b9b54 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x79, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x79, 4) | inferred |
| 18 | 0x5b9b54 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x79, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x79, 4) | inferred |
| 19 | 0x5b9b54 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x79, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x79, 4) | inferred |
| 20 | 0x5b9b54 | (unique, 0x100005d4, 4) = copy((ram, 0xcbb68c, 4)) | (unique, 0x100005d4, 4) | (ram, 0xcbb68c, 4) | inferred |
| 21 | 0x5b9b54 | (unique, 0x100005d8, 4) = copy((ram, 0xdc7f00, 4)) | (unique, 0x100005d8, 4) | (ram, 0xdc7f00, 4) | inferred |
| 22 | 0x5b9b60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5b9b60 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 24 | 0x5b9b60 | (unique, 0x10000340, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000340, 8) | (unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 25 | 0x5b9b60 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x174, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x174, 8) | inferred |
| 26 | 0x5b9b60 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b9b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5b9b74 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 29 | 0x5b9b74 | (unique, 0x10000358, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000358, 8) | (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 30 | 0x5b9b78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x5b9b78 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x97, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x97, 4) | inferred |
| 32 | 0x5b9b78 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x97, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x97, 4) | inferred |
| 33 | 0x5b9b78 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x97, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x97, 4) | inferred |
| 34 | 0x5b9b78 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b9b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5b9b7c | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x174, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000358, 8), (const, 0x174, 8) | inferred |
| 37 | 0x5b9b7c | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5b9b7c | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5b9b7c | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x174, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000358, 8), (const, 0x174, 8) | inferred |
| 40 | 0x5b9b7c | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5b9b7c | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x4, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5b9b7c | (unique, 0x10000550, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000550, 4) | (const, 0x1b1, 4), (unique, 0x10000530, 8) | exact |
| 43 | 0x5b9b7c | (unique, 0x10000554, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000554, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 44 | 0x5b9b80 | *((unique, 0x10000560, 8)) = (unique, 0x10000550, 4) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (unique, 0x10000550, 4) | exact |
| 45 | 0x5b9b80 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x9b, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x9b, 4) | inferred |
| 46 | 0x5b9b80 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x9b, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x9b, 4) | inferred |
| 47 | 0x5b9b80 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x9b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x9b, 4) | inferred |
| 48 | 0x5b9b80 | (unique, 0x10000558, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5b9b80 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5b9b80 | (unique, 0x10000568, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b9b80 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x4, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x4, 8) | inferred |
| 52 | 0x5b9b80 | *((unique, 0x10000570, 8)) = (unique, 0x10000554, 4) |  | (const, 0x1b1, 4), (unique, 0x10000570, 8), (unique, 0x10000554, 4) | exact |
| 53 | 0x5b9b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x5b9b84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 55 | 0x5b9b84 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x5b9b84 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x5b9b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5b9b90 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 59 | 0x5b9b90 | (unique, 0x10000370, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 60 | 0x5b9b90 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x168, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x168, 8) | inferred |
| 61 | 0x5b9b90 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5b9b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5b9b94 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x5b9b94 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xa5, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xa5, 4) | inferred |
| 65 | 0x5b9b94 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xa5, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xa5, 4) | inferred |
| 66 | 0x5b9b94 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xa5, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xa5, 4) | inferred |
| 67 | 0x5b9b94 | (unique, 0x10000138, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5b9b94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 69 | 0x5b9b98 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 70 | 0x5b9b98 | (unique, 0x10000390, 8) = ptradd((unique, 0x10000150, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000150, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 71 | 0x5b9b98 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x168, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000390, 8), (const, 0x168, 8) | inferred |
| 72 | 0x5b9b98 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5b9b98 | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000580, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5b9b98 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x168, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000390, 8), (const, 0x168, 8) | inferred |
| 75 | 0x5b9b98 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5b9b98 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x4, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x4, 8) | inferred |
| 77 | 0x5b9b98 | (unique, 0x100005a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005a8, 4) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 78 | 0x5b9b98 | (unique, 0x100005ac, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ac, 4) | (const, 0x1b1, 4), (unique, 0x100005a0, 8) | exact |
| 79 | 0x5b9b9c | *((unique, 0x100005b8, 8)) = (unique, 0x100005a8, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b8, 8), (unique, 0x100005a8, 4) | exact |
| 80 | 0x5b9b9c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xa9, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xa9, 4) | inferred |
| 81 | 0x5b9b9c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xa9, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xa9, 4) | inferred |
| 82 | 0x5b9b9c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xa9, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xa9, 4) | inferred |
| 83 | 0x5b9b9c | (unique, 0x100005b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5b9b9c | (unique, 0x100005b8, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5b9b9c | (unique, 0x100005c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5b9b9c | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x4, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005c0, 8), (const, 0x4, 8) | inferred |
| 87 | 0x5b9b9c | *((unique, 0x100005c8, 8)) = (unique, 0x100005ac, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c8, 8), (unique, 0x100005ac, 4) | exact |
| 88 | 0x5b9ba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x5b9ba0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 90 | 0x5b9ba0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x5b9ba0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x5b9ba0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x5b9ba0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x5b9ba0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 95 | 0x5b9bac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x5b9bac | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 97 | 0x5b9bac | (unique, 0x100003a0, 8) = ptradd((unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 98 | 0x5b9bac | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a0, 8), (const, 0xe, 8) | inferred |
| 99 | 0x5b9bb0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x31, 2) | inferred |
| 100 | 0x5b9bb4 | if ((register, 0x108, 1)) goto (ram, 0x5b9bd8, 1) |  | (ram, 0x5b9bd8, 1), (register, 0x108, 1) | inferred |
| 101 | 0x5b9bc0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 102 | 0x5b9bc0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 103 | 0x5b9bc8 | (ram, 0x5b4864, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x5b4864, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 104 | 0x5b9bc8 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0xca, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0xca, 4) | inferred |
| 105 | 0x5b9bc8 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0xca, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0xca, 4) | inferred |
| 106 | 0x5b9bc8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xca, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xca, 4) | inferred |
| 107 | 0x5b9bd4 | branch((ram, 0x5b9c80, 1)) |  | (ram, 0x5b9c80, 1) | inferred |
| 108 | 0x5b9be4 | (register, 0x5040, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x100005d4, 4)) | (register, 0x5040, 4) | (const, 0x3f000000, 4), (unique, 0x100005d4, 4) | inferred |
| 109 | 0x5b9be8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 110 | 0x5b9be8 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5b9be8 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5b9bec | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (unique, 0x100005d8, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x100005d8, 4) | inferred |
| 113 | 0x5b9bf0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 114 | 0x5b9bf0 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 115 | 0x5b9bf0 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 116 | 0x5b9bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c0, 8), (const, 0x18c, 8) | inferred |
| 117 | 0x5b9bf0 | (unique, 0x100004d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5b9bf0 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5b9bf4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x5b9bf8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x5b9bfc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x5b9c04 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x5b9c04 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x5b9c08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x5b9c08 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 126 | 0x5b9c08 | (unique, 0x100003d0, 8) = ptradd((unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 127 | 0x5b9c08 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x18c, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x18c, 8) | inferred |
| 128 | 0x5b9c08 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5b9c08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0x4, 8) | inferred |
| 130 | 0x5b9c0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x5b9c0c | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 132 | 0x5b9c0c | (unique, 0x100003e8, 8) = ptradd((unique, 0x10000218, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000218, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 133 | 0x5b9c0c | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x18c, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x18c, 8) | inferred |
| 134 | 0x5b9c0c | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5b9c0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e8, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5b9c14 | *((unique, 0x10000400, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000400, 8), (register, 0x5060, 4) | exact |
| 137 | 0x5b9c14 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x1b9, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x1b9, 4) | inferred |
| 138 | 0x5b9c14 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x1b9, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x1b9, 4) | inferred |
| 139 | 0x5b9c14 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1b9, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1b9, 4) | inferred |
| 140 | 0x5b9c14 | (unique, 0x10000228, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5b9c14 | (unique, 0x10000238, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5b9c14 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5b9c14 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x10000228, 8), (const, 0x8, 8) | inferred |
| 144 | 0x5b9c18 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 145 | 0x5b9c18 | (unique, 0x10000240, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5b9c18 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 147 | 0x5b9c1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x5b9c1c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x5b9c20 | *((register, 0x40b8, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5040, 4) | exact |
| 150 | 0x5b9c20 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x1c3, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x1c3, 4) | inferred |
| 151 | 0x5b9c20 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x1c3, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x1c3, 4) | inferred |
| 152 | 0x5b9c20 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1c3, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1c3, 4) | inferred |
| 153 | 0x5b9c24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 154 | 0x5b9c2c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x5b9c2c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x5b9c30 | *((register, 0x40b0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4) | exact |
| 157 | 0x5b9c30 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x1d2, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x1d2, 4) | inferred |
| 158 | 0x5b9c30 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x1d2, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x1d2, 4) | inferred |
| 159 | 0x5b9c30 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1d2, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1d2, 4) | inferred |
| 160 | 0x5b9c34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x5b9c34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 162 | 0x5b9c34 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 163 | 0x5b9c34 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 164 | 0x5b9c38 | (register, 0x5020, 4) = float_add((unique, 0x100005d0, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (unique, 0x100005d0, 4), (const, 0xbf000000, 4) | inferred |
| 165 | 0x5b9c3c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x5b9c40 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x5b9c48 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 168 | 0x5b9c48 | (unique, 0x10000418, 8) = ptradd((unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 169 | 0x5b9c48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (unique, 0x10000418, 8), (const, 0x168, 8) | inferred |
| 170 | 0x5b9c4c | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 171 | 0x5b9c4c | (unique, 0x10000428, 8) = ptradd((unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000288, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 172 | 0x5b9c4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000428, 8), (const, 0x18c, 8) | inferred |
| 173 | 0x5b9c50 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 174 | 0x5b9c50 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 175 | 0x5b9c50 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 176 | 0x5b9c50 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 177 | 0x5b9c50 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x1f6, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x1f6, 4) | inferred |
| 178 | 0x5b9c50 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x1f6, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x1f6, 4) | inferred |
| 179 | 0x5b9c50 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1f6, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1f6, 4) | inferred |
| 180 | 0x5b9c54 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 181 | 0x5b9c54 | (unique, 0x10000298, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5b9c54 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5b9c5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 184 | 0x5b9c5c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x5b9c60 | *((unique, 0x10000440, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000440, 8), (register, 0x5000, 4) | exact |
| 186 | 0x5b9c60 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x201, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x201, 4) | inferred |
| 187 | 0x5b9c60 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x201, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x201, 4) | inferred |
| 188 | 0x5b9c60 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x201, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x201, 4) | inferred |
| 189 | 0x5b9c60 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5b9c60 | (unique, 0x10000440, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5b9c64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 192 | 0x5b9c68 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 193 | 0x5b9c68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x5b9c6c | *((register, 0x40b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | exact |
| 195 | 0x5b9c6c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x20b, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x20b, 4) | inferred |
| 196 | 0x5b9c6c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x20b, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x20b, 4) | inferred |
| 197 | 0x5b9c6c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x20b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x20b, 4) | inferred |
| 198 | 0x5b9c70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 199 | 0x5b9c74 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 200 | 0x5b9c74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x5b9c78 | *((register, 0x40b0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4) | exact |
| 202 | 0x5b9c78 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x215, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x215, 4) | inferred |
| 203 | 0x5b9c78 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x215, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x215, 4) | inferred |
| 204 | 0x5b9c78 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x215, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x215, 4) | inferred |
| 205 | 0x5b9c7c | (ram, 0x32b8a0, 8)((register, 0x4010, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4010, 8) | inferred |
| 206 | 0x5b9c7c | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x217, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x217, 4) | inferred |
| 207 | 0x5b9c7c | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x217, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x217, 4) | inferred |
| 208 | 0x5b9c7c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x217, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x217, 4) | inferred |
| 209 | 0x5b9c80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 210 | 0x5b9c80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 211 | 0x5b9c80 | (ram, 0xcbb688, 4) = phi((ram, 0xcbb688, 4), (ram, 0xcbb688, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (ram, 0xcbb688, 4) | inferred |
| 212 | 0x5b9c80 | (ram, 0xcbb68c, 4) = phi((ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (ram, 0xcbb68c, 4) | inferred |
| 213 | 0x5b9c80 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 214 | 0x5b9c80 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5b9c80 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5b9c80 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5b9c80 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5b9c80 | (unique, 0x10000448, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5b9c80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b0, 8), (const, 0x4, 8) | inferred |
| 220 | 0x5b9c80 | (register, 0x40b0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8) | inferred |
| 221 | 0x5b9c80 | (register, 0x40b8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 222 | 0x5b9c84 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 223 | 0x5b9c88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x5b9c88 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5b9c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 226 | 0x5b9c8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000470, 8) | exact |
| 227 | 0x5b9c8c | (unique, 0x100002f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5b9c8c | (unique, 0x10000470, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5b9c90 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 230 | 0x5b9c94 | (register, 0x50e0, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x5b9c98 | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x5b9c9c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 233 | 0x5b9ca0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 234 | 0x5b9ca0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x5b9ca4 | (register, 0x50e0, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x5b9ca8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 237 | 0x5b9ca8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x5b9cac | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 239 | 0x5b9cac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x5b9cb0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 241 | 0x5b9cb0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 242 | 0x5b9cb4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 243 | 0x5b9cb4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x5b9cb8 | *((unique, 0x10000478, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (register, 0x5000, 4) | exact |
| 245 | 0x5b9cb8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 246 | 0x5b9cb8 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x11d, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x11d, 4) | inferred |
| 247 | 0x5b9cb8 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x11f, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x11f, 4) | inferred |
| 248 | 0x5b9cb8 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x11d, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x11d, 4) | inferred |
| 249 | 0x5b9cb8 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x11f, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x11f, 4) | inferred |
| 250 | 0x5b9cb8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x11d, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x11d, 4) | inferred |
| 251 | 0x5b9cb8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x11f, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x11f, 4) | inferred |
| 252 | 0x5b9cb8 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5b9cb8 | (unique, 0x10000300, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5b9cb8 | (unique, 0x10000478, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5b9cb8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000300, 8), (const, 0x4, 8) | inferred |
| 256 | 0x5b9cbc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 257 | 0x5b9cbc | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x121, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x121, 4) | inferred |
| 258 | 0x5b9cbc | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x121, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x121, 4) | inferred |
| 259 | 0x5b9cbc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x121, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x121, 4) | inferred |
| 260 | 0x5b9cbc | (unique, 0x10000310, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5b9cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000310, 8), (const, 0x8, 8) | inferred |
| 262 | 0x5b9cc0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000490, 8) | exact |
| 263 | 0x5b9cc0 | (unique, 0x10000320, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5b9cc0 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5b9cc4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 266 | 0x5b9cc8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 267 | 0x5b9cd0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 268 | 0x5b9cd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x5b9cd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 270 | 0x5b9cd4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x5b9cd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 272 | 0x5b9cd8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x5b9cdc | *((unique, 0x10000498, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (register, 0x5000, 4) | exact |
| 274 | 0x5b9cdc | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x13c, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x13c, 4) | inferred |
| 275 | 0x5b9cdc | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x13c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x13c, 4) | inferred |
| 276 | 0x5b9cdc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x13c, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x13c, 4) | inferred |
| 277 | 0x5b9cdc | (unique, 0x10000328, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5b9cdc | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5b9ce0 | *((register, 0x40b8, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5020, 4) | exact |
| 280 | 0x5b9ce0 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x13e, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x13e, 4) | inferred |
| 281 | 0x5b9ce0 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x13e, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x13e, 4) | inferred |
| 282 | 0x5b9ce0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x13e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x13e, 4) | inferred |
| 283 | 0x5b9ce4 | *((register, 0x40b0, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5040, 4) | exact |
| 284 | 0x5b9ce4 | (ram, 0xcbb688, 4) = indirect((ram, 0xcbb688, 4), (const, 0x140, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4), (const, 0x140, 4) | inferred |
| 285 | 0x5b9ce4 | (ram, 0xcbb68c, 4) = indirect((ram, 0xcbb68c, 4), (const, 0x140, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4), (const, 0x140, 4) | inferred |
| 286 | 0x5b9ce4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x140, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x140, 4) | inferred |
| 287 | 0x5b9d04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 288 | 0x5b9d04 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 289 | 0x5b9d04 | (ram, 0xcbb688, 4) = copy((ram, 0xcbb688, 4)) | (ram, 0xcbb688, 4) | (ram, 0xcbb688, 4) | inferred |
| 290 | 0x5b9d04 | (ram, 0xcbb68c, 4) = copy((ram, 0xcbb68c, 4)) | (ram, 0xcbb68c, 4) | (ram, 0xcbb68c, 4) | inferred |
| 291 | 0x5b9d04 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9ad8\n0x5b9bb4"]
    BB1["Block 1\n0x5b9bd8\n0x5b9c7c"]
    BB2["Block 2\n0x5b9bb8\n0x5b9bd4"]
    BB3["Block 3\n0x5b9c80\n0x5b9d04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9ad8 | 0x5b9bb4 | 0 | 2 |
| 1 | 0x5b9bd8 | 0x5b9c7c | 1 | 1 |
| 2 | 0x5b9bb8 | 0x5b9bd4 | 1 | 1 |
| 3 | 0x5b9c80 | 0x5b9d04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9ad8\n0x5b9bb7"]
    BB1["Block 1\n0x5b9bb8\n0x5b9bd7"]
    BB2["Block 2\n0x5b9bd8\n0x5b9c7f"]
    BB3["Block 3\n0x5b9c80\n0x5b9d07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9ad8 | 0x5b9bb7 | 56 |
| 1 | 0x5b9bb8 | 0x5b9bd7 | 8 |
| 2 | 0x5b9bd8 | 0x5b9c7f | 42 |
| 3 | 0x5b9c80 | 0x5b9d07 | 34 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | vecGunMuzzle | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fRange | float |
| parameter | vecTarget | CVector * |
| parameter | vecSource | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| global_write | addr: (unique, 0x10000570, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005b8, 8) |
| global_write | addr: (unique, 0x100005c8, 8) |
| call_arg | callee: (ram, 0x5b4864, 8) |
| global_write | addr: (unique, 0x10000400, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000440, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000478, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000498, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Find3rdPersonCamTargetVector["Find3rdPersonCamTargetVector"]
    Find3rdPersonCamTargetVector_caller["Find3rdPersonCamTargetVector"]
    Find3rdPersonCamTargetVector_caller --> Find3rdPersonCamTargetVector
    tanf_callee["tanf"]
    Find3rdPersonCamTargetVector -->|"call"| tanf_callee
    Get_TwoPlayer_AimVector_callee["Get_TwoPlayer_AimVector"]
    Find3rdPersonCamTargetVector -->|"call"| Get_TwoPlayer_AimVector_callee
    CrossProduct_callee["CrossProduct"]
    Find3rdPersonCamTargetVector -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Find3rdPersonCamTargetVector -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x330000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5b9b54` | No | Yes | tanf |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x5b4864` | `0x5b9bc8` | No | No |  |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b9c50` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b9c7c` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490b0` | — | — | DATA | No | Yes |
| `0x33000c` | CCamera::Find3rdPersonCamTargetVector | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877cc8` | — | — | INDIRECTION | No | Yes |
| `0x8cd438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CCamera::Find3rdPersonCamTargetVector | CCamera | WRITE | Yes | Yes |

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
