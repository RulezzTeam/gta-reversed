# Function: `ApplySpringDampeningOld`

> **Qualified Name:** `CPhysical::ApplySpringDampeningOld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9120` |
| **Signature** | `bool ApplySpringDampeningOld(CPhysical * this, float fDampeningScalar, float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x5e9120` .. `0x5e9247` |

## Function Metadata

**Comment:**

Physical.cpp:3735
DWARF DIE: a309fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplySpringDampeningOld(CPhysical * this, float fDampeningScalar, float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e9120
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySpringDampeningOld(CPhysical * this, float fDampeningScalar, float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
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
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:3735
   DWARF DIE: a309fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplySpringDampeningOld(CPhysical * this, float fDampeningScalar,
   float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed) */

bool __thiscall
CPhysical::ApplySpringDampeningOld
          (CPhysical *this,float fDampeningScalar,float fSpringForce,CVector *vecDirection,
          CVector *vecOffset,CVector *vecSpeed)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  
                    /* Unresolved local var: float fSpeedAlongDirection@[???]
                       Unresolved local var: float timeStep@[???]
                       Unresolved local var: float trueSpeed@[???]
                       Unresolved local var: float fMagnitudeLimit@[???]
                       Unresolved local var: float fImpulseMagnitude@[???]
                       Unresolved local var: float fCheckMagnitude@[???]
                       Unresolved local var: CVector vecForce@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar2 = (vecSpeed->super_RwV3d).y;
  uVar3 = (vecSpeed->super_RwV3d).z;
  uVar6 = (vecDirection->super_RwV3d).y;
  uVar8 = (vecDirection->super_RwV3d).z;
  fVar4 = (vecSpeed->super_RwV3d).x;
  fVar9 = (vecDirection->super_RwV3d).x;
  CVar16 = GetSpeed(this,vecOffset->super_RwV3d);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = (vecDirection->super_RwV3d).x;
  fVar12 = (vecDirection->super_RwV3d).y;
  fVar13 = (vecDirection->super_RwV3d).z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar5 = (vecOffset->super_RwV3d).x;
  fVar7 = (vecOffset->super_RwV3d).y;
  fVar10 = (vecOffset->super_RwV3d).z;
  fVar1 = (float)NEON_fminnm(CTimer::ms_fTimeStep,0x40400000);
  fVar14 = CVar16.super_RwV3d.y * fVar12 + CVar16.super_RwV3d.x * fVar11 +
           fVar13 * CVar16.super_RwV3d.z;
  fVar15 = this->m_fMass;
  fVar5 = fVar7 * fVar7 + fVar5 * fVar5 + fVar10 * fVar10 + 1.0;
  fVar1 = fVar1 * fVar15 * ((float)uVar2 * (float)uVar6 + fVar9 * fVar4 +
                            (float)uVar3 * (float)uVar8 + fVar14) * 0.5 * fDampeningScalar * -0.53;
  if (((uint)this->m_nPhysicalFlags & 1) != 0) {
    fVar1 = fVar1 + fVar1;
  }
  fVar4 = (float)NEON_fminnm(this->m_fTurnMass / (fVar15 * (fVar5 + fVar5)),0x3f800000);
  fVar5 = ABS(fVar1 / (fVar14 * fVar15));
  if (fVar4 < fVar5) {
    fVar1 = (fVar1 * fVar4) / fVar5;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  CVar16.super_RwV3d.x = fVar1 * fVar11;
  CVar16.super_RwV3d.y = fVar1 * fVar12;
  CVar16.super_RwV3d.z = fVar1 * fVar13;
  ApplyForce(this,CVar16,(CVector)vecOffset->super_RwV3d,true);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e9138` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5e9138` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e9138` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e9138` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e9138` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 5 | `0x5e9138` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 6 | `0x5e913c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e913c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e913c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e913c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e913c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 11 | `0x5e913c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 12 | `0x5e9144` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 13 | `0x5e9144` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e9144` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e9148` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 16 | `0x5e9148` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e9148` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e9154` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100001da, 4)` | Floating-point multiplication |
| 19 | `0x5e9154` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001e2, 4)` | Floating-point multiplication |
| 20 | `0x5e9154` | **CAST** | `(unique, 0x100001d6, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 21 | `0x5e9154` | **CAST** | `(unique, 0x100001da, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 22 | `0x5e9154` | **CAST** | `(unique, 0x100001de, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 23 | `0x5e9154` | **CAST** | `(unique, 0x100001e2, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 24 | `0x5e9158` | **LOAD** | `(unique, 0x10000075, 12)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 25 | `0x5e9158` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e915c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 27 | `0x5e915c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x5e9168` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 29 | `0x5e916c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (unique, 0x10000075, 12)` | Direct function call |
| 30 | `0x5e916c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5e916c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5e916c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5e916c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5e9174` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 35 | `0x5e9174` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x5e9174` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e9174` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e9174` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e9174` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e9178` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5e9178` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e9178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e9180` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 44 | `0x5e9180` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x5e9180` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e9180` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e9180` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e9180` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e9184` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 50 | `0x5e9188` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x5e9188` | **LOAD** | `(unique, 0x10000081, 12)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 52 | `0x5e9188` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e9188` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e9188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e9194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 56 | `0x5e9194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x5e9198` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 58 | `0x5e919c` | **CALLOTHER** | `(unique, 0x100001e6, 4)` | `(const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x5e919c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| 60 | `0x5e91a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 61 | `0x5e91a0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x5e91a8` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 63 | `0x5e91a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x5e91a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e91a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e91ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5240, 4)` | Floating-point addition |
| 67 | `0x5e91b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 68 | `0x5e91b0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x5e91b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 70 | `0x5e91bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 71 | `0x5e91bc` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x5e91c0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 73 | `0x5e91c4` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point addition |
| 74 | `0x5e91cc` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 75 | `0x5e91d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point division |
| 76 | `0x5e91d8` | **LOAD** | `(unique, 0x100001ca, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x5e91d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e91dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x5e91e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x5e91e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 81 | `0x5e91e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf07ae14, 4)` | Floating-point multiplication |
| 82 | `0x5e91ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006c, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x5e91ec` | **INT_AND** | `(unique, 0x1000006c, 1)` | `(unique, 0x100001ea, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x5e91ec` | **CAST** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| 85 | `0x5e91f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 86 | `0x5e91f4` | **CBRANCH** | `` | `(ram, 0x5e91f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5e91f4` | **COPY** | `(unique, 0x100001ce, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 88 | `0x5e91f4` | **COPY** | `(unique, 0x100001d2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 89 | `0x5e91f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 90 | `0x5e91f8` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5e91fc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x10000062, 4), (register, 0x5020, 4)` | Floating-point division |
| 92 | `0x5e9200` | **CALLOTHER** | `(unique, 0x100001ee, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x5e9200` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| 94 | `0x5e9204` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 95 | `0x5e920c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 96 | `0x5e920c` | **CBRANCH** | `` | `(ram, 0x5e9218, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5e9210` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000062, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 98 | `0x5e9214` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 99 | `0x5e9218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 100 | `0x5e9218` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000062, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5e921c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 102 | `0x5e9220` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 103 | `0x5e922c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 104 | `0x5e922c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 105 | `0x5e922c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 106 | `0x5e922c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5e922c` | **CAST** | `(unique, 0x100001f2, 12)` | `(unique, 0x10000081, 12)` | Type cast without changing bit representation |
| 108 | `0x5e9244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 109 | `0x5e9244` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x5e9244` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x50e0, 4) | ? | — | 98 | 311 | 213 |
| fVar13 | (register, 0x5200, 4) | ? | — | 104 | 316 | 212 |
| fVar14 | (register, 0x5240, 4) | ? | — | 154 | 265 | 111 |
| fVar15 | (register, 0x5260, 4) | ? | — | 161 | 265 | 104 |
| fSpringForce | (register, 0x5020, 4) | ? | — | — | — | — |
| uVar8 | (register, 0x5084, 4) | ? | — | 769 | 775 | 6 |
| fDampeningScalar | (register, 0x5000, 4) | ? | — | 221 | 221 | 0 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 44 | 75 | 31 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 129 | 189 | 60 |
| vecOffset | (register, 0x4010, 8) | ? | — | 731 | 742 | 11 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 92 | 306 | 214 |
| vecDirection | (register, 0x4008, 8) | ? | — | 730 | 765 | 35 |
| fVar4 | (register, 0x5000, 4) | ? | — | 294 | 778 | 484 |
| fVar4 | (register, 0x5060, 4) | ? | — | 38 | 75 | 37 |
| fVar5 | (register, 0x5020, 4) | ? | — | 276 | 301 | 25 |
| fVar5 | (register, 0x5060, 4) | ? | — | 112 | 177 | 65 |
| fVar5 | (register, 0x5280, 4) | ? | — | 191 | 196 | 5 |
| vecSpeed | (register, 0x4018, 8) | ? | — | 729 | 758 | 29 |
| uVar6 | (register, 0x5080, 4) | ? | — | 768 | 773 | 5 |
| fVar7 | (register, 0x5080, 4) | ? | — | 118 | 147 | 29 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 89 | 360 | 271 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 324 | 367 | 43 |
| fVar1 | (unique, 0x10000062, 4) | ? | — | 270 | 687 | 417 |
| fVar1 | (unique, 0x100001ce, 4) | ? | — | 687 | 770 | 83 |
| fVar1 | (unique, 0x100001d2, 4) | ? | — | 687 | 771 | 84 |
| fVar1 | (register, 0x5020, 4) | ? | — | 236 | 770 | 534 |
| fVar1 | (register, 0x5020, 4) | ? | — | 231 | 776 | 545 |
| fVar1 | (register, 0x5040, 4) | ? | — | 306 | 684 | 378 |
| fVar1 | (register, 0x5040, 4) | ? | — | 301 | 684 | 383 |
| uVar2 | (register, 0x5040, 4) | ? | — | 761 | 772 | 11 |
| uVar3 | (register, 0x5044, 4) | ? | — | 762 | 774 | 12 |
| this | (register, 0x4000, 8) | ? | — | 89 | 745 | 656 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fSpringForce | float | 1 |
| fDampeningScalar | float | 1 |
| vecOffset | CVector * | 1 |
| vecDirection | CVector * | 1 |
| vecSpeed | CVector * | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (unique, 0x10000062, 4) | 0x5e91f8 | FLOAT_DIV@0x5e91fc, FLOAT_MULT@0x5e9210, MULTIEQUAL@0x5e9218 |
| fVar1 | (register, 0x5040, 4) | 0x5e9218 | FLOAT_MULT@0x5e9218, FLOAT_MULT@0x5e921c, FLOAT_MULT@0x5e9220 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 92

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e9120 | — |
| block_1 | BlockNode | B1 | 0x5e91f4 | — |
| block_2 | BlockNode | B2 | 0x5e91f8 | — |
| block_3 | BlockNode | B3 | 0x5e9210 | — |
| block_4 | BlockNode | B4 | 0x5e9218 | — |
| stmt_0 | StmtNode | assignment | 0x5e9138 | 0 |
| expr_1 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e9138 | 1 |
| expr_3 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e9138 | 2 |
| expr_5 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e9138 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5e9138 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5e9138 | 5 |
| expr_11 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e913c | 6 |
| expr_13 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e913c | 7 |
| expr_15 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e913c | 8 |
| expr_17 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e913c | 9 |
| expr_19 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5e913c | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5e913c | 11 |
| expr_23 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5e9144 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e9144 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e9144 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5e9148 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e9148 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e9148 | 17 |
| expr_35 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e9154 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (unique, 0x100001d6, 4), (unique, 0x100001da, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e9154 | 19 |
| expr_39 | ExprNode | (register, 0x5084, 4) (unique, 0x100001de, 4), (unique, 0x100001e2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e9154 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d6, 4) (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e9154 | 21 |
| expr_43 | ExprNode | (unique, 0x100001da, 4) (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e9154 | 22 |
| expr_45 | ExprNode | (unique, 0x100001de, 4) (register, 0x5044, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e9154 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e2, 4) (register, 0x5084, 4) | — | — |
| stmt_48 | StmtNode | load | 0x5e9158 | 24 |
| expr_49 | ExprNode | (unique, 0x10000075, 12) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e9158 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e915c | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e915c | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e9168 | 28 |
| expr_57 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5e916c | 29 |
| expr_59 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x5e1038, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_60 | StmtNode | assignment | 0x5e916c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e916c | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e916c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e916c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | load | 0x5e9174 | 34 |
| expr_69 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5e9174 | 35 |
| expr_71 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e9174 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e9174 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e9174 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e9174 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d2, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5e9178 | 40 |
| expr_81 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e9178 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e9178 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5e9180 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5e9180 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e9180 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e9180 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e9180 | 47 |
| expr_95 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e9180 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e9184 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x5e9188 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5e9188 | 51 |
| expr_103 | ExprNode | (unique, 0x10000081, 12) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e9188 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e9188 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e9188 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e9194 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e9194 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e9198 | 57 |
| expr_115 | ExprNode | (register, 0x5280, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | call | 0x5e919c | 58 |
| expr_117 | ExprNode | (unique, 0x100001e6, 4) (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400... | — | — |
| stmt_118 | StmtNode | assignment | 0x5e919c | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (unique, 0x100001e6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e91a0 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e91a0 | 61 |
| expr_123 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | load | 0x5e91a8 | 62 |
| expr_125 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5e91a8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e91a8 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e91a8 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e91ac | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5240, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e91b0 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e91b0 | 68 |
| expr_137 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e91b4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e91bc | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e91bc | 71 |
| expr_143 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e91c0 | 72 |
| expr_145 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e91c4 | 73 |
| expr_147 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e91cc | 74 |
| expr_149 | ExprNode | (register, 0x5280, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e91d0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5280, 4) | — | — |
| stmt_152 | StmtNode | load | 0x5e91d8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ca, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e91d8 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e91dc | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e91e0 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e91e4 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e91e8 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf07ae14, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e91ec | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x1000006c, 1), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e91ec | 83 |
| expr_167 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x100001ea, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e91ec | 84 |
| expr_169 | ExprNode | (unique, 0x100001ea, 4) (unique, 0x100001ca, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e91f0 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5e91f4 | 86 |
| expr_173 | ExprNode | None (ram, 0x5e91f8, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e91f4 | 87 |
| expr_175 | ExprNode | (unique, 0x100001ce, 4) (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e91f4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d2, 4) (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e91f8 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e91f8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000062, 4) (unique, 0x100001ce, 4), (unique, 0x100001d2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e91fc | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (unique, 0x10000062, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | call | 0x5e9200 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ee, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_186 | StmtNode | assignment | 0x5e9200 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ee, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e9204 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e920c | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5e920c | 96 |
| expr_193 | ExprNode | None (ram, 0x5e9218, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e9210 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x10000062, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e9214 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e9218 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e9218 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (unique, 0x10000062, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e921c | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e9220 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_206 | StmtNode | call | 0x5e922c | 103 |
| expr_207 | ExprNode | None (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique,... | — | — |
| stmt_208 | StmtNode | assignment | 0x5e922c | 104 |
| expr_209 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e922c | 105 |
| expr_211 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e922c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x144, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e922c | 107 |
| expr_215 | ExprNode | (unique, 0x100001f2, 12) (unique, 0x10000081, 12) | — | — |
| stmt_216 | StmtNode | return | 0x5e9244 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e9244 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e9244 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e9138 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5e9138 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x4, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | inferred |
| 2 | 0x5e9138 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5e9138 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5e9138 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 5 | 0x5e9138 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 6 | 0x5e913c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e913c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5e913c | (unique, 0x100001ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e913c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5e913c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 11 | 0x5e913c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 12 | 0x5e9144 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 13 | 0x5e9144 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5e9144 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5e9148 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 16 | 0x5e9148 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e9148 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e9154 | (register, 0x5080, 4) = float_mult((unique, 0x100001d6, 4), (unique, 0x100001da, 4)) | (register, 0x5080, 4) | (unique, 0x100001d6, 4), (unique, 0x100001da, 4) | inferred |
| 19 | 0x5e9154 | (register, 0x5084, 4) = float_mult((unique, 0x100001de, 4), (unique, 0x100001e2, 4)) | (register, 0x5084, 4) | (unique, 0x100001de, 4), (unique, 0x100001e2, 4) | inferred |
| 20 | 0x5e9154 | (unique, 0x100001d6, 4) = cast((register, 0x5040, 4)) | (unique, 0x100001d6, 4) | (register, 0x5040, 4) | inferred |
| 21 | 0x5e9154 | (unique, 0x100001da, 4) = cast((register, 0x5080, 4)) | (unique, 0x100001da, 4) | (register, 0x5080, 4) | inferred |
| 22 | 0x5e9154 | (unique, 0x100001de, 4) = cast((register, 0x5044, 4)) | (unique, 0x100001de, 4) | (register, 0x5044, 4) | inferred |
| 23 | 0x5e9154 | (unique, 0x100001e2, 4) = cast((register, 0x5084, 4)) | (unique, 0x100001e2, 4) | (register, 0x5084, 4) | inferred |
| 24 | 0x5e9158 | (unique, 0x10000075, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000075, 12) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 25 | 0x5e9158 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5e915c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x5e915c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x5e9168 | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 29 | 0x5e916c | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (unique, 0x10000075, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (unique, 0x10000075, 12) | inferred |
| 30 | 0x5e916c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 31 | 0x5e916c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 32 | 0x5e916c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 33 | 0x5e916c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 34 | 0x5e9174 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 35 | 0x5e9174 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x5e9174 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5e9174 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5e9174 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5e9174 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8) | inferred |
| 40 | 0x5e9178 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5e9178 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5e9178 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5e9180 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 44 | 0x5e9180 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x5e9180 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5e9180 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e9180 | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5e9180 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5e9184 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 50 | 0x5e9188 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x5e9188 | (unique, 0x10000081, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000081, 12) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 52 | 0x5e9188 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5e9188 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5e9188 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5e9194 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 56 | 0x5e9194 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x5e9198 | (register, 0x5280, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5280, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 58 | 0x5e919c | (unique, 0x100001e6, 4) = (const, 0xa9, 4)((ram, 0xcdc580, 4), (const, 0x40400000, 4)) | (unique, 0x100001e6, 4) | (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400000, 4) | inferred |
| 59 | 0x5e919c | (register, 0x5020, 4) = cast((unique, 0x100001e6, 4)) | (register, 0x5020, 4) | (unique, 0x100001e6, 4) | inferred |
| 60 | 0x5e91a0 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x5e91a0 | (register, 0x5240, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x5e91a8 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 63 | 0x5e91a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x5e91a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 65 | 0x5e91a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 66 | 0x5e91ac | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (register, 0x5240, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5240, 4) | inferred |
| 67 | 0x5e91b0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 68 | 0x5e91b0 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x5e91b4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 70 | 0x5e91bc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 71 | 0x5e91bc | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x5e91c0 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (const, 0x3f800000, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (const, 0x3f800000, 4) | inferred |
| 73 | 0x5e91c4 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 74 | 0x5e91cc | (register, 0x5280, 4) = float_mult((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 75 | 0x5e91d0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5280, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 76 | 0x5e91d8 | (unique, 0x100001ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ca, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x5e91d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 78 | 0x5e91dc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x5e91e0 | (register, 0x5040, 4) = float_mult((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x5e91e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x5e91e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf07ae14, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf07ae14, 4) | inferred |
| 82 | 0x5e91ec | (register, 0x108, 1) = int_notequal((unique, 0x1000006c, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000006c, 1), (const, 0x0, 4) | inferred |
| 83 | 0x5e91ec | (unique, 0x1000006c, 1) = int_and((unique, 0x100001ea, 4), (const, 0x1, 4)) | (unique, 0x1000006c, 1) | (unique, 0x100001ea, 4), (const, 0x1, 4) | inferred |
| 84 | 0x5e91ec | (unique, 0x100001ea, 4) = cast((unique, 0x100001ca, 4)) | (unique, 0x100001ea, 4) | (unique, 0x100001ca, 4) | inferred |
| 85 | 0x5e91f0 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x5e91f4 | if ((register, 0x108, 1)) goto (ram, 0x5e91f8, 1) |  | (ram, 0x5e91f8, 1), (register, 0x108, 1) | inferred |
| 87 | 0x5e91f4 | (unique, 0x100001ce, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001ce, 4) | (register, 0x5020, 4) | inferred |
| 88 | 0x5e91f4 | (unique, 0x100001d2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001d2, 4) | (register, 0x5040, 4) | inferred |
| 89 | 0x5e91f8 | (register, 0x5020, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 90 | 0x5e91f8 | (unique, 0x10000062, 4) = phi((unique, 0x100001ce, 4), (unique, 0x100001d2, 4)) | (unique, 0x10000062, 4) | (unique, 0x100001ce, 4), (unique, 0x100001d2, 4) | inferred |
| 91 | 0x5e91fc | (register, 0x5020, 4) = float_div((unique, 0x10000062, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000062, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x5e9200 | (unique, 0x100001ee, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100001ee, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 93 | 0x5e9200 | (register, 0x5000, 4) = cast((unique, 0x100001ee, 4)) | (register, 0x5000, 4) | (unique, 0x100001ee, 4) | inferred |
| 94 | 0x5e9204 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 95 | 0x5e920c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x5e920c | if ((unique, 0x2b00, 1)) goto (ram, 0x5e9218, 1) |  | (ram, 0x5e9218, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x5e9210 | (register, 0x5000, 4) = float_mult((unique, 0x10000062, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000062, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x5e9214 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x5e9218 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 100 | 0x5e9218 | (register, 0x5040, 4) = phi((unique, 0x10000062, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000062, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x5e921c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 102 | 0x5e9220 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 103 | 0x5e922c | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique, 0x100001f2, 12), (const, 0x1, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 104 | 0x5e922c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 105 | 0x5e922c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x5e922c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x144, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x144, 4) | inferred |
| 107 | 0x5e922c | (unique, 0x100001f2, 12) = cast((unique, 0x10000081, 12)) | (unique, 0x100001f2, 12) | (unique, 0x10000081, 12) | inferred |
| 108 | 0x5e9244 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 109 | 0x5e9244 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x5e9244 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9120\n0x5e91f4"]
    BB1["Block 1\n0x5e91f4\n0x5e91f4"]
    BB2["Block 2\n0x5e91f8\n0x5e920c"]
    BB3["Block 3\n0x5e9210\n0x5e9214"]
    BB4["Block 4\n0x5e9218\n0x5e9244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e9120 | 0x5e91f4 | 0 | 2 |
| 1 | 0x5e91f4 | 0x5e91f4 | 1 | 1 |
| 2 | 0x5e91f8 | 0x5e920c | 2 | 2 |
| 3 | 0x5e9210 | 0x5e9214 | 1 | 1 |
| 4 | 0x5e9218 | 0x5e9244 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9120\n0x5e920f"]
    BB1["Block 1\n0x5e9210\n0x5e9217"]
    BB2["Block 2\n0x5e9218\n0x5e9247"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e9120 | 0x5e920f | 60 |
| 1 | 0x5e9210 | 0x5e9217 | 2 |
| 2 | 0x5e9218 | 0x5e9247 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fSpringForce | float |
| parameter | fDampeningScalar | float |
| parameter | vecOffset | CVector * |
| parameter | vecDirection | CVector * |
| parameter | vecSpeed | CVector * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplySpringDampeningOld["ApplySpringDampeningOld"]
    GetSpeed_callee["GetSpeed"]
    ApplySpringDampeningOld -->|"call"| GetSpeed_callee
    None_callee[""]
    ApplySpringDampeningOld -->|"call"| None_callee
    None_callee[""]
    ApplySpringDampeningOld -->|"call"| None_callee
    ApplyForce_callee["ApplyForce"]
    ApplySpringDampeningOld -->|"call"| ApplyForce_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e916c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e919c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e9200` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e922c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878ec8` | — | — | INDIRECTION | No | Yes |
| `0x8d1d60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPhysical::ApplySpringDampeningOld | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
