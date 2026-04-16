# Function: `KeepTrackOfTheSpeed`

> **Qualified Name:** `CCam::KeepTrackOfTheSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5af034` |
| **Signature** | `void KeepTrackOfTheSpeed(CCam * this, CVector * TheSource, CVector * TheTargetToLookAt, CVector * TheUpVector, float * TrueAlpha, float * TrueBeta, float * TheFOV)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 238 |
| **Body Range** | `0x5af034` .. `0x5af3eb` |

## Function Metadata

**Comment:**

Camera.cpp:1713
DWARF DIE: 956700
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void KeepTrackOfTheSpeed(CCam * this, CVector * TheSource, CVector * TheTargetToLookAt, CVector * TheUpVector, float * TrueAlpha, float * TrueBeta, float * TheFOV)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5af034
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void KeepTrackOfTheSpeed(CCam * this, CVector * TheSource, CVector * TheTargetToLookAt, CVector * TheUpVector, float * TrueAlpha, float * TrueBeta, float * TheFOV)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1713
   DWARF DIE: 956700
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void KeepTrackOfTheSpeed(CCam * this, CVector * TheSource, CVector *
   TheTargetToLookAt, CVector * TheUpVector, float * TrueAlpha, float * TrueBeta, float * TheFOV) */

void __thiscall
CCam::KeepTrackOfTheSpeed
          (CCam *this,CVector *TheSource,CVector *TheTargetToLookAt,CVector *TheUpVector,
          float *TrueAlpha,float *TrueBeta,float *TheFOV)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (((KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
        ::PreviousSource & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                                   ::PreviousSource), iVar1 != 0)) {
    KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.z = (TheSource->super_RwV3d).z;
    KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.x = (TheSource->super_RwV3d).x;
    KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.y = (TheSource->super_RwV3d).y;
    __cxa_guard_release(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                         ::PreviousSource);
  }
  if (((KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
        ::PreviousTarget & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                                   ::PreviousTarget), iVar1 != 0)) {
    KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.z = (TheTargetToLookAt->super_RwV3d).z;
    KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.x = (TheTargetToLookAt->super_RwV3d).x;
    KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.y = (TheTargetToLookAt->super_RwV3d).y;
    __cxa_guard_release(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                         ::PreviousTarget);
  }
  if (((KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
        ::PreviousUp & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                                   ::PreviousUp), iVar1 != 0)) {
    KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.z = (TheUpVector->super_RwV3d).z;
    KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.x = (TheUpVector->super_RwV3d).x;
    KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.y = (TheUpVector->super_RwV3d).y;
    __cxa_guard_release(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                         ::PreviousUp);
  }
  if (((KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
        ::PreviousBeta & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                                   ::PreviousBeta), iVar1 != 0)) {
    KeepTrackOfTheSpeed::PreviousBeta = *TrueBeta;
    __cxa_guard_release(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                         ::PreviousBeta);
  }
  if (((KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
        ::PreviousAlpha & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                                   ::PreviousAlpha), iVar1 != 0)) {
    KeepTrackOfTheSpeed::PreviousAlpha = *TrueAlpha;
    __cxa_guard_release(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                         ::PreviousAlpha);
  }
  if (((KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
        ::PreviousFov & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                                   ::PreviousFov), iVar1 != 0)) {
    KeepTrackOfTheSpeed::PreviousFov = *TheFOV;
    __cxa_guard_release(&KeepTrackOfTheSpeed(CVector_const&,CVector_const&,CVector_const&,float_const&,float_const&,float_const&)
                         ::PreviousFov);
  }
  if (TheCamera.m_bJust_Switched != '\0') {
    KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.z = (TheSource->super_RwV3d).z;
    KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.x = (TheSource->super_RwV3d).x;
    KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.y = (TheSource->super_RwV3d).y;
    KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.z = (TheTargetToLookAt->super_RwV3d).z;
    KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.x = (TheTargetToLookAt->super_RwV3d).x;
    KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.y = (TheTargetToLookAt->super_RwV3d).y;
    KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.z = (TheUpVector->super_RwV3d).z;
    KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.x = (TheUpVector->super_RwV3d).x;
    KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.y = (TheUpVector->super_RwV3d).y;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar2 = (TheSource->super_RwV3d).y;
  fVar3 = (TheSource->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (this->m_cvecSourceSpeedOverOneFrame).super_RwV3d.x =
       (TheSource->super_RwV3d).x - KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.x;
  (this->m_cvecSourceSpeedOverOneFrame).super_RwV3d.y =
       fVar2 - KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.y;
  (this->m_cvecSourceSpeedOverOneFrame).super_RwV3d.z =
       fVar3 - KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.z;
  fVar2 = (TheTargetToLookAt->super_RwV3d).y;
  fVar3 = (TheTargetToLookAt->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (this->m_cvecTargetSpeedOverOneFrame).super_RwV3d.x =
       (TheTargetToLookAt->super_RwV3d).x - KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.x;
  (this->m_cvecTargetSpeedOverOneFrame).super_RwV3d.y =
       fVar2 - KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.y;
  (this->m_cvecTargetSpeedOverOneFrame).super_RwV3d.z =
       fVar3 - KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.z;
  fVar2 = (TheUpVector->super_RwV3d).y;
  fVar3 = (TheUpVector->super_RwV3d).z;
  (this->m_cvecUpOverOneFrame).super_RwV3d.x =
       (TheUpVector->super_RwV3d).x - KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.x;
  (this->m_cvecUpOverOneFrame).super_RwV3d.y = fVar2 - KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.y
  ;
  (this->m_cvecUpOverOneFrame).super_RwV3d.z = fVar3 - KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.z
  ;
  this->m_fFovSpeedOverOneFrame = *TheFOV - KeepTrackOfTheSpeed::PreviousFov;
                    /* Begin: inline void MakeAngleLessThan180(float * AngleToChange) */
  fVar2 = *TrueBeta - KeepTrackOfTheSpeed::PreviousBeta;
  this->m_fBetaSpeedOverOneFrame = fVar2;
  if (3.1415927 <= fVar2) {
    do {
      fVar2 = fVar2 + -6.2831855;
    } while (3.1415927 <= fVar2);
    this->m_fBetaSpeedOverOneFrame = fVar2;
  }
  if (fVar2 < -3.1415927) {
    do {
      fVar2 = fVar2 + 6.2831855;
    } while (fVar2 < -3.1415927);
    this->m_fBetaSpeedOverOneFrame = fVar2;
  }
  fVar2 = *TrueAlpha - KeepTrackOfTheSpeed::PreviousAlpha;
                    /* Begin: inline void MakeAngleLessThan180(float * AngleToChange) */
  this->m_fAlphaSpeedOverOneFrame = fVar2;
  if (3.1415927 <= fVar2) {
    do {
      fVar2 = fVar2 + -6.2831855;
    } while (3.1415927 <= fVar2);
    this->m_fAlphaSpeedOverOneFrame = fVar2;
  }
  if (fVar2 < -3.1415927) {
    do {
      fVar2 = fVar2 + 6.2831855;
    } while (fVar2 < -3.1415927);
    this->m_fAlphaSpeedOverOneFrame = fVar2;
  }
  KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.z = (TheSource->super_RwV3d).z;
  KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.x = (TheSource->super_RwV3d).x;
  KeepTrackOfTheSpeed::PreviousSource.super_RwV3d.y = (TheSource->super_RwV3d).y;
  KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.z = (TheTargetToLookAt->super_RwV3d).z;
  KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.x = (TheTargetToLookAt->super_RwV3d).x;
  KeepTrackOfTheSpeed::PreviousTarget.super_RwV3d.y = (TheTargetToLookAt->super_RwV3d).y;
  KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.z = (TheUpVector->super_RwV3d).z;
  KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.x = (TheUpVector->super_RwV3d).x;
  KeepTrackOfTheSpeed::PreviousUp.super_RwV3d.y = (TheUpVector->super_RwV3d).y;
  KeepTrackOfTheSpeed::PreviousBeta = *TrueBeta;
  KeepTrackOfTheSpeed::PreviousAlpha = *TrueAlpha;
  KeepTrackOfTheSpeed::PreviousFov = *TheFOV;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5af074` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5af074` | **CBRANCH** | `` | `(ram, 0x5af0ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5af074` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(ram, 0xcbb770, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x5af080` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000e3, 8)` | Direct function call |
| 4 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5af080` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5af080` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5af080` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xcbb770, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5af084` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5af084` | **CBRANCH** | `` | `(ram, 0x5af0ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5af088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5af088` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5af088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5af09c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5af09c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5af09c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5af09c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5af09c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 31 | `0x5af09c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8)` | Load value from memory address |
| 32 | `0x5af09c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 33 | `0x5af0a8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 34 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(register, 0x4040, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(unique, 0x48f00, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5af0a8` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5af0a8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xcbb770, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5af0ac` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5af0b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x5af0b8` | **CBRANCH** | `` | `(ram, 0x5af0f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5af0b8` | **INT_AND** | `(unique, 0x100000b5, 1)` | `(ram, 0xcbb788, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x5af0c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 71 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5af0c4` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5af0c4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xcbb788, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5af0c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x5af0c8` | **CBRANCH** | `` | `(ram, 0x5af0f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5af0cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x5af0cc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5af0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5af0e0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5af0e0` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5af0e0` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5af0e0` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5af0e0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 98 | `0x5af0e0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8)` | Load value from memory address |
| 99 | `0x5af0e0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 100 | `0x5af0ec` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000fb, 8)` | Direct function call |
| 101 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(register, 0x4040, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(unique, 0x48f00, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5af0ec` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5af0ec` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xcbb788, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5af0f0` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5af0fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x5af0fc` | **CBRANCH** | `` | `(ram, 0x5af134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5af0fc` | **INT_AND** | `(unique, 0x100000b6, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 137 | `0x5af108` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000103, 8)` | Direct function call |
| 138 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5af108` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5af108` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5af108` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xcbb7a0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5af10c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x5af10c` | **CBRANCH** | `` | `(ram, 0x5af134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5af110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x5af110` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5af110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5af124` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5af124` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5af124` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5af124` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5af124` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 165 | `0x5af124` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004db, 8)` | Load value from memory address |
| 166 | `0x5af124` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8)` | Load value from memory address |
| 167 | `0x5af130` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 168 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(register, 0x4040, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(unique, 0x48f00, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5af130` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5af130` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5af130` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xcbb7a0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5af134` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5af140` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x5af140` | **CBRANCH** | `` | `(ram, 0x5af16c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5af140` | **INT_AND** | `(unique, 0x100000b7, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 204 | `0x5af14c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000113, 8)` | Direct function call |
| 205 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5af14c` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5af14c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5af14c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xcbb7b0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5af150` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x5af150` | **CBRANCH** | `` | `(ram, 0x5af16c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5af154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 225 | `0x5af168` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 226 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(unique, 0x48f00, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5af168` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5af168` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5af168` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xcbb7b0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5af16c` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5af178` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 260 | `0x5af178` | **CBRANCH** | `` | `(ram, 0x5af1a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x5af178` | **INT_AND** | `(unique, 0x100000b8, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 262 | `0x5af184` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000123, 8)` | Direct function call |
| 263 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5af184` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5af184` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5af184` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xcbb7c0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5af188` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 281 | `0x5af188` | **CBRANCH** | `` | `(ram, 0x5af1a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 282 | `0x5af18c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 283 | `0x5af1a0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000012b, 8)` | Direct function call |
| 284 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(unique, 0x48f00, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5af1a0` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5af1a0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xcbb7c0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5af1a4` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5af1b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 318 | `0x5af1b0` | **CBRANCH** | `` | `(ram, 0x5af1dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5af1b0` | **INT_AND** | `(unique, 0x100000b9, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 320 | `0x5af1bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000133, 8)` | Direct function call |
| 321 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5af1bc` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5af1bc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xcbb7d0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5af1c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 339 | `0x5af1c0` | **CBRANCH** | `` | `(ram, 0x5af1dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 340 | `0x5af1c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 341 | `0x5af1d8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000013b, 8)` | Direct function call |
| 342 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(unique, 0x48f00, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5af1d8` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5af1d8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xcbb7d0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5af1dc` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5af1e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba900, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 376 | `0x5af1e8` | **CBRANCH** | `` | `(ram, 0x5af234, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 377 | `0x5af1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x5af1ec` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5af1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5af1fc` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5af1fc` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5af1fc` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5af1fc` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5af1fc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 385 | `0x5af1fc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8)` | Load value from memory address |
| 386 | `0x5af1fc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 387 | `0x5af204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x5af204` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5af204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5af214` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5af214` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5af214` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5af214` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5af214` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 395 | `0x5af214` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8)` | Load value from memory address |
| 396 | `0x5af214` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8)` | Load value from memory address |
| 397 | `0x5af21c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x5af21c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5af21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5af22c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5af22c` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5af22c` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5af22c` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000543, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5af22c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 405 | `0x5af22c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 406 | `0x5af22c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 407 | `0x5af234` | **MULTIEQUAL** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5af234` | **MULTIEQUAL** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5af234` | **MULTIEQUAL** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5af234` | **MULTIEQUAL** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5af234` | **MULTIEQUAL** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5af234` | **MULTIEQUAL** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5af23c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8)` | Load value from memory address |
| 414 | `0x5af23c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 415 | `0x5af23c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5af23c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5af23c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5af23c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5af240` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x5af240` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5af240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5af244` | **SUBPIECE** | `(ram, 0xcbb760, 4)` | `(ram, 0xcbb760, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x5af244` | **SUBPIECE** | `(ram, 0xcbb764, 4)` | `(ram, 0xcbb760, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x5af254` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbb760, 4)` | Floating-point subtraction |
| 425 | `0x5af258` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcbb764, 4)` | Floating-point subtraction |
| 426 | `0x5af25c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xcbb768, 4)` | Floating-point subtraction |
| 427 | `0x5af260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 428 | `0x5af260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 429 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5af260` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5af260` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5af260` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5af260` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5af260` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5af260` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5af260` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5af260` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5af260` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5af264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 464 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5af264` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5af264` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5af264` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5af264` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5af264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5af268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 482 | `0x5af268` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 483 | `0x5af268` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5af268` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5af268` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5af268` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000233, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5af26c` | **SUBPIECE** | `(ram, 0xcbb778, 4)` | `(ram, 0xcbb778, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x5af26c` | **SUBPIECE** | `(ram, 0xcbb77c, 4)` | `(ram, 0xcbb778, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x5af270` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 490 | `0x5af270` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5af270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5af27c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbb778, 4)` | Floating-point subtraction |
| 493 | `0x5af280` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcbb77c, 4)` | Floating-point subtraction |
| 494 | `0x5af284` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (ram, 0xcbb780, 4)` | Floating-point subtraction |
| 495 | `0x5af28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 496 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5af28c` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5af28c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5af28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5af28c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5af28c` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5af290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 512 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5af290` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5af290` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5af290` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5af290` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5af290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5af294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 528 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5af294` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5af294` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5af294` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5af294` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5af294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5af298` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 544 | `0x5af298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 545 | `0x5af298` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5af298` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5af298` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5af298` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5af29c` | **SUBPIECE** | `(ram, 0xcbb790, 4)` | `(ram, 0xcbb790, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 550 | `0x5af29c` | **SUBPIECE** | `(ram, 0xcbb794, 4)` | `(ram, 0xcbb790, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x5af2a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 552 | `0x5af2a0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5af2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5af2ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbb790, 4)` | Floating-point subtraction |
| 555 | `0x5af2b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcbb794, 4)` | Floating-point subtraction |
| 556 | `0x5af2b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (ram, 0xcbb798, 4)` | Floating-point subtraction |
| 557 | `0x5af2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (register, 0x5000, 4)` | Store value to memory address |
| 558 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5af2b8` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5af2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5af2b8` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x5af2b8` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5af2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 572 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5af2bc` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5af2bc` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5af2bc` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5af2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5af2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 586 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5af2c0` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5af2c0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5af2c0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5af2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5af2c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 600 | `0x5af2d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbb7c8, 4)` | Floating-point subtraction |
| 601 | `0x5af2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 602 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5af2d8` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5af2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x5af2dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 613 | `0x5af2e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (ram, 0xcbb7a8, 4)` | Floating-point subtraction |
| 614 | `0x5af2ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40490fdb, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 615 | `0x5af2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 616 | `0x5af2f0` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5af2f0` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5af2f0` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5af2f0` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5af2f0` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5af2f0` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5af2f0` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5af2f0` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5af2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5af2f4` | **CBRANCH** | `` | `(ram, 0x5af310, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 626 | `0x5af300` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 627 | `0x5af300` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5af304` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40490fdb, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 629 | `0x5af308` | **CBRANCH** | `` | `(ram, 0x5af300, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 630 | `0x5af30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 631 | `0x5af30c` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5af30c` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5af30c` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5af30c` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5af30c` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5af30c` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5af30c` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5af30c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5af30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5af310` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5af310` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5af310` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5af310` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5af310` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5af310` | **MULTIEQUAL** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5af310` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5af310` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5af310` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x5af318` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 650 | `0x5af31c` | **CBRANCH** | `` | `(ram, 0x5af338, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 651 | `0x5af328` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 652 | `0x5af328` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x5af32c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 654 | `0x5af330` | **CBRANCH** | `` | `(ram, 0x5af328, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 655 | `0x5af334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 656 | `0x5af334` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5af334` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5af334` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5af334` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5af334` | **INDIRECT** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5af334` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5af334` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5af334` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5af334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5af338` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5af338` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5af338` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5af338` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5af338` | **MULTIEQUAL** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5af338` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5af338` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5af338` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5af33c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 674 | `0x5af344` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xcbb7b8, 4)` | Floating-point subtraction |
| 675 | `0x5af348` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40490fdb, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 676 | `0x5af34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 677 | `0x5af34c` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5af34c` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5af34c` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5af34c` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5af34c` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5af34c` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5af34c` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5af34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5af350` | **CBRANCH** | `` | `(ram, 0x5af36c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 686 | `0x5af35c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 687 | `0x5af35c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5af360` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40490fdb, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 689 | `0x5af364` | **CBRANCH** | `` | `(ram, 0x5af35c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 690 | `0x5af368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 691 | `0x5af368` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5af368` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5af368` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5af368` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5af368` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5af368` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5af368` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5af368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5af36c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5af36c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 701 | `0x5af36c` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5af36c` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5af36c` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5af36c` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5af36c` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5af36c` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5af36c` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5af370` | **CBRANCH** | `` | `(ram, 0x5af38c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 709 | `0x5af37c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 710 | `0x5af37c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5af380` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 712 | `0x5af384` | **CBRANCH** | `` | `(ram, 0x5af37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 713 | `0x5af388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 714 | `0x5af388` | **INDIRECT** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5af388` | **INDIRECT** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5af388` | **INDIRECT** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5af388` | **INDIRECT** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5af388` | **INDIRECT** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5af388` | **INDIRECT** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5af388` | **INDIRECT** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5af388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x5af38c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 723 | `0x5af38c` | **MULTIEQUAL** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1), (ram, 0xcbb770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5af38c` | **MULTIEQUAL** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1), (ram, 0xcbb788, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5af38c` | **MULTIEQUAL** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5af38c` | **MULTIEQUAL** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5af38c` | **MULTIEQUAL** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5af38c` | **MULTIEQUAL** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5af38c` | **MULTIEQUAL** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1), (ram, 0xcba900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5af38c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x5af38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x5af394` | **COPY** | `(ram, 0xcbb768, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 733 | `0x5af398` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5af398` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5af398` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5af398` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5af39c` | **PIECE** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb764, 4), (ram, 0xcbb760, 4)` | Concatenate two values into a larger one |
| 738 | `0x5af39c` | **LOAD** | `(ram, 0xcbb760, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8)` | Load value from memory address |
| 739 | `0x5af39c` | **LOAD** | `(ram, 0xcbb764, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8)` | Load value from memory address |
| 740 | `0x5af3a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 741 | `0x5af3a0` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x5af3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x5af3a4` | **COPY** | `(ram, 0xcbb780, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 744 | `0x5af3a8` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5af3a8` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5af3a8` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5af3a8` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5af3b0` | **PIECE** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb77c, 4), (ram, 0xcbb778, 4)` | Concatenate two values into a larger one |
| 749 | `0x5af3b0` | **LOAD** | `(ram, 0xcbb778, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8)` | Load value from memory address |
| 750 | `0x5af3b0` | **LOAD** | `(ram, 0xcbb77c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8)` | Load value from memory address |
| 751 | `0x5af3b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 752 | `0x5af3b4` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x5af3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5af3b8` | **COPY** | `(ram, 0xcbb798, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 755 | `0x5af3bc` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5af3bc` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5af3bc` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5af3bc` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5af3c0` | **PIECE** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb794, 4), (ram, 0xcbb790, 4)` | Concatenate two values into a larger one |
| 760 | `0x5af3c0` | **LOAD** | `(ram, 0xcbb790, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8)` | Load value from memory address |
| 761 | `0x5af3c0` | **LOAD** | `(ram, 0xcbb794, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 762 | `0x5af3c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 763 | `0x5af3cc` | **COPY** | `(ram, 0xcbb7a8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 764 | `0x5af3d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 765 | `0x5af3d4` | **COPY** | `(ram, 0xcbb7b8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 766 | `0x5af3d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 767 | `0x5af3e0` | **COPY** | `(ram, 0xcbb7c8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 768 | `0x5af3e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 769 | `0x5af3e8` | **COPY** | `(ram, 0xcbb760, 8)` | `(ram, 0xcbb760, 8)` | Direct copy/assignment of a value |
| 770 | `0x5af3e8` | **COPY** | `(ram, 0xcbb768, 4)` | `(ram, 0xcbb768, 4)` | Direct copy/assignment of a value |
| 771 | `0x5af3e8` | **COPY** | `(ram, 0xcbb770, 1)` | `(ram, 0xcbb770, 1)` | Direct copy/assignment of a value |
| 772 | `0x5af3e8` | **COPY** | `(ram, 0xcbb778, 8)` | `(ram, 0xcbb778, 8)` | Direct copy/assignment of a value |
| 773 | `0x5af3e8` | **COPY** | `(ram, 0xcbb780, 4)` | `(ram, 0xcbb780, 4)` | Direct copy/assignment of a value |
| 774 | `0x5af3e8` | **COPY** | `(ram, 0xcbb788, 1)` | `(ram, 0xcbb788, 1)` | Direct copy/assignment of a value |
| 775 | `0x5af3e8` | **COPY** | `(ram, 0xcbb790, 8)` | `(ram, 0xcbb790, 8)` | Direct copy/assignment of a value |
| 776 | `0x5af3e8` | **COPY** | `(ram, 0xcbb798, 4)` | `(ram, 0xcbb798, 4)` | Direct copy/assignment of a value |
| 777 | `0x5af3e8` | **COPY** | `(ram, 0xcbb7a0, 1)` | `(ram, 0xcbb7a0, 1)` | Direct copy/assignment of a value |
| 778 | `0x5af3e8` | **COPY** | `(ram, 0xcbb7a8, 4)` | `(ram, 0xcbb7a8, 4)` | Direct copy/assignment of a value |
| 779 | `0x5af3e8` | **COPY** | `(ram, 0xcbb7b0, 1)` | `(ram, 0xcbb7b0, 1)` | Direct copy/assignment of a value |
| 780 | `0x5af3e8` | **COPY** | `(ram, 0xcbb7b8, 4)` | `(ram, 0xcbb7b8, 4)` | Direct copy/assignment of a value |
| 781 | `0x5af3e8` | **COPY** | `(ram, 0xcbb7c0, 1)` | `(ram, 0xcbb7c0, 1)` | Direct copy/assignment of a value |
| 782 | `0x5af3e8` | **COPY** | `(ram, 0xcbb7c8, 4)` | `(ram, 0xcbb7c8, 4)` | Direct copy/assignment of a value |
| 783 | `0x5af3e8` | **COPY** | `(ram, 0xcbb7d0, 1)` | `(ram, 0xcbb7d0, 1)` | Direct copy/assignment of a value |
| 784 | `0x5af3e8` | **COPY** | `(ram, 0xcba900, 1)` | `(ram, 0xcba900, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TrueAlpha | (register, 0x4020, 8) | ? | — | 274 | 879 | 605 |
| iVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 119 | 120 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 173 | 174 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 227 | 228 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 270 | 271 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 313 | 314 | 1 |
| TheUpVector | (register, 0x4018, 8) | ? | — | 3041 | 3199 | 158 |
| fVar2 | (register, 0x5020, 4) | ? | — | 406 | 448 | 42 |
| fVar2 | (register, 0x5020, 4) | ? | — | 471 | 506 | 35 |
| fVar2 | (register, 0x5020, 4) | ? | — | 536 | 571 | 35 |
| fVar2 | (register, 0x5040, 4) | ? | — | 654 | 1731 | 1077 |
| fVar2 | (register, 0x5040, 4) | ? | — | 703 | 1729 | 1026 |
| fVar2 | (register, 0x5040, 4) | ? | — | 703 | 2153 | 1450 |
| fVar2 | (register, 0x5040, 4) | ? | — | 1729 | 2149 | 420 |
| fVar2 | (register, 0x5040, 4) | ? | — | 626 | 2141 | 1515 |
| fVar2 | (register, 0x5040, 4) | ? | — | 654 | 2145 | 1491 |
| fVar2 | (register, 0x5040, 4) | ? | — | 765 | 1727 | 962 |
| fVar2 | (register, 0x5040, 4) | ? | — | 807 | 1725 | 918 |
| fVar2 | (register, 0x5040, 4) | ? | — | 807 | 2169 | 1362 |
| fVar2 | (register, 0x5040, 4) | ? | — | 1725 | 2165 | 440 |
| fVar2 | (register, 0x5040, 4) | ? | — | 737 | 2157 | 1420 |
| fVar2 | (register, 0x5040, 4) | ? | — | 765 | 2161 | 1396 |
| TheFOV | (register, 0x4030, 8) | ? | — | 317 | 884 | 567 |
| TrueBeta | (register, 0x4028, 8) | ? | — | 231 | 868 | 637 |
| fVar3 | (register, 0x5040, 4) | ? | — | 412 | 453 | 41 |
| fVar3 | (register, 0x5080, 4) | ? | — | 489 | 511 | 22 |
| fVar3 | (register, 0x5080, 4) | ? | — | 554 | 576 | 22 |
| this | (register, 0x4000, 8) | ? | — | 3058 | 3092 | 34 |
| TheTargetToLookAt | (register, 0x4010, 8) | ? | — | 3038 | 3192 | 154 |
| TheSource | (register, 0x4008, 8) | ? | — | 3035 | 3185 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrueAlpha | float * | 1 |
| TheUpVector | CVector * | 1 |
| TheFOV | float * | 1 |
| TrueBeta | float * | 1 |
| this | CCam * | 1 |
| TheTargetToLookAt | CVector * | 1 |
| TheSource | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5040, 4) | 0x5af300 | FLOAT_ADD@0x5af300 |
| fVar2 | (register, 0x5040, 4) | 0x5af328 | FLOAT_ADD@0x5af328 |
| fVar2 | (register, 0x5040, 4) | 0x5af310 | FLOAT_LESS@0x5af318, MULTIEQUAL@0x5af328 |
| fVar2 | (register, 0x5040, 4) | 0x5af35c | FLOAT_ADD@0x5af35c |
| fVar2 | (register, 0x5040, 4) | 0x5af37c | FLOAT_ADD@0x5af37c |
| fVar2 | (register, 0x5040, 4) | 0x5af36c | FLOAT_LESS@0x5af36c, MULTIEQUAL@0x5af37c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 127

## Decompiler AST

Nodes: 1604 | Edges: 1603

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5af034 | — |
| block_1 | BlockNode | B1 | 0x5af078 | — |
| block_2 | BlockNode | B2 | 0x5af088 | — |
| block_3 | BlockNode | B3 | 0x5af0ac | — |
| block_4 | BlockNode | B4 | 0x5af0bc | — |
| block_5 | BlockNode | B5 | 0x5af0cc | — |
| block_6 | BlockNode | B6 | 0x5af0f0 | — |
| block_7 | BlockNode | B7 | 0x5af100 | — |
| block_8 | BlockNode | B8 | 0x5af110 | — |
| block_9 | BlockNode | B9 | 0x5af134 | — |
| block_10 | BlockNode | B10 | 0x5af144 | — |
| block_11 | BlockNode | B11 | 0x5af154 | — |
| block_12 | BlockNode | B12 | 0x5af16c | — |
| block_13 | BlockNode | B13 | 0x5af17c | — |
| block_14 | BlockNode | B14 | 0x5af18c | — |
| block_15 | BlockNode | B15 | 0x5af1a4 | — |
| block_16 | BlockNode | B16 | 0x5af1b4 | — |
| block_17 | BlockNode | B17 | 0x5af1c4 | — |
| block_18 | BlockNode | B18 | 0x5af1dc | — |
| block_19 | BlockNode | B19 | 0x5af1ec | — |
| block_20 | BlockNode | B20 | 0x5af234 | — |
| block_21 | BlockNode | B21 | 0x5af300 | — |
| block_22 | BlockNode | B22 | 0x5af30c | — |
| block_23 | BlockNode | B23 | 0x5af310 | — |
| block_24 | BlockNode | B24 | 0x5af328 | — |
| block_25 | BlockNode | B25 | 0x5af334 | — |
| block_26 | BlockNode | B26 | 0x5af338 | — |
| block_27 | BlockNode | B27 | 0x5af35c | — |
| block_28 | BlockNode | B28 | 0x5af368 | — |
| block_29 | BlockNode | B29 | 0x5af36c | — |
| block_30 | BlockNode | B30 | 0x5af37c | — |
| block_31 | BlockNode | B31 | 0x5af388 | — |
| block_32 | BlockNode | B32 | 0x5af38c | — |
| stmt_0 | StmtNode | assignment | 0x5af074 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b4, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5af074 | 1 |
| expr_3 | ExprNode | None (ram, 0x5af0ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5af074 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b4, 1) (ram, 0xcbb770, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5af080 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5af080 | 4 |
| expr_9 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (const, 0x41, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5af080 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (const, 0x41, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5af080 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5af080 | 7 |
| expr_15 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5af080 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5af080 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5af080 | 10 |
| expr_21 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5af080 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5af080 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5af080 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5af080 | 14 |
| expr_29 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5af080 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5af080 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5af080 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5af080 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5af080 | 19 |
| expr_39 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5af080 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xcbb770, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5af084 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5af084 | 22 |
| expr_45 | ExprNode | None (ram, 0x5af0ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5af088 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5af088 | 24 |
| expr_49 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5af088 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5af09c | 26 |
| expr_53 | ExprNode | (unique, 0x10000493, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5af09c | 27 |
| expr_55 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5af09c | 28 |
| expr_57 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5af09c | 29 |
| expr_59 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5af09c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5af09c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000049b, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5af09c | 32 |
| expr_65 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004ab, 8) | — | — |
| stmt_66 | StmtNode | call | 0x5af0a8 | 33 |
| expr_67 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5af0a8 | 34 |
| expr_69 | ExprNode | (ram, 0xcbb760, 8) (register, 0x4040, 8), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5af0a8 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb768, 4) (unique, 0x48f00, 4), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5af0a8 | 36 |
| expr_73 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5af0a8 | 37 |
| expr_75 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5af0a8 | 38 |
| expr_77 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5af0a8 | 39 |
| expr_79 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5af0a8 | 40 |
| expr_81 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5af0a8 | 41 |
| expr_83 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5af0a8 | 42 |
| expr_85 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5af0a8 | 43 |
| expr_87 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5af0a8 | 44 |
| expr_89 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5af0a8 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5af0a8 | 46 |
| expr_93 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5af0a8 | 47 |
| expr_95 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5af0a8 | 48 |
| expr_97 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5af0a8 | 49 |
| expr_99 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5af0a8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xcbb770, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5af0ac | 51 |
| expr_103 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5af0ac | 52 |
| expr_105 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5af0ac | 53 |
| expr_107 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5af0ac | 54 |
| expr_109 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5af0ac | 55 |
| expr_111 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5af0ac | 56 |
| expr_113 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5af0ac | 57 |
| expr_115 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5af0ac | 58 |
| expr_117 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5af0ac | 59 |
| expr_119 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5af0ac | 60 |
| expr_121 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5af0ac | 61 |
| expr_123 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5af0ac | 62 |
| expr_125 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5af0ac | 63 |
| expr_127 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5af0ac | 64 |
| expr_129 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5af0ac | 65 |
| expr_131 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5af0ac | 66 |
| expr_133 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5af0b8 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b5, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x5af0b8 | 68 |
| expr_137 | ExprNode | None (ram, 0x5af0f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5af0b8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b5, 1) (ram, 0xcbb788, 1), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | call | 0x5af0c4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5af0c4 | 71 |
| expr_143 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (const, 0x77, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5af0c4 | 72 |
| expr_145 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (const, 0x77, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5af0c4 | 73 |
| expr_147 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (const, 0x77, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5af0c4 | 74 |
| expr_149 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (const, 0x77, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5af0c4 | 75 |
| expr_151 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (const, 0x77, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5af0c4 | 76 |
| expr_153 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5af0c4 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5af0c4 | 78 |
| expr_157 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5af0c4 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5af0c4 | 80 |
| expr_161 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5af0c4 | 81 |
| expr_163 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (const, 0x77, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5af0c4 | 82 |
| expr_165 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (const, 0x77, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5af0c4 | 83 |
| expr_167 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (const, 0x77, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5af0c4 | 84 |
| expr_169 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (const, 0x77, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5af0c4 | 85 |
| expr_171 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (const, 0x77, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5af0c4 | 86 |
| expr_173 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5af0c4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xcbb788, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5af0c8 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5af0c8 | 89 |
| expr_179 | ExprNode | None (ram, 0x5af0f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | load | 0x5af0cc | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5af0cc | 91 |
| expr_183 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5af0cc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5af0e0 | 93 |
| expr_187 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5af0e0 | 94 |
| expr_189 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5af0e0 | 95 |
| expr_191 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5af0e0 | 96 |
| expr_193 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004c3, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5af0e0 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | load | 0x5af0e0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004bb, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5af0e0 | 99 |
| expr_199 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004cb, 8) | — | — |
| stmt_200 | StmtNode | call | 0x5af0ec | 100 |
| expr_201 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5af0ec | 101 |
| expr_203 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (const, 0x94, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5af0ec | 102 |
| expr_205 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (const, 0x94, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5af0ec | 103 |
| expr_207 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (const, 0x94, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5af0ec | 104 |
| expr_209 | ExprNode | (ram, 0xcbb778, 8) (register, 0x4040, 8), (const, 0x94, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5af0ec | 105 |
| expr_211 | ExprNode | (ram, 0xcbb780, 4) (unique, 0x48f00, 4), (const, 0x94, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5af0ec | 106 |
| expr_213 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (const, 0x94, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5af0ec | 107 |
| expr_215 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (const, 0x94, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5af0ec | 108 |
| expr_217 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (const, 0x94, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5af0ec | 109 |
| expr_219 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (const, 0x94, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5af0ec | 110 |
| expr_221 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (const, 0x94, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5af0ec | 111 |
| expr_223 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (const, 0x94, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5af0ec | 112 |
| expr_225 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (const, 0x94, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5af0ec | 113 |
| expr_227 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (const, 0x94, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5af0ec | 114 |
| expr_229 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (const, 0x94, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5af0ec | 115 |
| expr_231 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (const, 0x94, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5af0ec | 116 |
| expr_233 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (const, 0x94, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5af0ec | 117 |
| expr_235 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xcbb788, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5af0f0 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5af0f0 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5af0f0 | 120 |
| expr_241 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5af0f0 | 121 |
| expr_243 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5af0f0 | 122 |
| expr_245 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5af0f0 | 123 |
| expr_247 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5af0f0 | 124 |
| expr_249 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5af0f0 | 125 |
| expr_251 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5af0f0 | 126 |
| expr_253 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5af0f0 | 127 |
| expr_255 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5af0f0 | 128 |
| expr_257 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5af0f0 | 129 |
| expr_259 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5af0f0 | 130 |
| expr_261 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5af0f0 | 131 |
| expr_263 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5af0f0 | 132 |
| expr_265 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5af0f0 | 133 |
| expr_267 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5af0fc | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b6, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x5af0fc | 135 |
| expr_271 | ExprNode | None (ram, 0x5af134, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5af0fc | 136 |
| expr_273 | ExprNode | (unique, 0x100000b6, 1) (ram, 0xcbb7a0, 1), (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | call | 0x5af108 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000103, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5af108 | 138 |
| expr_277 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (const, 0xad, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5af108 | 139 |
| expr_279 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (const, 0xad, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5af108 | 140 |
| expr_281 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (const, 0xad, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5af108 | 141 |
| expr_283 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (const, 0xad, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5af108 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (const, 0xad, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5af108 | 143 |
| expr_287 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (const, 0xad, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5af108 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (const, 0xad, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5af108 | 145 |
| expr_291 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (const, 0xad, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5af108 | 146 |
| expr_293 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (const, 0xad, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5af108 | 147 |
| expr_295 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (const, 0xad, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5af108 | 148 |
| expr_297 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (const, 0xad, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5af108 | 149 |
| expr_299 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (const, 0xad, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5af108 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (const, 0xad, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5af108 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (const, 0xad, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5af108 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (const, 0xad, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5af108 | 153 |
| expr_307 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (const, 0xad, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5af108 | 154 |
| expr_309 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0xcbb7a0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5af10c | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x5af10c | 156 |
| expr_313 | ExprNode | None (ram, 0x5af134, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | load | 0x5af110 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5af110 | 158 |
| expr_317 | ExprNode | (unique, 0x10000173, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5af110 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5af124 | 160 |
| expr_321 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5af124 | 161 |
| expr_323 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100004d3, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5af124 | 162 |
| expr_325 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5af124 | 163 |
| expr_327 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5af124 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_330 | StmtNode | load | 0x5af124 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004db, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5af124 | 166 |
| expr_333 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004eb, 8) | — | — |
| stmt_334 | StmtNode | call | 0x5af130 | 167 |
| expr_335 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5af130 | 168 |
| expr_337 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (const, 0xca, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5af130 | 169 |
| expr_339 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (const, 0xca, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5af130 | 170 |
| expr_341 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (const, 0xca, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5af130 | 171 |
| expr_343 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (const, 0xca, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5af130 | 172 |
| expr_345 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (const, 0xca, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5af130 | 173 |
| expr_347 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (const, 0xca, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5af130 | 174 |
| expr_349 | ExprNode | (ram, 0xcbb790, 8) (register, 0x4040, 8), (const, 0xca, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5af130 | 175 |
| expr_351 | ExprNode | (ram, 0xcbb798, 4) (unique, 0x48f00, 4), (const, 0xca, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5af130 | 176 |
| expr_353 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (const, 0xca, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5af130 | 177 |
| expr_355 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (const, 0xca, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5af130 | 178 |
| expr_357 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (const, 0xca, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5af130 | 179 |
| expr_359 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (const, 0xca, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5af130 | 180 |
| expr_361 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (const, 0xca, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5af130 | 181 |
| expr_363 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (const, 0xca, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5af130 | 182 |
| expr_365 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (const, 0xca, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5af130 | 183 |
| expr_367 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (const, 0xca, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5af130 | 184 |
| expr_369 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0xcbb7a0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5af134 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5af134 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5af134 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5af134 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5af134 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5af134 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5af134 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5af134 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5af134 | 193 |
| expr_387 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5af134 | 194 |
| expr_389 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5af134 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5af134 | 196 |
| expr_393 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5af134 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5af134 | 198 |
| expr_397 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5af134 | 199 |
| expr_399 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5af134 | 200 |
| expr_401 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x5af140 | 201 |
| expr_403 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b7, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x5af140 | 202 |
| expr_405 | ExprNode | None (ram, 0x5af16c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5af140 | 203 |
| expr_407 | ExprNode | (unique, 0x100000b7, 1) (ram, 0xcbb7b0, 1), (const, 0x1, 1) | — | — |
| stmt_408 | StmtNode | call | 0x5af14c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000113, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5af14c | 205 |
| expr_411 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (const, 0xe3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5af14c | 206 |
| expr_413 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (const, 0xe3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5af14c | 207 |
| expr_415 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (const, 0xe3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5af14c | 208 |
| expr_417 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (const, 0xe3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5af14c | 209 |
| expr_419 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (const, 0xe3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5af14c | 210 |
| expr_421 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (const, 0xe3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5af14c | 211 |
| expr_423 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (const, 0xe3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5af14c | 212 |
| expr_425 | ExprNode | (ram, 0xcbb798, 4) (ram, 0xcbb798, 4), (const, 0xe3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5af14c | 213 |
| expr_427 | ExprNode | (ram, 0xcbb7a0, 1) (ram, 0xcbb7a0, 1), (const, 0xe3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5af14c | 214 |
| expr_429 | ExprNode | (ram, 0xcbb7a8, 4) (ram, 0xcbb7a8, 4), (const, 0xe3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5af14c | 215 |
| expr_431 | ExprNode | (ram, 0xcbb7b0, 1) (ram, 0xcbb7b0, 1), (const, 0xe3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5af14c | 216 |
| expr_433 | ExprNode | (ram, 0xcbb7b8, 4) (ram, 0xcbb7b8, 4), (const, 0xe3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5af14c | 217 |
| expr_435 | ExprNode | (ram, 0xcbb7c0, 1) (ram, 0xcbb7c0, 1), (const, 0xe3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5af14c | 218 |
| expr_437 | ExprNode | (ram, 0xcbb7c8, 4) (ram, 0xcbb7c8, 4), (const, 0xe3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5af14c | 219 |
| expr_439 | ExprNode | (ram, 0xcbb7d0, 1) (ram, 0xcbb7d0, 1), (const, 0xe3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5af14c | 220 |
| expr_441 | ExprNode | (ram, 0xcba900, 1) (ram, 0xcba900, 1), (const, 0xe3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5af14c | 221 |
| expr_443 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xcbb7b0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5af150 | 222 |
| expr_445 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x5af150 | 223 |
| expr_447 | ExprNode | None (ram, 0x5af16c, 1), (unique, 0x31500, 1) | — | — |
| stmt_448 | StmtNode | load | 0x5af154 | 224 |
| expr_449 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_450 | StmtNode | call | 0x5af168 | 225 |
| expr_451 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5af168 | 226 |
| expr_453 | ExprNode | (ram, 0xcbb760, 8) (ram, 0xcbb760, 8), (const, 0xf5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5af168 | 227 |
| expr_455 | ExprNode | (ram, 0xcbb768, 4) (ram, 0xcbb768, 4), (const, 0xf5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5af168 | 228 |
| expr_457 | ExprNode | (ram, 0xcbb770, 1) (ram, 0xcbb770, 1), (const, 0xf5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5af168 | 229 |
| expr_459 | ExprNode | (ram, 0xcbb778, 8) (ram, 0xcbb778, 8), (const, 0xf5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5af168 | 230 |
| expr_461 | ExprNode | (ram, 0xcbb780, 4) (ram, 0xcbb780, 4), (const, 0xf5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5af168 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb788, 1) (ram, 0xcbb788, 1), (const, 0xf5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5af168 | 232 |
| expr_465 | ExprNode | (ram, 0xcbb790, 8) (ram, 0xcbb790, 8), (const, 0xf5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5af074 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b4, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5af074 | if ((unique, 0x30c00, 1)) goto (ram, 0x5af0ac, 1) |  | (ram, 0x5af0ac, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5af074 | (unique, 0x100000b4, 1) = int_and((ram, 0xcbb770, 1), (const, 0x1, 1)) | (unique, 0x100000b4, 1) | (ram, 0xcbb770, 1), (const, 0x1, 1) | inferred |
| 3 | 0x5af080 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000e3, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000e3, 8) | inferred |
| 4 | 0x5af080 | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0x41, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0x41, 4) | inferred |
| 5 | 0x5af080 | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0x41, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0x41, 4) | inferred |
| 6 | 0x5af080 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x41, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x41, 4) | inferred |
| 7 | 0x5af080 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x41, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x41, 4) | inferred |
| 8 | 0x5af080 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x41, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x41, 4) | inferred |
| 9 | 0x5af080 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x41, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x41, 4) | inferred |
| 10 | 0x5af080 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x41, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x41, 4) | inferred |
| 11 | 0x5af080 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x41, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x41, 4) | inferred |
| 12 | 0x5af080 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x41, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x41, 4) | inferred |
| 13 | 0x5af080 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x41, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x41, 4) | inferred |
| 14 | 0x5af080 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x41, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x41, 4) | inferred |
| 15 | 0x5af080 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x41, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x41, 4) | inferred |
| 16 | 0x5af080 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x41, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x41, 4) | inferred |
| 17 | 0x5af080 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x41, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x41, 4) | inferred |
| 18 | 0x5af080 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x41, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x41, 4) | inferred |
| 19 | 0x5af080 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x41, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x41, 4) | inferred |
| 20 | 0x5af080 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb770, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xcbb770, 8) | inferred |
| 21 | 0x5af084 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x5af084 | if ((unique, 0x31500, 1)) goto (ram, 0x5af0ac, 1) |  | (ram, 0x5af0ac, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x5af088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5af088 | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5af088 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5af09c | (unique, 0x10000493, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5af09c | (unique, 0x1000049b, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5af09c | (unique, 0x100004a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5af09c | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x4, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5af09c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 31 | 0x5af09c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000049b, 8) | exact |
| 32 | 0x5af09c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004ab, 8) | exact |
| 33 | 0x5af0a8 | (ram, 0x32b5b0, 8)((unique, 0x100000eb, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000eb, 8) | inferred |
| 34 | 0x5af0a8 | (ram, 0xcbb760, 8) = indirect((register, 0x4040, 8), (const, 0x5e, 4)) | (ram, 0xcbb760, 8) | (register, 0x4040, 8), (const, 0x5e, 4) | inferred |
| 35 | 0x5af0a8 | (ram, 0xcbb768, 4) = indirect((unique, 0x48f00, 4), (const, 0x5e, 4)) | (ram, 0xcbb768, 4) | (unique, 0x48f00, 4), (const, 0x5e, 4) | inferred |
| 36 | 0x5af0a8 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x5e, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x5e, 4) | inferred |
| 37 | 0x5af0a8 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x5e, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x5e, 4) | inferred |
| 38 | 0x5af0a8 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x5e, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x5e, 4) | inferred |
| 39 | 0x5af0a8 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x5e, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x5e, 4) | inferred |
| 40 | 0x5af0a8 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x5e, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x5e, 4) | inferred |
| 41 | 0x5af0a8 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x5e, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x5e, 4) | inferred |
| 42 | 0x5af0a8 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x5e, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x5e, 4) | inferred |
| 43 | 0x5af0a8 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x5e, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x5af0a8 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x5e, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x5e, 4) | inferred |
| 45 | 0x5af0a8 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x5e, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x5e, 4) | inferred |
| 46 | 0x5af0a8 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x5e, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x5af0a8 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x5e, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x5af0a8 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x5e, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x5e, 4) | inferred |
| 49 | 0x5af0a8 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x5e, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x5e, 4) | inferred |
| 50 | 0x5af0a8 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb770, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xcbb770, 8) | inferred |
| 51 | 0x5af0ac | (ram, 0xcbb760, 8) = phi((ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | inferred |
| 52 | 0x5af0ac | (ram, 0xcbb768, 4) = phi((ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | inferred |
| 53 | 0x5af0ac | (ram, 0xcbb770, 1) = phi((ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | inferred |
| 54 | 0x5af0ac | (ram, 0xcbb778, 8) = phi((ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | inferred |
| 55 | 0x5af0ac | (ram, 0xcbb780, 4) = phi((ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | inferred |
| 56 | 0x5af0ac | (ram, 0xcbb788, 1) = phi((ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | inferred |
| 57 | 0x5af0ac | (ram, 0xcbb790, 8) = phi((ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | inferred |
| 58 | 0x5af0ac | (ram, 0xcbb798, 4) = phi((ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | inferred |
| 59 | 0x5af0ac | (ram, 0xcbb7a0, 1) = phi((ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | inferred |
| 60 | 0x5af0ac | (ram, 0xcbb7a8, 4) = phi((ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | inferred |
| 61 | 0x5af0ac | (ram, 0xcbb7b0, 1) = phi((ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | inferred |
| 62 | 0x5af0ac | (ram, 0xcbb7b8, 4) = phi((ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | inferred |
| 63 | 0x5af0ac | (ram, 0xcbb7c0, 1) = phi((ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | inferred |
| 64 | 0x5af0ac | (ram, 0xcbb7c8, 4) = phi((ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | inferred |
| 65 | 0x5af0ac | (ram, 0xcbb7d0, 1) = phi((ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | inferred |
| 66 | 0x5af0ac | (ram, 0xcba900, 1) = phi((ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | inferred |
| 67 | 0x5af0b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b5, 1), (const, 0x0, 1) | inferred |
| 68 | 0x5af0b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5af0f0, 1) |  | (ram, 0x5af0f0, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x5af0b8 | (unique, 0x100000b5, 1) = int_and((ram, 0xcbb788, 1), (const, 0x1, 1)) | (unique, 0x100000b5, 1) | (ram, 0xcbb788, 1), (const, 0x1, 1) | inferred |
| 70 | 0x5af0c4 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000f3, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000f3, 8) | inferred |
| 71 | 0x5af0c4 | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0x77, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0x77, 4) | inferred |
| 72 | 0x5af0c4 | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0x77, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0x77, 4) | inferred |
| 73 | 0x5af0c4 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x77, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x77, 4) | inferred |
| 74 | 0x5af0c4 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x77, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x77, 4) | inferred |
| 75 | 0x5af0c4 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x77, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x77, 4) | inferred |
| 76 | 0x5af0c4 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x77, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x77, 4) | inferred |
| 77 | 0x5af0c4 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x77, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x77, 4) | inferred |
| 78 | 0x5af0c4 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x77, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x77, 4) | inferred |
| 79 | 0x5af0c4 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x77, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x77, 4) | inferred |
| 80 | 0x5af0c4 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x77, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x77, 4) | inferred |
| 81 | 0x5af0c4 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x77, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x77, 4) | inferred |
| 82 | 0x5af0c4 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x77, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x77, 4) | inferred |
| 83 | 0x5af0c4 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x77, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x77, 4) | inferred |
| 84 | 0x5af0c4 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x77, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x77, 4) | inferred |
| 85 | 0x5af0c4 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x77, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x77, 4) | inferred |
| 86 | 0x5af0c4 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x77, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x77, 4) | inferred |
| 87 | 0x5af0c4 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb788, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xcbb788, 8) | inferred |
| 88 | 0x5af0c8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x5af0c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5af0f0, 1) |  | (ram, 0x5af0f0, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x5af0cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x5af0cc | (unique, 0x1000015b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5af0cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 93 | 0x5af0e0 | (unique, 0x100004b3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5af0e0 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5af0e0 | (unique, 0x100004c3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5af0e0 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x4, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x4, 8) | inferred |
| 97 | 0x5af0e0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 98 | 0x5af0e0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004bb, 8) | exact |
| 99 | 0x5af0e0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004cb, 8) | exact |
| 100 | 0x5af0ec | (ram, 0x32b5b0, 8)((unique, 0x100000fb, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000fb, 8) | inferred |
| 101 | 0x5af0ec | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0x94, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0x94, 4) | inferred |
| 102 | 0x5af0ec | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0x94, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0x94, 4) | inferred |
| 103 | 0x5af0ec | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x94, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x94, 4) | inferred |
| 104 | 0x5af0ec | (ram, 0xcbb778, 8) = indirect((register, 0x4040, 8), (const, 0x94, 4)) | (ram, 0xcbb778, 8) | (register, 0x4040, 8), (const, 0x94, 4) | inferred |
| 105 | 0x5af0ec | (ram, 0xcbb780, 4) = indirect((unique, 0x48f00, 4), (const, 0x94, 4)) | (ram, 0xcbb780, 4) | (unique, 0x48f00, 4), (const, 0x94, 4) | inferred |
| 106 | 0x5af0ec | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x94, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x94, 4) | inferred |
| 107 | 0x5af0ec | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x94, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x94, 4) | inferred |
| 108 | 0x5af0ec | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x94, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x94, 4) | inferred |
| 109 | 0x5af0ec | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x94, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x94, 4) | inferred |
| 110 | 0x5af0ec | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x94, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x94, 4) | inferred |
| 111 | 0x5af0ec | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x94, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x94, 4) | inferred |
| 112 | 0x5af0ec | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x94, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x94, 4) | inferred |
| 113 | 0x5af0ec | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x94, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x94, 4) | inferred |
| 114 | 0x5af0ec | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x94, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x94, 4) | inferred |
| 115 | 0x5af0ec | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x94, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x94, 4) | inferred |
| 116 | 0x5af0ec | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x94, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x94, 4) | inferred |
| 117 | 0x5af0ec | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb788, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xcbb788, 8) | inferred |
| 118 | 0x5af0f0 | (ram, 0xcbb760, 8) = phi((ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | inferred |
| 119 | 0x5af0f0 | (ram, 0xcbb768, 4) = phi((ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | inferred |
| 120 | 0x5af0f0 | (ram, 0xcbb770, 1) = phi((ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | inferred |
| 121 | 0x5af0f0 | (ram, 0xcbb778, 8) = phi((ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | inferred |
| 122 | 0x5af0f0 | (ram, 0xcbb780, 4) = phi((ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | inferred |
| 123 | 0x5af0f0 | (ram, 0xcbb788, 1) = phi((ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | inferred |
| 124 | 0x5af0f0 | (ram, 0xcbb790, 8) = phi((ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | inferred |
| 125 | 0x5af0f0 | (ram, 0xcbb798, 4) = phi((ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | inferred |
| 126 | 0x5af0f0 | (ram, 0xcbb7a0, 1) = phi((ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | inferred |
| 127 | 0x5af0f0 | (ram, 0xcbb7a8, 4) = phi((ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | inferred |
| 128 | 0x5af0f0 | (ram, 0xcbb7b0, 1) = phi((ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | inferred |
| 129 | 0x5af0f0 | (ram, 0xcbb7b8, 4) = phi((ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | inferred |
| 130 | 0x5af0f0 | (ram, 0xcbb7c0, 1) = phi((ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | inferred |
| 131 | 0x5af0f0 | (ram, 0xcbb7c8, 4) = phi((ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | inferred |
| 132 | 0x5af0f0 | (ram, 0xcbb7d0, 1) = phi((ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | inferred |
| 133 | 0x5af0f0 | (ram, 0xcba900, 1) = phi((ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | inferred |
| 134 | 0x5af0fc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b6, 1), (const, 0x0, 1) | inferred |
| 135 | 0x5af0fc | if ((unique, 0x30c00, 1)) goto (ram, 0x5af134, 1) |  | (ram, 0x5af134, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x5af0fc | (unique, 0x100000b6, 1) = int_and((ram, 0xcbb7a0, 1), (const, 0x1, 1)) | (unique, 0x100000b6, 1) | (ram, 0xcbb7a0, 1), (const, 0x1, 1) | inferred |
| 137 | 0x5af108 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000103, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000103, 8) | inferred |
| 138 | 0x5af108 | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0xad, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0xad, 4) | inferred |
| 139 | 0x5af108 | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0xad, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0xad, 4) | inferred |
| 140 | 0x5af108 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0xad, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0xad, 4) | inferred |
| 141 | 0x5af108 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0xad, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0xad, 4) | inferred |
| 142 | 0x5af108 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0xad, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0xad, 4) | inferred |
| 143 | 0x5af108 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0xad, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0xad, 4) | inferred |
| 144 | 0x5af108 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0xad, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0xad, 4) | inferred |
| 145 | 0x5af108 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0xad, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0xad, 4) | inferred |
| 146 | 0x5af108 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0xad, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0xad, 4) | inferred |
| 147 | 0x5af108 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0xad, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0xad, 4) | inferred |
| 148 | 0x5af108 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0xad, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0xad, 4) | inferred |
| 149 | 0x5af108 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0xad, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0xad, 4) | inferred |
| 150 | 0x5af108 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0xad, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0xad, 4) | inferred |
| 151 | 0x5af108 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0xad, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0xad, 4) | inferred |
| 152 | 0x5af108 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0xad, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0xad, 4) | inferred |
| 153 | 0x5af108 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0xad, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0xad, 4) | inferred |
| 154 | 0x5af108 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb7a0, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0xcbb7a0, 8) | inferred |
| 155 | 0x5af10c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 156 | 0x5af10c | if ((unique, 0x31500, 1)) goto (ram, 0x5af134, 1) |  | (ram, 0x5af134, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x5af110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x5af110 | (unique, 0x10000173, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5af110 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 160 | 0x5af124 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5af124 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5af124 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5af124 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x4, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x4, 8) | inferred |
| 164 | 0x5af124 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 165 | 0x5af124 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004db, 8) | exact |
| 166 | 0x5af124 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004eb, 8) | exact |
| 167 | 0x5af130 | (ram, 0x32b5b0, 8)((unique, 0x1000010b, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000010b, 8) | inferred |
| 168 | 0x5af130 | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0xca, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0xca, 4) | inferred |
| 169 | 0x5af130 | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0xca, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0xca, 4) | inferred |
| 170 | 0x5af130 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0xca, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0xca, 4) | inferred |
| 171 | 0x5af130 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0xca, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0xca, 4) | inferred |
| 172 | 0x5af130 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0xca, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0xca, 4) | inferred |
| 173 | 0x5af130 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0xca, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0xca, 4) | inferred |
| 174 | 0x5af130 | (ram, 0xcbb790, 8) = indirect((register, 0x4040, 8), (const, 0xca, 4)) | (ram, 0xcbb790, 8) | (register, 0x4040, 8), (const, 0xca, 4) | inferred |
| 175 | 0x5af130 | (ram, 0xcbb798, 4) = indirect((unique, 0x48f00, 4), (const, 0xca, 4)) | (ram, 0xcbb798, 4) | (unique, 0x48f00, 4), (const, 0xca, 4) | inferred |
| 176 | 0x5af130 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0xca, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0xca, 4) | inferred |
| 177 | 0x5af130 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0xca, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0xca, 4) | inferred |
| 178 | 0x5af130 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0xca, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0xca, 4) | inferred |
| 179 | 0x5af130 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0xca, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0xca, 4) | inferred |
| 180 | 0x5af130 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0xca, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0xca, 4) | inferred |
| 181 | 0x5af130 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0xca, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0xca, 4) | inferred |
| 182 | 0x5af130 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0xca, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0xca, 4) | inferred |
| 183 | 0x5af130 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0xca, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0xca, 4) | inferred |
| 184 | 0x5af130 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb7a0, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xcbb7a0, 8) | inferred |
| 185 | 0x5af134 | (ram, 0xcbb760, 8) = phi((ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | inferred |
| 186 | 0x5af134 | (ram, 0xcbb768, 4) = phi((ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | inferred |
| 187 | 0x5af134 | (ram, 0xcbb770, 1) = phi((ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | inferred |
| 188 | 0x5af134 | (ram, 0xcbb778, 8) = phi((ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | inferred |
| 189 | 0x5af134 | (ram, 0xcbb780, 4) = phi((ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | inferred |
| 190 | 0x5af134 | (ram, 0xcbb788, 1) = phi((ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | inferred |
| 191 | 0x5af134 | (ram, 0xcbb790, 8) = phi((ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | inferred |
| 192 | 0x5af134 | (ram, 0xcbb798, 4) = phi((ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | inferred |
| 193 | 0x5af134 | (ram, 0xcbb7a0, 1) = phi((ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | inferred |
| 194 | 0x5af134 | (ram, 0xcbb7a8, 4) = phi((ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | inferred |
| 195 | 0x5af134 | (ram, 0xcbb7b0, 1) = phi((ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | inferred |
| 196 | 0x5af134 | (ram, 0xcbb7b8, 4) = phi((ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | inferred |
| 197 | 0x5af134 | (ram, 0xcbb7c0, 1) = phi((ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | inferred |
| 198 | 0x5af134 | (ram, 0xcbb7c8, 4) = phi((ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | inferred |
| 199 | 0x5af134 | (ram, 0xcbb7d0, 1) = phi((ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | inferred |
| 200 | 0x5af134 | (ram, 0xcba900, 1) = phi((ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | inferred |
| 201 | 0x5af140 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b7, 1), (const, 0x0, 1) | inferred |
| 202 | 0x5af140 | if ((unique, 0x30c00, 1)) goto (ram, 0x5af16c, 1) |  | (ram, 0x5af16c, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x5af140 | (unique, 0x100000b7, 1) = int_and((ram, 0xcbb7b0, 1), (const, 0x1, 1)) | (unique, 0x100000b7, 1) | (ram, 0xcbb7b0, 1), (const, 0x1, 1) | inferred |
| 204 | 0x5af14c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000113, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000113, 8) | inferred |
| 205 | 0x5af14c | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0xe3, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0xe3, 4) | inferred |
| 206 | 0x5af14c | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0xe3, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0xe3, 4) | inferred |
| 207 | 0x5af14c | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0xe3, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0xe3, 4) | inferred |
| 208 | 0x5af14c | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0xe3, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0xe3, 4) | inferred |
| 209 | 0x5af14c | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0xe3, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0xe3, 4) | inferred |
| 210 | 0x5af14c | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0xe3, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0xe3, 4) | inferred |
| 211 | 0x5af14c | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0xe3, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0xe3, 4) | inferred |
| 212 | 0x5af14c | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0xe3, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0xe3, 4) | inferred |
| 213 | 0x5af14c | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0xe3, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0xe3, 4) | inferred |
| 214 | 0x5af14c | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0xe3, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0xe3, 4) | inferred |
| 215 | 0x5af14c | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0xe3, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0xe3, 4) | inferred |
| 216 | 0x5af14c | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0xe3, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0xe3, 4) | inferred |
| 217 | 0x5af14c | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0xe3, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0xe3, 4) | inferred |
| 218 | 0x5af14c | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0xe3, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0xe3, 4) | inferred |
| 219 | 0x5af14c | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0xe3, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0xe3, 4) | inferred |
| 220 | 0x5af14c | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0xe3, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0xe3, 4) | inferred |
| 221 | 0x5af14c | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb7b0, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xcbb7b0, 8) | inferred |
| 222 | 0x5af150 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 223 | 0x5af150 | if ((unique, 0x31500, 1)) goto (ram, 0x5af16c, 1) |  | (ram, 0x5af16c, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x5af154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 225 | 0x5af168 | (ram, 0x32b5b0, 8)((unique, 0x1000011b, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000011b, 8) | inferred |
| 226 | 0x5af168 | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0xf5, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0xf5, 4) | inferred |
| 227 | 0x5af168 | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0xf5, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0xf5, 4) | inferred |
| 228 | 0x5af168 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0xf5, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0xf5, 4) | inferred |
| 229 | 0x5af168 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0xf5, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0xf5, 4) | inferred |
| 230 | 0x5af168 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0xf5, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0xf5, 4) | inferred |
| 231 | 0x5af168 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0xf5, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0xf5, 4) | inferred |
| 232 | 0x5af168 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0xf5, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0xf5, 4) | inferred |
| 233 | 0x5af168 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0xf5, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0xf5, 4) | inferred |
| 234 | 0x5af168 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0xf5, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0xf5, 4) | inferred |
| 235 | 0x5af168 | (ram, 0xcbb7a8, 4) = indirect((unique, 0x48f00, 4), (const, 0xf5, 4)) | (ram, 0xcbb7a8, 4) | (unique, 0x48f00, 4), (const, 0xf5, 4) | inferred |
| 236 | 0x5af168 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0xf5, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0xf5, 4) | inferred |
| 237 | 0x5af168 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0xf5, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0xf5, 4) | inferred |
| 238 | 0x5af168 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0xf5, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0xf5, 4) | inferred |
| 239 | 0x5af168 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0xf5, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0xf5, 4) | inferred |
| 240 | 0x5af168 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0xf5, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0xf5, 4) | inferred |
| 241 | 0x5af168 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0xf5, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0xf5, 4) | inferred |
| 242 | 0x5af168 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb7b0, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xcbb7b0, 8) | inferred |
| 243 | 0x5af16c | (ram, 0xcbb760, 8) = phi((ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | inferred |
| 244 | 0x5af16c | (ram, 0xcbb768, 4) = phi((ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | inferred |
| 245 | 0x5af16c | (ram, 0xcbb770, 1) = phi((ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | inferred |
| 246 | 0x5af16c | (ram, 0xcbb778, 8) = phi((ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | inferred |
| 247 | 0x5af16c | (ram, 0xcbb780, 4) = phi((ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | inferred |
| 248 | 0x5af16c | (ram, 0xcbb788, 1) = phi((ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | inferred |
| 249 | 0x5af16c | (ram, 0xcbb790, 8) = phi((ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | inferred |
| 250 | 0x5af16c | (ram, 0xcbb798, 4) = phi((ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | inferred |
| 251 | 0x5af16c | (ram, 0xcbb7a0, 1) = phi((ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | inferred |
| 252 | 0x5af16c | (ram, 0xcbb7a8, 4) = phi((ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | inferred |
| 253 | 0x5af16c | (ram, 0xcbb7b0, 1) = phi((ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | inferred |
| 254 | 0x5af16c | (ram, 0xcbb7b8, 4) = phi((ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | inferred |
| 255 | 0x5af16c | (ram, 0xcbb7c0, 1) = phi((ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | inferred |
| 256 | 0x5af16c | (ram, 0xcbb7c8, 4) = phi((ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | inferred |
| 257 | 0x5af16c | (ram, 0xcbb7d0, 1) = phi((ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | inferred |
| 258 | 0x5af16c | (ram, 0xcba900, 1) = phi((ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | inferred |
| 259 | 0x5af178 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b8, 1), (const, 0x0, 1) | inferred |
| 260 | 0x5af178 | if ((unique, 0x30c00, 1)) goto (ram, 0x5af1a4, 1) |  | (ram, 0x5af1a4, 1), (unique, 0x30c00, 1) | inferred |
| 261 | 0x5af178 | (unique, 0x100000b8, 1) = int_and((ram, 0xcbb7c0, 1), (const, 0x1, 1)) | (unique, 0x100000b8, 1) | (ram, 0xcbb7c0, 1), (const, 0x1, 1) | inferred |
| 262 | 0x5af184 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000123, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000123, 8) | inferred |
| 263 | 0x5af184 | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0x10e, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0x10e, 4) | inferred |
| 264 | 0x5af184 | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0x10e, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0x10e, 4) | inferred |
| 265 | 0x5af184 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x10e, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x10e, 4) | inferred |
| 266 | 0x5af184 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x10e, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x10e, 4) | inferred |
| 267 | 0x5af184 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x10e, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x10e, 4) | inferred |
| 268 | 0x5af184 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x10e, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x10e, 4) | inferred |
| 269 | 0x5af184 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x10e, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x10e, 4) | inferred |
| 270 | 0x5af184 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x10e, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x10e, 4) | inferred |
| 271 | 0x5af184 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x10e, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x10e, 4) | inferred |
| 272 | 0x5af184 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x10e, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x10e, 4) | inferred |
| 273 | 0x5af184 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x10e, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x10e, 4) | inferred |
| 274 | 0x5af184 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x10e, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x10e, 4) | inferred |
| 275 | 0x5af184 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x10e, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x10e, 4) | inferred |
| 276 | 0x5af184 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x10e, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x10e, 4) | inferred |
| 277 | 0x5af184 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x10e, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x10e, 4) | inferred |
| 278 | 0x5af184 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x10e, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x10e, 4) | inferred |
| 279 | 0x5af184 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb7c0, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xcbb7c0, 8) | inferred |
| 280 | 0x5af188 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 281 | 0x5af188 | if ((unique, 0x31500, 1)) goto (ram, 0x5af1a4, 1) |  | (ram, 0x5af1a4, 1), (unique, 0x31500, 1) | inferred |
| 282 | 0x5af18c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 283 | 0x5af1a0 | (ram, 0x32b5b0, 8)((unique, 0x1000012b, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000012b, 8) | inferred |
| 284 | 0x5af1a0 | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0x120, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0x120, 4) | inferred |
| 285 | 0x5af1a0 | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0x120, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0x120, 4) | inferred |
| 286 | 0x5af1a0 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x120, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x120, 4) | inferred |
| 287 | 0x5af1a0 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x120, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x120, 4) | inferred |
| 288 | 0x5af1a0 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x120, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x120, 4) | inferred |
| 289 | 0x5af1a0 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x120, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x120, 4) | inferred |
| 290 | 0x5af1a0 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x120, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x120, 4) | inferred |
| 291 | 0x5af1a0 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x120, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x120, 4) | inferred |
| 292 | 0x5af1a0 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x120, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x120, 4) | inferred |
| 293 | 0x5af1a0 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x120, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x120, 4) | inferred |
| 294 | 0x5af1a0 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x120, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x120, 4) | inferred |
| 295 | 0x5af1a0 | (ram, 0xcbb7b8, 4) = indirect((unique, 0x48f00, 4), (const, 0x120, 4)) | (ram, 0xcbb7b8, 4) | (unique, 0x48f00, 4), (const, 0x120, 4) | inferred |
| 296 | 0x5af1a0 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x120, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x120, 4) | inferred |
| 297 | 0x5af1a0 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x120, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x120, 4) | inferred |
| 298 | 0x5af1a0 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x120, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x120, 4) | inferred |
| 299 | 0x5af1a0 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x120, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x120, 4) | inferred |
| 300 | 0x5af1a0 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb7c0, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xcbb7c0, 8) | inferred |
| 301 | 0x5af1a4 | (ram, 0xcbb760, 8) = phi((ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | inferred |
| 302 | 0x5af1a4 | (ram, 0xcbb768, 4) = phi((ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | inferred |
| 303 | 0x5af1a4 | (ram, 0xcbb770, 1) = phi((ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | inferred |
| 304 | 0x5af1a4 | (ram, 0xcbb778, 8) = phi((ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | inferred |
| 305 | 0x5af1a4 | (ram, 0xcbb780, 4) = phi((ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | inferred |
| 306 | 0x5af1a4 | (ram, 0xcbb788, 1) = phi((ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | inferred |
| 307 | 0x5af1a4 | (ram, 0xcbb790, 8) = phi((ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | inferred |
| 308 | 0x5af1a4 | (ram, 0xcbb798, 4) = phi((ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | inferred |
| 309 | 0x5af1a4 | (ram, 0xcbb7a0, 1) = phi((ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | inferred |
| 310 | 0x5af1a4 | (ram, 0xcbb7a8, 4) = phi((ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | inferred |
| 311 | 0x5af1a4 | (ram, 0xcbb7b0, 1) = phi((ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | inferred |
| 312 | 0x5af1a4 | (ram, 0xcbb7b8, 4) = phi((ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | inferred |
| 313 | 0x5af1a4 | (ram, 0xcbb7c0, 1) = phi((ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | inferred |
| 314 | 0x5af1a4 | (ram, 0xcbb7c8, 4) = phi((ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | inferred |
| 315 | 0x5af1a4 | (ram, 0xcbb7d0, 1) = phi((ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | inferred |
| 316 | 0x5af1a4 | (ram, 0xcba900, 1) = phi((ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | inferred |
| 317 | 0x5af1b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b9, 1), (const, 0x0, 1) | inferred |
| 318 | 0x5af1b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5af1dc, 1) |  | (ram, 0x5af1dc, 1), (unique, 0x30c00, 1) | inferred |
| 319 | 0x5af1b0 | (unique, 0x100000b9, 1) = int_and((ram, 0xcbb7d0, 1), (const, 0x1, 1)) | (unique, 0x100000b9, 1) | (ram, 0xcbb7d0, 1), (const, 0x1, 1) | inferred |
| 320 | 0x5af1bc | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000133, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000133, 8) | inferred |
| 321 | 0x5af1bc | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0x139, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0x139, 4) | inferred |
| 322 | 0x5af1bc | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0x139, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0x139, 4) | inferred |
| 323 | 0x5af1bc | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x139, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x139, 4) | inferred |
| 324 | 0x5af1bc | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x139, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x139, 4) | inferred |
| 325 | 0x5af1bc | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x139, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x139, 4) | inferred |
| 326 | 0x5af1bc | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x139, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x139, 4) | inferred |
| 327 | 0x5af1bc | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x139, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x139, 4) | inferred |
| 328 | 0x5af1bc | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x139, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x139, 4) | inferred |
| 329 | 0x5af1bc | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x139, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x139, 4) | inferred |
| 330 | 0x5af1bc | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x139, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x139, 4) | inferred |
| 331 | 0x5af1bc | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x139, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x139, 4) | inferred |
| 332 | 0x5af1bc | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x139, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x139, 4) | inferred |
| 333 | 0x5af1bc | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x139, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x139, 4) | inferred |
| 334 | 0x5af1bc | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x139, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x139, 4) | inferred |
| 335 | 0x5af1bc | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x139, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x139, 4) | inferred |
| 336 | 0x5af1bc | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x139, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x139, 4) | inferred |
| 337 | 0x5af1bc | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb7d0, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xcbb7d0, 8) | inferred |
| 338 | 0x5af1c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 339 | 0x5af1c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5af1dc, 1) |  | (ram, 0x5af1dc, 1), (unique, 0x31500, 1) | inferred |
| 340 | 0x5af1c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 341 | 0x5af1d8 | (ram, 0x32b5b0, 8)((unique, 0x1000013b, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000013b, 8) | inferred |
| 342 | 0x5af1d8 | (ram, 0xcbb760, 8) = indirect((ram, 0xcbb760, 8), (const, 0x14b, 4)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (const, 0x14b, 4) | inferred |
| 343 | 0x5af1d8 | (ram, 0xcbb768, 4) = indirect((ram, 0xcbb768, 4), (const, 0x14b, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (const, 0x14b, 4) | inferred |
| 344 | 0x5af1d8 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x14b, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x14b, 4) | inferred |
| 345 | 0x5af1d8 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x14b, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x14b, 4) | inferred |
| 346 | 0x5af1d8 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x14b, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x14b, 4) | inferred |
| 347 | 0x5af1d8 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x14b, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x14b, 4) | inferred |
| 348 | 0x5af1d8 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x14b, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x14b, 4) | inferred |
| 349 | 0x5af1d8 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x14b, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x14b, 4) | inferred |
| 350 | 0x5af1d8 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x14b, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x14b, 4) | inferred |
| 351 | 0x5af1d8 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x14b, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x14b, 4) | inferred |
| 352 | 0x5af1d8 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x14b, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x14b, 4) | inferred |
| 353 | 0x5af1d8 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x14b, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x14b, 4) | inferred |
| 354 | 0x5af1d8 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x14b, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x14b, 4) | inferred |
| 355 | 0x5af1d8 | (ram, 0xcbb7c8, 4) = indirect((unique, 0x48f00, 4), (const, 0x14b, 4)) | (ram, 0xcbb7c8, 4) | (unique, 0x48f00, 4), (const, 0x14b, 4) | inferred |
| 356 | 0x5af1d8 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x14b, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x14b, 4) | inferred |
| 357 | 0x5af1d8 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x14b, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x14b, 4) | inferred |
| 358 | 0x5af1d8 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb7d0, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xcbb7d0, 8) | inferred |
| 359 | 0x5af1dc | (ram, 0xcbb760, 8) = phi((ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (ram, 0xcbb760, 8), (ram, 0xcbb760, 8) | inferred |
| 360 | 0x5af1dc | (ram, 0xcbb768, 4) = phi((ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (ram, 0xcbb768, 4), (ram, 0xcbb768, 4) | inferred |
| 361 | 0x5af1dc | (ram, 0xcbb770, 1) = phi((ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (ram, 0xcbb770, 1), (ram, 0xcbb770, 1) | inferred |
| 362 | 0x5af1dc | (ram, 0xcbb778, 8) = phi((ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (ram, 0xcbb778, 8), (ram, 0xcbb778, 8) | inferred |
| 363 | 0x5af1dc | (ram, 0xcbb780, 4) = phi((ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (ram, 0xcbb780, 4), (ram, 0xcbb780, 4) | inferred |
| 364 | 0x5af1dc | (ram, 0xcbb788, 1) = phi((ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (ram, 0xcbb788, 1), (ram, 0xcbb788, 1) | inferred |
| 365 | 0x5af1dc | (ram, 0xcbb790, 8) = phi((ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (ram, 0xcbb790, 8), (ram, 0xcbb790, 8) | inferred |
| 366 | 0x5af1dc | (ram, 0xcbb798, 4) = phi((ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (ram, 0xcbb798, 4), (ram, 0xcbb798, 4) | inferred |
| 367 | 0x5af1dc | (ram, 0xcbb7a0, 1) = phi((ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1), (ram, 0xcbb7a0, 1) | inferred |
| 368 | 0x5af1dc | (ram, 0xcbb7a8, 4) = phi((ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4), (ram, 0xcbb7a8, 4) | inferred |
| 369 | 0x5af1dc | (ram, 0xcbb7b0, 1) = phi((ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1), (ram, 0xcbb7b0, 1) | inferred |
| 370 | 0x5af1dc | (ram, 0xcbb7b8, 4) = phi((ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4), (ram, 0xcbb7b8, 4) | inferred |
| 371 | 0x5af1dc | (ram, 0xcbb7c0, 1) = phi((ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1), (ram, 0xcbb7c0, 1) | inferred |
| 372 | 0x5af1dc | (ram, 0xcbb7c8, 4) = phi((ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4), (ram, 0xcbb7c8, 4) | inferred |
| 373 | 0x5af1dc | (ram, 0xcbb7d0, 1) = phi((ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1), (ram, 0xcbb7d0, 1) | inferred |
| 374 | 0x5af1dc | (ram, 0xcba900, 1) = phi((ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (ram, 0xcba900, 1), (ram, 0xcba900, 1) | inferred |
| 375 | 0x5af1e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcba900, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba900, 1), (const, 0x0, 1) | inferred |
| 376 | 0x5af1e8 | if ((unique, 0x31500, 1)) goto (ram, 0x5af234, 1) |  | (ram, 0x5af234, 1), (unique, 0x31500, 1) | inferred |
| 377 | 0x5af1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x5af1ec | (unique, 0x1000018b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5af1ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 380 | 0x5af1fc | (unique, 0x100004f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5af1fc | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 382 | 0x5af1fc | (unique, 0x10000503, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 383 | 0x5af1fc | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x4, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x4, 8) | inferred |
| 384 | 0x5af1fc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 385 | 0x5af1fc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004fb, 8) | exact |
| 386 | 0x5af1fc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 387 | 0x5af204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x5af204 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5af204 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 390 | 0x5af214 | (unique, 0x10000513, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5af214 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5af214 | (unique, 0x10000523, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5af214 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x4, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x4, 8) | inferred |
| 394 | 0x5af214 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 395 | 0x5af214 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000051b, 8) | exact |
| 396 | 0x5af214 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000052b, 8) | exact |
| 397 | 0x5af21c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x5af21c | (unique, 0x100001bb, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5af21c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 400 | 0x5af22c | (unique, 0x10000533, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 401 | 0x5af22c | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 402 | 0x5af22c | (unique, 0x10000543, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5af22c | (unique, 0x1000054b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x4, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000543, 8), (const, 0x4, 8) | inferred |
| 404 | 0x5af22c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 405 | 0x5af22c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000053b, 8) | exact |
| 406 | 0x5af22c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 407 | 0x5af234 | (ram, 0xcbb760, 8) = phi((ram, 0xcbb760, 8), (register, 0x4040, 8)) | (ram, 0xcbb760, 8) | (ram, 0xcbb760, 8), (register, 0x4040, 8) | inferred |
| 408 | 0x5af234 | (ram, 0xcbb768, 4) = phi((ram, 0xcbb768, 4), (unique, 0x48f00, 4)) | (ram, 0xcbb768, 4) | (ram, 0xcbb768, 4), (unique, 0x48f00, 4) | inferred |
| 409 | 0x5af234 | (ram, 0xcbb778, 8) = phi((ram, 0xcbb778, 8), (register, 0x4040, 8)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (register, 0x4040, 8) | inferred |
| 410 | 0x5af234 | (ram, 0xcbb780, 4) = phi((ram, 0xcbb780, 4), (unique, 0x48f00, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (unique, 0x48f00, 4) | inferred |
| 411 | 0x5af234 | (ram, 0xcbb790, 8) = phi((ram, 0xcbb790, 8), (register, 0x4040, 8)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (register, 0x4040, 8) | inferred |
| 412 | 0x5af234 | (ram, 0xcbb798, 4) = phi((ram, 0xcbb798, 4), (unique, 0x48f00, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (unique, 0x48f00, 4) | inferred |
| 413 | 0x5af23c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000038b, 8) | exact |
| 414 | 0x5af23c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 415 | 0x5af23c | (unique, 0x100001d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5af23c | (unique, 0x100001db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 417 | 0x5af23c | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 418 | 0x5af23c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001db, 8), (const, 0x4, 8) | inferred |
| 419 | 0x5af240 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x5af240 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 421 | 0x5af240 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 422 | 0x5af244 | (ram, 0xcbb760, 4) = subpiece((ram, 0xcbb760, 8), (const, 0x0, 8)) | (ram, 0xcbb760, 4) | (ram, 0xcbb760, 8), (const, 0x0, 8) | inferred |
| 423 | 0x5af244 | (ram, 0xcbb764, 4) = subpiece((ram, 0xcbb760, 8), (const, 0x4, 8)) | (ram, 0xcbb764, 4) | (ram, 0xcbb760, 8), (const, 0x4, 8) | inferred |
| 424 | 0x5af254 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbb760, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbb760, 4) | inferred |
| 425 | 0x5af258 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xcbb764, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcbb764, 4) | inferred |
| 426 | 0x5af25c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (ram, 0xcbb768, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0xcbb768, 4) | inferred |
| 427 | 0x5af260 | *((unique, 0x100003a3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (register, 0x5000, 4) | exact |
| 428 | 0x5af260 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 429 | 0x5af260 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x1cb, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x1cb, 4) | inferred |
| 430 | 0x5af260 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x1cd, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x1cd, 4) | inferred |
| 431 | 0x5af260 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x1cb, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x1cb, 4) | inferred |
| 432 | 0x5af260 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x1cd, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x1cd, 4) | inferred |
| 433 | 0x5af260 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x1cb, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x1cb, 4) | inferred |
| 434 | 0x5af260 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x1cd, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x1cd, 4) | inferred |
| 435 | 0x5af260 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x1cb, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x1cb, 4) | inferred |
| 436 | 0x5af260 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x1cd, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x1cd, 4) | inferred |
| 437 | 0x5af260 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x1cb, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x1cb, 4) | inferred |
| 438 | 0x5af260 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x1cd, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x1cd, 4) | inferred |
| 439 | 0x5af260 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x1cb, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x1cb, 4) | inferred |
| 440 | 0x5af260 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x1cd, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x1cd, 4) | inferred |
| 441 | 0x5af260 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x1cb, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x1cb, 4) | inferred |
| 442 | 0x5af260 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x1cd, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x1cd, 4) | inferred |
| 443 | 0x5af260 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x1cb, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x1cb, 4) | inferred |
| 444 | 0x5af260 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x1cd, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x1cd, 4) | inferred |
| 445 | 0x5af260 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x1cb, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x1cb, 4) | inferred |
| 446 | 0x5af260 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x1cd, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x1cd, 4) | inferred |
| 447 | 0x5af260 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x1cb, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x1cb, 4) | inferred |
| 448 | 0x5af260 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x1cd, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x1cd, 4) | inferred |
| 449 | 0x5af260 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x1cb, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x1cb, 4) | inferred |
| 450 | 0x5af260 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x1cd, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x1cd, 4) | inferred |
| 451 | 0x5af260 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x1cb, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x1cb, 4) | inferred |
| 452 | 0x5af260 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x1cd, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x1cd, 4) | inferred |
| 453 | 0x5af260 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x1cb, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x1cb, 4) | inferred |
| 454 | 0x5af260 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x1cd, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x1cd, 4) | inferred |
| 455 | 0x5af260 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x1cb, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x1cb, 4) | inferred |
| 456 | 0x5af260 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x1cd, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x1cd, 4) | inferred |
| 457 | 0x5af260 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xfc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xfc, 8) | inferred |
| 458 | 0x5af260 | (unique, 0x10000203, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 459 | 0x5af260 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0xfc, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0xfc, 8) | inferred |
| 460 | 0x5af260 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5af260 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 462 | 0x5af260 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003ab, 8), (const, 0x4, 8) | inferred |
| 463 | 0x5af264 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 464 | 0x5af264 | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x1cf, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x1cf, 4) | inferred |
| 465 | 0x5af264 | (ram, 0xcbb778, 8) = indirect((ram, 0xcbb778, 8), (const, 0x1cf, 4)) | (ram, 0xcbb778, 8) | (ram, 0xcbb778, 8), (const, 0x1cf, 4) | inferred |
| 466 | 0x5af264 | (ram, 0xcbb780, 4) = indirect((ram, 0xcbb780, 4), (const, 0x1cf, 4)) | (ram, 0xcbb780, 4) | (ram, 0xcbb780, 4), (const, 0x1cf, 4) | inferred |
| 467 | 0x5af264 | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x1cf, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x1cf, 4) | inferred |
| 468 | 0x5af264 | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x1cf, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x1cf, 4) | inferred |
| 469 | 0x5af264 | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x1cf, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x1cf, 4) | inferred |
| 470 | 0x5af264 | (ram, 0xcbb7a0, 1) = indirect((ram, 0xcbb7a0, 1), (const, 0x1cf, 4)) | (ram, 0xcbb7a0, 1) | (ram, 0xcbb7a0, 1), (const, 0x1cf, 4) | inferred |
| 471 | 0x5af264 | (ram, 0xcbb7a8, 4) = indirect((ram, 0xcbb7a8, 4), (const, 0x1cf, 4)) | (ram, 0xcbb7a8, 4) | (ram, 0xcbb7a8, 4), (const, 0x1cf, 4) | inferred |
| 472 | 0x5af264 | (ram, 0xcbb7b0, 1) = indirect((ram, 0xcbb7b0, 1), (const, 0x1cf, 4)) | (ram, 0xcbb7b0, 1) | (ram, 0xcbb7b0, 1), (const, 0x1cf, 4) | inferred |
| 473 | 0x5af264 | (ram, 0xcbb7b8, 4) = indirect((ram, 0xcbb7b8, 4), (const, 0x1cf, 4)) | (ram, 0xcbb7b8, 4) | (ram, 0xcbb7b8, 4), (const, 0x1cf, 4) | inferred |
| 474 | 0x5af264 | (ram, 0xcbb7c0, 1) = indirect((ram, 0xcbb7c0, 1), (const, 0x1cf, 4)) | (ram, 0xcbb7c0, 1) | (ram, 0xcbb7c0, 1), (const, 0x1cf, 4) | inferred |
| 475 | 0x5af264 | (ram, 0xcbb7c8, 4) = indirect((ram, 0xcbb7c8, 4), (const, 0x1cf, 4)) | (ram, 0xcbb7c8, 4) | (ram, 0xcbb7c8, 4), (const, 0x1cf, 4) | inferred |
| 476 | 0x5af264 | (ram, 0xcbb7d0, 1) = indirect((ram, 0xcbb7d0, 1), (const, 0x1cf, 4)) | (ram, 0xcbb7d0, 1) | (ram, 0xcbb7d0, 1), (const, 0x1cf, 4) | inferred |
| 477 | 0x5af264 | (ram, 0xcba900, 1) = indirect((ram, 0xcba900, 1), (const, 0x1cf, 4)) | (ram, 0xcba900, 1) | (ram, 0xcba900, 1), (const, 0x1cf, 4) | inferred |
| 478 | 0x5af264 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0xfc, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0xfc, 8) | inferred |
| 479 | 0x5af264 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 480 | 0x5af264 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bb, 8), (const, 0x8, 8) | inferred |
| 481 | 0x5af268 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003cb, 8) | exact |
| 482 | 0x5af268 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 483 | 0x5af268 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 484 | 0x5af268 | (unique, 0x10000233, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 485 | 0x5af268 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 486 | 0x5af268 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000233, 8), (const, 0x4, 8) | inferred |
| 487 | 0x5af26c | (ram, 0xcbb778, 4) = subpiece((ram, 0xcbb778, 8), (const, 0x0, 8)) | (ram, 0xcbb778, 4) | (ram, 0xcbb778, 8), (const, 0x0, 8) | inferred |
| 488 | 0x5af26c | (ram, 0xcbb77c, 4) = subpiece((ram, 0xcbb778, 8), (const, 0x4, 8)) | (ram, 0xcbb77c, 4) | (ram, 0xcbb778, 8), (const, 0x4, 8) | inferred |
| 489 | 0x5af270 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 490 | 0x5af270 | (unique, 0x10000243, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 491 | 0x5af270 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 492 | 0x5af27c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbb778, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbb778, 4) | inferred |
| 493 | 0x5af280 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xcbb77c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcbb77c, 4) | inferred |
| 494 | 0x5af284 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (ram, 0xcbb780, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (ram, 0xcbb780, 4) | inferred |
| 495 | 0x5af28c | *((unique, 0x100003e3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (register, 0x5000, 4) | exact |
| 496 | 0x5af28c | (ram, 0xcbb770, 1) = indirect((ram, 0xcbb770, 1), (const, 0x20c, 4)) | (ram, 0xcbb770, 1) | (ram, 0xcbb770, 1), (const, 0x20c, 4) | inferred |
| 497 | 0x5af28c | (ram, 0xcbb788, 1) = indirect((ram, 0xcbb788, 1), (const, 0x20c, 4)) | (ram, 0xcbb788, 1) | (ram, 0xcbb788, 1), (const, 0x20c, 4) | inferred |
| 498 | 0x5af28c | (ram, 0xcbb790, 8) = indirect((ram, 0xcbb790, 8), (const, 0x20c, 4)) | (ram, 0xcbb790, 8) | (ram, 0xcbb790, 8), (const, 0x20c, 4) | inferred |
| 499 | 0x5af28c | (ram, 0xcbb798, 4) = indirect((ram, 0xcbb798, 4), (const, 0x20c, 4)) | (ram, 0xcbb798, 4) | (ram, 0xcbb798, 4), (const, 0x20c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5af034\n0x5af074"]
    BB1["Block 1\n0x5af078\n0x5af084"]
    BB2["Block 2\n0x5af088\n0x5af0a8"]
    BB3["Block 3\n0x5af0ac\n0x5af0b8"]
    BB4["Block 4\n0x5af0bc\n0x5af0c8"]
    BB5["Block 5\n0x5af0cc\n0x5af0ec"]
    BB6["Block 6\n0x5af0f0\n0x5af0fc"]
    BB7["Block 7\n0x5af100\n0x5af10c"]
    BB8["Block 8\n0x5af110\n0x5af130"]
    BB9["Block 9\n0x5af134\n0x5af140"]
    BB10["Block 10\n0x5af144\n0x5af150"]
    BB11["Block 11\n0x5af154\n0x5af168"]
    BB12["Block 12\n0x5af16c\n0x5af178"]
    BB13["Block 13\n0x5af17c\n0x5af188"]
    BB14["Block 14\n0x5af18c\n0x5af1a0"]
    BB15["Block 15\n0x5af1a4\n0x5af1b0"]
    BB16["Block 16\n0x5af1b4\n0x5af1c0"]
    BB17["Block 17\n0x5af1c4\n0x5af1d8"]
    BB18["Block 18\n0x5af1dc\n0x5af1e8"]
    BB19["Block 19\n0x5af1ec\n0x5af230"]
    BB20["Block 20\n0x5af234\n0x5af2f4"]
    BB21["Block 21\n0x5af300\n0x5af308"]
    BB22["Block 22\n0x5af30c\n0x5af30c"]
    BB23["Block 23\n0x5af310\n0x5af31c"]
    BB24["Block 24\n0x5af328\n0x5af330"]
    BB25["Block 25\n0x5af334\n0x5af334"]
    BB26["Block 26\n0x5af338\n0x5af350"]
    BB27["Block 27\n0x5af35c\n0x5af364"]
    BB28["Block 28\n0x5af368\n0x5af368"]
    BB29["Block 29\n0x5af36c\n0x5af370"]
    BB30["Block 30\n0x5af37c\n0x5af384"]
    BB31["Block 31\n0x5af388\n0x5af388"]
    BB32["Block 32\n0x5af38c\n0x5af3e8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5af034 | 0x5af074 | 0 | 2 |
| 1 | 0x5af078 | 0x5af084 | 1 | 2 |
| 2 | 0x5af088 | 0x5af0a8 | 1 | 1 |
| 3 | 0x5af0ac | 0x5af0b8 | 3 | 2 |
| 4 | 0x5af0bc | 0x5af0c8 | 1 | 2 |
| 5 | 0x5af0cc | 0x5af0ec | 1 | 1 |
| 6 | 0x5af0f0 | 0x5af0fc | 3 | 2 |
| 7 | 0x5af100 | 0x5af10c | 1 | 2 |
| 8 | 0x5af110 | 0x5af130 | 1 | 1 |
| 9 | 0x5af134 | 0x5af140 | 3 | 2 |
| 10 | 0x5af144 | 0x5af150 | 1 | 2 |
| 11 | 0x5af154 | 0x5af168 | 1 | 1 |
| 12 | 0x5af16c | 0x5af178 | 3 | 2 |
| 13 | 0x5af17c | 0x5af188 | 1 | 2 |
| 14 | 0x5af18c | 0x5af1a0 | 1 | 1 |
| 15 | 0x5af1a4 | 0x5af1b0 | 3 | 2 |
| 16 | 0x5af1b4 | 0x5af1c0 | 1 | 2 |
| 17 | 0x5af1c4 | 0x5af1d8 | 1 | 1 |
| 18 | 0x5af1dc | 0x5af1e8 | 3 | 2 |
| 19 | 0x5af1ec | 0x5af230 | 1 | 1 |
| 20 | 0x5af234 | 0x5af2f4 | 2 | 2 |
| 21 | 0x5af300 | 0x5af308 | 2 | 2 |
| 22 | 0x5af30c | 0x5af30c | 1 | 1 |
| 23 | 0x5af310 | 0x5af31c | 2 | 2 |
| 24 | 0x5af328 | 0x5af330 | 2 | 2 |
| 25 | 0x5af334 | 0x5af334 | 1 | 1 |
| 26 | 0x5af338 | 0x5af350 | 2 | 2 |
| 27 | 0x5af35c | 0x5af364 | 2 | 2 |
| 28 | 0x5af368 | 0x5af368 | 1 | 1 |
| 29 | 0x5af36c | 0x5af370 | 2 | 2 |
| 30 | 0x5af37c | 0x5af384 | 2 | 2 |
| 31 | 0x5af388 | 0x5af388 | 1 | 1 |
| 32 | 0x5af38c | 0x5af3e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x5af034\n0x5af077"]
    BB1["Block 1\n0x5af078\n0x5af087"]
    BB2["Block 2\n0x5af088\n0x5af0ab"]
    BB3["Block 3\n0x5af0ac\n0x5af0bb"]
    BB4["Block 4\n0x5af0bc\n0x5af0cb"]
    BB5["Block 5\n0x5af0cc\n0x5af0ef"]
    BB6["Block 6\n0x5af0f0\n0x5af0ff"]
    BB7["Block 7\n0x5af100\n0x5af10f"]
    BB8["Block 8\n0x5af110\n0x5af133"]
    BB9["Block 9\n0x5af134\n0x5af143"]
    BB10["Block 10\n0x5af144\n0x5af153"]
    BB11["Block 11\n0x5af154\n0x5af16b"]
    BB12["Block 12\n0x5af16c\n0x5af17b"]
    BB13["Block 13\n0x5af17c\n0x5af18b"]
    BB14["Block 14\n0x5af18c\n0x5af1a3"]
    BB15["Block 15\n0x5af1a4\n0x5af1b3"]
    BB16["Block 16\n0x5af1b4\n0x5af1c3"]
    BB17["Block 17\n0x5af1c4\n0x5af1db"]
    BB18["Block 18\n0x5af1dc\n0x5af1eb"]
    BB19["Block 19\n0x5af1ec\n0x5af233"]
    BB20["Block 20\n0x5af234\n0x5af2f7"]
    BB21["Block 21\n0x5af2f8\n0x5af2ff"]
    BB22["Block 22\n0x5af300\n0x5af30b"]
    BB23["Block 23\n0x5af30c\n0x5af30f"]
    BB24["Block 24\n0x5af310\n0x5af31f"]
    BB25["Block 25\n0x5af320\n0x5af327"]
    BB26["Block 26\n0x5af328\n0x5af333"]
    BB27["Block 27\n0x5af334\n0x5af337"]
    BB28["Block 28\n0x5af338\n0x5af353"]
    BB29["Block 29\n0x5af354\n0x5af35b"]
    BB30["Block 30\n0x5af35c\n0x5af367"]
    BB31["Block 31\n0x5af368\n0x5af36b"]
    BB32["Block 32\n0x5af36c\n0x5af373"]
    BB33["Block 33\n0x5af374\n0x5af37b"]
    BB34["Block 34\n0x5af37c\n0x5af387"]
    BB35["Block 35\n0x5af388\n0x5af38b"]
    BB36["Block 36\n0x5af38c\n0x5af3eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5af034 | 0x5af077 | 17 |
| 1 | 0x5af078 | 0x5af087 | 4 |
| 2 | 0x5af088 | 0x5af0ab | 9 |
| 3 | 0x5af0ac | 0x5af0bb | 4 |
| 4 | 0x5af0bc | 0x5af0cb | 4 |
| 5 | 0x5af0cc | 0x5af0ef | 9 |
| 6 | 0x5af0f0 | 0x5af0ff | 4 |
| 7 | 0x5af100 | 0x5af10f | 4 |
| 8 | 0x5af110 | 0x5af133 | 9 |
| 9 | 0x5af134 | 0x5af143 | 4 |
| 10 | 0x5af144 | 0x5af153 | 4 |
| 11 | 0x5af154 | 0x5af16b | 6 |
| 12 | 0x5af16c | 0x5af17b | 4 |
| 13 | 0x5af17c | 0x5af18b | 4 |
| 14 | 0x5af18c | 0x5af1a3 | 6 |
| 15 | 0x5af1a4 | 0x5af1b3 | 4 |
| 16 | 0x5af1b4 | 0x5af1c3 | 4 |
| 17 | 0x5af1c4 | 0x5af1db | 6 |
| 18 | 0x5af1dc | 0x5af1eb | 4 |
| 19 | 0x5af1ec | 0x5af233 | 18 |
| 20 | 0x5af234 | 0x5af2f7 | 49 |
| 21 | 0x5af2f8 | 0x5af2ff | 2 |
| 22 | 0x5af300 | 0x5af30b | 3 |
| 23 | 0x5af30c | 0x5af30f | 1 |
| 24 | 0x5af310 | 0x5af31f | 4 |
| 25 | 0x5af320 | 0x5af327 | 2 |
| 26 | 0x5af328 | 0x5af333 | 3 |
| 27 | 0x5af334 | 0x5af337 | 1 |
| 28 | 0x5af338 | 0x5af353 | 7 |
| 29 | 0x5af354 | 0x5af35b | 2 |
| 30 | 0x5af35c | 0x5af367 | 3 |
| 31 | 0x5af368 | 0x5af36b | 1 |
| 32 | 0x5af36c | 0x5af373 | 2 |
| 33 | 0x5af374 | 0x5af37b | 2 |
| 34 | 0x5af37c | 0x5af387 | 3 |
| 35 | 0x5af388 | 0x5af38b | 1 |
| 36 | 0x5af38c | 0x5af3eb | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrueAlpha | float * |
| parameter | TheUpVector | CVector * |
| parameter | TheFOV | float * |
| parameter | TrueBeta | float * |
| parameter | this | CCam * |
| parameter | TheTargetToLookAt | CVector * |
| parameter | TheSource | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000423, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    KeepTrackOfTheSpeed["KeepTrackOfTheSpeed"]
    Process_caller["Process"]
    Process_caller --> KeepTrackOfTheSpeed
    Process_caller["Process"]
    Process_caller --> KeepTrackOfTheSpeed
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    KeepTrackOfTheSpeed -->|"call"| __cxa_guard_release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5af080` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5af0a8` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5af0c4` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5af0ec` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5af108` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5af130` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5af14c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5af168` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5af184` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5af1a0` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5af1bc` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5af1d8` | No | Yes | __cxa_guard_release |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779f0` | — | — | INDIRECTION | No | Yes |
| `0x8cc7f0` | — | — | DATA | No | Yes |
| `0x59fa04` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb7b0` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCam::KeepTrackOfTheSpeed | CCam | WRITE | Yes | Yes |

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

