# Function: `ApplySpringDampening`

> **Qualified Name:** `CPhysical::ApplySpringDampening`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8f4c` |
| **Signature** | `bool ApplySpringDampening(CPhysical * this, float fDampeningScalar, float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x5e8f4c` .. `0x5e911f` |

## Function Metadata

**Comment:**

Physical.cpp:3678
DWARF DIE: a3086a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplySpringDampening(CPhysical * this, float fDampeningScalar, float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e8f4c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySpringDampening(CPhysical * this, float fDampeningScalar, float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * TYPE: float | float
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
/* Physical.cpp:3678
   DWARF DIE: a3086a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplySpringDampening(CPhysical * this, float fDampeningScalar,
   float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed) */

bool __thiscall
CPhysical::ApplySpringDampening
          (CPhysical *this,float fDampeningScalar,float fSpringForce,CVector *vecDirection,
          CVector *vecOffset,CVector *vecSpeed)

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
  CVector CVar10;
  CVector local_60;
  
                    /* Unresolved local var: float fSpeedAlongDirection@[???]
                       Unresolved local var: float timeStep@[???]
                       Unresolved local var: float fImpulseMagnitude@[???]
                       Unresolved local var: float trueSpeed@[???]
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: CVector vecCOM@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar4 = (vecSpeed->super_RwV3d).x;
  fVar5 = (vecSpeed->super_RwV3d).y;
  fVar6 = (vecDirection->super_RwV3d).x;
  fVar7 = (vecDirection->super_RwV3d).y;
  fVar8 = (vecSpeed->super_RwV3d).z;
  fVar9 = (vecDirection->super_RwV3d).z;
  CVar10 = GetSpeed(this,vecOffset->super_RwV3d);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float GetTimeStep(void) */
  fVar2 = (float)NEON_fminnm(CTimer::ms_fTimeStep,0x40400000);
  fVar2 = fVar2 * fDampeningScalar;
  fVar1 = CVar10.super_RwV3d.y * (vecDirection->super_RwV3d).y +
          CVar10.super_RwV3d.x * (vecDirection->super_RwV3d).x +
          (vecDirection->super_RwV3d).z * CVar10.super_RwV3d.z;
  if (((uint)this->m_nPhysicalFlags & 1) != 0) {
    fVar2 = fVar2 + fVar2;
  }
  fVar3 = DAMPING_LIMIT_IN_FRAME;
  if ((fVar2 <= DAMPING_LIMIT_IN_FRAME) && (fVar3 = fVar2, fVar2 < -DAMPING_LIMIT_IN_FRAME)) {
    fVar3 = -DAMPING_LIMIT_IN_FRAME;
  }
  fVar3 = (fVar5 * fVar7 + fVar6 * fVar4 + fVar9 * fVar8) * fVar3;
  if ((-0.0 <= fVar3) || (fVar1 - fVar3 <= 0.0)) {
    fVar2 = -fVar3;
    if ((fVar3 <= -0.0) || ((0.0 <= fVar1 - fVar3 || (fVar2 = 0.0, fVar1 <= 0.0))))
    goto LAB_005e9060;
  }
  else {
    fVar2 = 0.0;
    if (0.0 <= fVar1) goto LAB_005e9060;
  }
  fVar2 = -fVar1;
LAB_005e9060:
  CVar10 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar1 = this->m_fMass;
  local_60.super_RwV3d.x = (vecOffset->super_RwV3d).x - CVar10.super_RwV3d.x;
  local_60.super_RwV3d.y = (vecOffset->super_RwV3d).y - CVar10.super_RwV3d.y;
  local_60.super_RwV3d.z = (vecOffset->super_RwV3d).z - CVar10.super_RwV3d.z;
  CVar10 = CrossProduct(&local_60,vecDirection);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar2 = (float)NEON_fminnm(fVar2 * (1.0 / (1.0 / fVar1 +
                                            (CVar10.super_RwV3d.y * CVar10.super_RwV3d.y +
                                             CVar10.super_RwV3d.x * CVar10.super_RwV3d.x +
                                            CVar10.super_RwV3d.z * CVar10.super_RwV3d.z) /
                                            this->m_fTurnMass)),
                             ABS(fSpringForce) * DAMPING_LIMIT_OF_SPRING_FORCE);
  CVar10.super_RwV3d.x = (vecDirection->super_RwV3d).x * fVar2;
  CVar10.super_RwV3d.y = (vecDirection->super_RwV3d).y * fVar2;
  CVar10.super_RwV3d.z = (vecDirection->super_RwV3d).z * fVar2;
  ApplyForce(this,CVar10,(CVector)vecOffset->super_RwV3d,true);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e8f4c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5e8f6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 2 | `0x5e8f6c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x5e8f6c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e8f6c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e8f6c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e8f6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e8f70` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 8 | `0x5e8f70` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x5e8f70` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e8f70` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e8f70` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5e8f70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e8f80` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5e8f80` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e8f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e8f84` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5e8f84` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e8f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e8f8c` | **LOAD** | `(unique, 0x100000f1, 12)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 20 | `0x5e8f8c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e8f90` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 22 | `0x5e8f94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 23 | `0x5e8f94` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x5e8f9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 25 | `0x5e8f9c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x5e8fa0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (unique, 0x100000f1, 12)` | Direct function call |
| 27 | `0x5e8fa0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x5e8fa0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5e8fa0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x5e8fa0` | **INDIRECT** | `(ram, 0x986338, 4)` | `(ram, 0x986338, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5e8fa0` | **INDIRECT** | `(ram, 0x98633c, 4)` | `(ram, 0x98633c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5e8fa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e8fa4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 34 | `0x5e8fa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x5e8fa4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e8fa4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e8fa4` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e8fa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e8fb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 40 | `0x5e8fb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 41 | `0x5e8fb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x5e8fc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5e8fc8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e8fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e8fcc` | **CALLOTHER** | `(unique, 0x100002cc, 4)` | `(const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x5e8fcc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| 47 | `0x5e8fd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x5e8fd8` | **LOAD** | `(unique, 0x100002b4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x5e8fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e8fdc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 51 | `0x5e8fe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x5e8fe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x5e8fe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e4, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x5e8fe4` | **INT_AND** | `(unique, 0x100000e4, 1)` | `(unique, 0x100002d0, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x5e8fe4` | **CAST** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| 56 | `0x5e8fe8` | **CBRANCH** | `` | `(ram, 0x5e8fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5e8fe8` | **COPY** | `(unique, 0x100002c4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 58 | `0x5e8fe8` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 59 | `0x5e8fec` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5e8ff0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000094, 4), (ram, 0x986338, 4)` | Floating-point less-than-or-equal |
| 61 | `0x5e8ff0` | **CBRANCH** | `` | `(ram, 0x5e8ffc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5e8ff0` | **COPY** | `(unique, 0x100002c0, 4)` | `(ram, 0x986338, 4)` | Direct copy/assignment of a value |
| 63 | `0x5e8ffc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(ram, 0x986338, 4)` | Floating-point negation (unary minus) |
| 64 | `0x5e9000` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000094, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 65 | `0x5e9004` | **CBRANCH** | `` | `(ram, 0x5e900c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5e9004` | **COPY** | `(unique, 0x100002b8, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| 67 | `0x5e9008` | **COPY** | `(unique, 0x100002bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 68 | `0x5e900c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002bc, 4), (unique, 0x100002c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5e9014` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x5e9018` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 71 | `0x5e901c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x80000000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 72 | `0x5e9020` | **CBRANCH** | `` | `(ram, 0x5e903c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5e9028` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 74 | `0x5e9028` | **CBRANCH** | `` | `(ram, 0x5e903c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5e902c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 76 | `0x5e9030` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x5e9034` | **CBRANCH** | `` | `(ram, 0x5e905c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5e9040` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 79 | `0x5e9044` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x5e9044` | **CBRANCH** | `` | `(ram, 0x5e9060, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5e9048` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 82 | `0x5e904c` | **CBRANCH** | `` | `(ram, 0x5e9060, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5e9054` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x5e9058` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 85 | `0x5e9058` | **CBRANCH** | `` | `(ram, 0x5e9060, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5e905c` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 87 | `0x5e9060` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x5e9060` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5e9060` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e9060` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e9060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e9064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e9068` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 94 | `0x5e9068` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x5e9068` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x5e9068` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x5e9068` | **INDIRECT** | `(ram, 0x986338, 4)` | `(ram, 0x986338, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5e9068` | **INDIRECT** | `(ram, 0x98633c, 4)` | `(ram, 0x98633c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5e9068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5e906c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 101 | `0x5e906c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x5e906c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e906c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e906c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e906c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e9070` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5e9070` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e9070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e9074` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x5e9074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e907c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 112 | `0x5e9080` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 113 | `0x5e9084` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 114 | `0x5e9090` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 115 | `0x5e909c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 116 | `0x5e909c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5e909c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x5e909c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x5e909c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5e909c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5e909c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5e909c` | **INDIRECT** | `(ram, 0x986338, 4)` | `(ram, 0x986338, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e909c` | **INDIRECT** | `(ram, 0x98633c, 4)` | `(ram, 0x98633c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5e909c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5e90a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 126 | `0x5e90a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x5e90a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x5e90ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x5e90ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5e90b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 131 | `0x5e90b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x5e90b8` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 133 | `0x5e90bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 134 | `0x5e90c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 135 | `0x5e90c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000294, 8)` | Load value from memory address |
| 136 | `0x5e90c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 137 | `0x5e90c8` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5e90c8` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e90c8` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5e90c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5e90cc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x5e90cc` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5e90cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5e90d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0x98633c, 4)` | Floating-point multiplication |
| 145 | `0x5e90d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 146 | `0x5e90dc` | **LOAD** | `(unique, 0x100000e5, 12)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 147 | `0x5e90dc` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5e90e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x5e90e4` | **CALLOTHER** | `(unique, 0x100002d4, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 150 | `0x5e90e4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| 151 | `0x5e90e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 152 | `0x5e90ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 153 | `0x5e90f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 154 | `0x5e90fc` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 155 | `0x5e90fc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 156 | `0x5e90fc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 157 | `0x5e90fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5e90fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5e90fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5e90fc` | **INDIRECT** | `(ram, 0x986338, 4)` | `(ram, 0x986338, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5e90fc` | **INDIRECT** | `(ram, 0x98633c, 4)` | `(ram, 0x98633c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5e90fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5e90fc` | **CAST** | `(unique, 0x100002d8, 12)` | `(unique, 0x100000e5, 12)` | Type cast without changing bit representation |
| 164 | `0x5e911c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 165 | `0x5e911c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x5e911c` | **COPY** | `(ram, 0x986338, 4)` | `(ram, 0x986338, 4)` | Direct copy/assignment of a value |
| 167 | `0x5e911c` | **COPY** | `(ram, 0x98633c, 4)` | `(ram, 0x98633c, 4)` | Direct copy/assignment of a value |
| 168 | `0x5e911c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fDampeningScalar | (register, 0x5000, 4) | ? | — | 147 | 147 | 0 |
| vecDirection | (register, 0x4008, 8) | ? | — | 344 | 1361 | 1017 |
| fSpringForce | (register, 0x5020, 4) | ? | — | 363 | 363 | 0 |
| vecSpeed | (register, 0x4018, 8) | ? | — | 1331 | 1337 | 6 |
| vecOffset | (register, 0x4010, 8) | ? | — | 1341 | 1363 | 22 |
| fVar1 | (register, 0x5000, 4) | ? | — | 167 | 1190 | 1023 |
| fVar1 | (register, 0x5060, 4) | ? | — | 305 | 332 | 27 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 103 | 594 | 491 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 285 | 598 | 313 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 344 | 602 | 258 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 454 | 609 | 155 |
| fVar2 | (unique, 0x10000094, 4) | ? | — | 200 | 1382 | 1182 |
| fVar2 | (unique, 0x100002c4, 4) | ? | — | 1162 | 1385 | 223 |
| fVar2 | (unique, 0x100002c8, 4) | ? | — | 1162 | 1386 | 224 |
| fVar2 | (register, 0x5020, 4) | ? | — | 147 | 1385 | 1238 |
| fVar2 | (register, 0x5020, 4) | ? | — | 147 | 1387 | 1240 |
| fVar2 | (register, 0x5040, 4) | ? | — | 436 | 1389 | 953 |
| fVar2 | (register, 0x5120, 4) | ? | — | 430 | 1194 | 764 |
| fVar2 | (register, 0x5120, 4) | ? | — | 499 | 1194 | 695 |
| fVar2 | (register, 0x5120, 4) | ? | — | 516 | 1194 | 678 |
| fVar2 | (register, 0x5120, 4) | ? | — | 1194 | 1195 | 1 |
| fVar2 | (register, 0x5120, 4) | ? | — | 1046 | 1194 | 148 |
| fVar3 | (unique, 0x100002b8, 4) | ? | — | 1156 | 1382 | 226 |
| fVar3 | (unique, 0x100002bc, 4) | ? | — | 1156 | 1383 | 227 |
| fVar3 | (unique, 0x100002c0, 4) | ? | — | 1156 | 1384 | 228 |
| fVar3 | (register, 0x5020, 4) | ? | — | 213 | 1156 | 943 |
| fVar3 | (register, 0x5040, 4) | ? | — | 213 | 1178 | 965 |
| this | (register, 0x4000, 8) | ? | — | 103 | 1357 | 1254 |
| fVar4 | (register, 0x5060, 4) | ? | — | 32 | 97 | 65 |
| fVar5 | (register, 0x5080, 4) | ? | — | 38 | 92 | 54 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 44 | 97 | 53 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 50 | 92 | 42 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 63 | 100 | 37 |
| local_60 | (register, 0x5000, 4) | ? | — | 315 | 1250 | 935 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1250 | 1251 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1251 | 1251 | 0 |
| fVar9 | (register, 0x5200, 4) | ? | — | 69 | 100 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDampeningScalar | float | 1 |
| vecDirection | CVector * | 1 |
| fSpringForce | float | 1 |
| vecSpeed | CVector * | 1 |
| vecOffset | CVector * | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (unique, 0x10000094, 4) | 0x5e8fec | FLOAT_LESSEQUAL@0x5e8ff0, FLOAT_LESS@0x5e9000, COPY@0x5e9004 |
| fVar2 | (register, 0x5120, 4) | 0x5e9060 | FLOAT_MULT@0x5e90e0 |
| fVar3 | (register, 0x5020, 4) | 0x5e900c | FLOAT_MULT@0x5e9014 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 107

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e8f4c | — |
| block_1 | BlockNode | B1 | 0x5e8fe8 | — |
| block_2 | BlockNode | B2 | 0x5e8fec | — |
| block_3 | BlockNode | B3 | 0x5e8ffc | — |
| block_4 | BlockNode | B4 | 0x5e9008 | — |
| block_5 | BlockNode | B5 | 0x5e900c | — |
| block_6 | BlockNode | B6 | 0x5e9024 | — |
| block_7 | BlockNode | B7 | 0x5e903c | — |
| block_8 | BlockNode | B8 | 0x5e9048 | — |
| block_9 | BlockNode | B9 | 0x5e9050 | — |
| block_10 | BlockNode | B10 | 0x5e902c | — |
| block_11 | BlockNode | B11 | 0x5e905c | — |
| block_12 | BlockNode | B12 | 0x5e9060 | — |
| stmt_0 | StmtNode | assignment | 0x5e8f4c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5e8f6c | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5e8f6c | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e8f6c | 3 |
| expr_7 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e8f6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000124, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e8f6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e8f6c | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5e8f70 | 7 |
| expr_15 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5e8f70 | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e8f70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000134, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e8f70 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e8f70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e8f70 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5e8f80 | 13 |
| expr_27 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e8f80 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e8f80 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5e8f84 | 16 |
| expr_33 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e8f84 | 17 |
| expr_35 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e8f84 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5e8f8c | 19 |
| expr_39 | ExprNode | (unique, 0x100000f1, 12) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e8f8c | 20 |
| expr_41 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e8f90 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e8f94 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e8f94 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e8f9c | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e8f9c | 25 |
| expr_51 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | call | 0x5e8fa0 | 26 |
| expr_53 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x5e1038, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_54 | StmtNode | assignment | 0x5e8fa0 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e8fa0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e8fa0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e8fa0 | 30 |
| expr_61 | ExprNode | (ram, 0x986338, 4) (ram, 0x986338, 4), (const, 0x67, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e8fa0 | 31 |
| expr_63 | ExprNode | (ram, 0x98633c, 4) (ram, 0x98633c, 4), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e8fa0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | load | 0x5e8fa4 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5e8fa4 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e8fa4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e8fa4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e8fa4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e8fa4 | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e8fb4 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e8fb8 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e8fb8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | load | 0x5e8fc8 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e8fc8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e8fc8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5e8fcc | 45 |
| expr_91 | ExprNode | (unique, 0x100002cc, 4) (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400... | — | — |
| stmt_92 | StmtNode | assignment | 0x5e8fcc | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (unique, 0x100002cc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e8fd0 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | load | 0x5e8fd8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002b4, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e8fd8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e8fdc | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e8fe0 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e8fe0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e8fe4 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x100000e4, 1), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e8fe4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x100002d0, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e8fe4 | 55 |
| expr_111 | ExprNode | (unique, 0x100002d0, 4) (unique, 0x100002b4, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5e8fe8 | 56 |
| expr_113 | ExprNode | None (ram, 0x5e8fec, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e8fe8 | 57 |
| expr_115 | ExprNode | (unique, 0x100002c4, 4) (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e8fe8 | 58 |
| expr_117 | ExprNode | (unique, 0x100002c8, 4) (register, 0x50a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e8fec | 59 |
| expr_119 | ExprNode | (unique, 0x10000094, 4) (unique, 0x100002c4, 4), (unique, 0x100002c8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e8ff0 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000094, 4), (ram, 0x986338, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5e8ff0 | 61 |
| expr_123 | ExprNode | None (ram, 0x5e8ffc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e8ff0 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c0, 4) (ram, 0x986338, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e8ffc | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (ram, 0x986338, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e9000 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (unique, 0x10000094, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x5e9004 | 65 |
| expr_131 | ExprNode | None (ram, 0x5e900c, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e9004 | 66 |
| expr_133 | ExprNode | (unique, 0x100002b8, 4) (unique, 0x10000094, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e9008 | 67 |
| expr_135 | ExprNode | (unique, 0x100002bc, 4) (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e900c | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (unique, 0x100002b8, 4), (unique, 0x100002bc, 4), (uniq... | — | — |
| stmt_138 | StmtNode | assignment | 0x5e9014 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e9018 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e901c | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (const, 0x80000000, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x5e9020 | 72 |
| expr_145 | ExprNode | None (ram, 0x5e903c, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e9028 | 73 |
| expr_147 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5e9028 | 74 |
| expr_149 | ExprNode | None (ram, 0x5e903c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e902c | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e9030 | 76 |
| expr_153 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5e9034 | 77 |
| expr_155 | ExprNode | None (ram, 0x5e905c, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e9040 | 78 |
| expr_157 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e9044 | 79 |
| expr_159 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x80000000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5e9044 | 80 |
| expr_161 | ExprNode | None (ram, 0x5e9060, 1), (unique, 0x2b00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e9048 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x5e904c | 82 |
| expr_165 | ExprNode | None (ram, 0x5e9060, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e9054 | 83 |
| expr_167 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e9058 | 84 |
| expr_169 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x5e9058 | 85 |
| expr_171 | ExprNode | None (ram, 0x5e9060, 1), (unique, 0x2b00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e905c | 86 |
| expr_173 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | load | 0x5e9060 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e9060 | 88 |
| expr_177 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x5e9060 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e9060 | 90 |
| expr_181 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e9060 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026c, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e9064 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x5e9068 | 93 |
| expr_187 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_188 | StmtNode | assignment | 0x5e9068 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e9068 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e9068 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e9068 | 97 |
| expr_195 | ExprNode | (ram, 0x986338, 4) (ram, 0x986338, 4), (const, 0x11d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e9068 | 98 |
| expr_197 | ExprNode | (ram, 0x98633c, 4) (ram, 0x98633c, 4), (const, 0x11d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e9068 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11d, 4) | — | — |
| stmt_200 | StmtNode | load | 0x5e906c | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5e906c | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e906c | 102 |
| expr_205 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e906c | 103 |
| expr_207 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e906c | 104 |
| expr_209 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e906c | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5e9070 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e9070 | 107 |
| expr_215 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e9070 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5e9074 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e9074 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e907c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e9080 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e9084 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e9090 | 114 |
| expr_229 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | call | 0x5e909c | 115 |
| expr_231 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (register, 0x4008... | — | — |
| stmt_232 | StmtNode | assignment | 0x5e909c | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e909c | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e909c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e909c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x158, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e909c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x158, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e909c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x158, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e909c | 122 |
| expr_245 | ExprNode | (ram, 0x986338, 4) (ram, 0x986338, 4), (const, 0x158, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e909c | 123 |
| expr_247 | ExprNode | (ram, 0x98633c, 4) (ram, 0x98633c, 4), (const, 0x158, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e909c | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x158, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e90a0 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e90a8 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e90a8 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | load | 0x5e90ac | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e90ac | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e90b4 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e90b4 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e90b8 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e90bc | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e90c4 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | load | 0x5e90c8 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000294, 8) | — | — |
| stmt_272 | StmtNode | load | 0x5e90c8 | 136 |
| expr_273 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e90c8 | 137 |
| expr_275 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e90c8 | 138 |
| expr_277 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e90c8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e90c8 | 140 |
| expr_281 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fc, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | load | 0x5e90cc | 141 |
| expr_283 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e90cc | 142 |
| expr_285 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e90cc | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e90d0 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (ram, 0x98633c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e90d4 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | load | 0x5e90dc | 146 |
| expr_293 | ExprNode | (unique, 0x100000e5, 12) (const, 0x1b1, 4), (unique, 0x1000021c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e90dc | 147 |
| expr_295 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e90e0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | call | 0x5e90e4 | 149 |
| expr_299 | ExprNode | (unique, 0x100002d4, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_300 | StmtNode | assignment | 0x5e90e4 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (unique, 0x100002d4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e90e8 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e90ec | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e90f0 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | call | 0x5e90fc | 154 |
| expr_309 | ExprNode | None (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique,... | — | — |
| stmt_310 | StmtNode | assignment | 0x5e90fc | 155 |
| expr_311 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e90fc | 156 |
| expr_313 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e90fc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e90fc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e90fc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e90fc | 160 |
| expr_321 | ExprNode | (ram, 0x986338, 4) (ram, 0x986338, 4), (const, 0x1c6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e90fc | 161 |
| expr_323 | ExprNode | (ram, 0x98633c, 4) (ram, 0x98633c, 4), (const, 0x1c6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e90fc | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e90fc | 163 |
| expr_327 | ExprNode | (unique, 0x100002d8, 12) (unique, 0x100000e5, 12) | — | — |
| stmt_328 | StmtNode | return | 0x5e911c | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e911c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e911c | 166 |
| expr_333 | ExprNode | (ram, 0x986338, 4) (ram, 0x986338, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e911c | 167 |
| expr_335 | ExprNode | (ram, 0x98633c, 4) (ram, 0x98633c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e911c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e8f4c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5e8f6c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 2 | 0x5e8f6c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x5e8f6c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5e8f6c | (unique, 0x10000124, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5e8f6c | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e8f6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5e8f70 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 8 | 0x5e8f70 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x5e8f70 | (unique, 0x10000134, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5e8f70 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5e8f70 | (unique, 0x10000234, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5e8f70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5e8f80 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5e8f80 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5e8f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5e8f84 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5e8f84 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e8f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5e8f8c | (unique, 0x100000f1, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000f1, 12) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 20 | 0x5e8f8c | (unique, 0x1000016c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e8f90 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 22 | 0x5e8f94 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x5e8f94 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x5e8f9c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 25 | 0x5e8f9c | (register, 0x5140, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x5e8fa0 | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (unique, 0x100000f1, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (unique, 0x100000f1, 12) | inferred |
| 27 | 0x5e8fa0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 28 | 0x5e8fa0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 29 | 0x5e8fa0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 30 | 0x5e8fa0 | (ram, 0x986338, 4) = indirect((ram, 0x986338, 4), (const, 0x67, 4)) | (ram, 0x986338, 4) | (ram, 0x986338, 4), (const, 0x67, 4) | inferred |
| 31 | 0x5e8fa0 | (ram, 0x98633c, 4) = indirect((ram, 0x98633c, 4), (const, 0x67, 4)) | (ram, 0x98633c, 4) | (ram, 0x98633c, 4), (const, 0x67, 4) | inferred |
| 32 | 0x5e8fa0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 33 | 0x5e8fa4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 34 | 0x5e8fa4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x5e8fa4 | (unique, 0x10000174, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e8fa4 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5e8fa4 | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5e8fa4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5e8fb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x5e8fb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x5e8fb8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x5e8fc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5e8fc8 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5e8fc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5e8fcc | (unique, 0x100002cc, 4) = (const, 0xa9, 4)((ram, 0xcdc580, 4), (const, 0x40400000, 4)) | (unique, 0x100002cc, 4) | (const, 0xa9, 4), (ram, 0xcdc580, 4), (const, 0x40400000, 4) | inferred |
| 46 | 0x5e8fcc | (register, 0x5020, 4) = cast((unique, 0x100002cc, 4)) | (register, 0x5020, 4) | (unique, 0x100002cc, 4) | inferred |
| 47 | 0x5e8fd0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x5e8fd8 | (unique, 0x100002b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x5e8fd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 50 | 0x5e8fdc | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x5e8fe0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x5e8fe0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x5e8fe4 | (register, 0x108, 1) = int_notequal((unique, 0x100000e4, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100000e4, 1), (const, 0x0, 4) | inferred |
| 54 | 0x5e8fe4 | (unique, 0x100000e4, 1) = int_and((unique, 0x100002d0, 4), (const, 0x1, 4)) | (unique, 0x100000e4, 1) | (unique, 0x100002d0, 4), (const, 0x1, 4) | inferred |
| 55 | 0x5e8fe4 | (unique, 0x100002d0, 4) = cast((unique, 0x100002b4, 4)) | (unique, 0x100002d0, 4) | (unique, 0x100002b4, 4) | inferred |
| 56 | 0x5e8fe8 | if ((register, 0x108, 1)) goto (ram, 0x5e8fec, 1) |  | (ram, 0x5e8fec, 1), (register, 0x108, 1) | inferred |
| 57 | 0x5e8fe8 | (unique, 0x100002c4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002c4, 4) | (register, 0x5020, 4) | inferred |
| 58 | 0x5e8fe8 | (unique, 0x100002c8, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100002c8, 4) | (register, 0x50a0, 4) | inferred |
| 59 | 0x5e8fec | (unique, 0x10000094, 4) = phi((unique, 0x100002c4, 4), (unique, 0x100002c8, 4)) | (unique, 0x10000094, 4) | (unique, 0x100002c4, 4), (unique, 0x100002c8, 4) | inferred |
| 60 | 0x5e8ff0 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000094, 4), (ram, 0x986338, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000094, 4), (ram, 0x986338, 4) | inferred |
| 61 | 0x5e8ff0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e8ffc, 1) |  | (ram, 0x5e8ffc, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x5e8ff0 | (unique, 0x100002c0, 4) = copy((ram, 0x986338, 4)) | (unique, 0x100002c0, 4) | (ram, 0x986338, 4) | inferred |
| 63 | 0x5e8ffc | (register, 0x5040, 4) = float_neg((ram, 0x986338, 4)) | (register, 0x5040, 4) | (ram, 0x986338, 4) | inferred |
| 64 | 0x5e9000 | (register, 0x100, 1) = float_less((unique, 0x10000094, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (unique, 0x10000094, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x5e9004 | if ((register, 0x100, 1)) goto (ram, 0x5e900c, 1) |  | (ram, 0x5e900c, 1), (register, 0x100, 1) | inferred |
| 66 | 0x5e9004 | (unique, 0x100002b8, 4) = copy((unique, 0x10000094, 4)) | (unique, 0x100002b8, 4) | (unique, 0x10000094, 4) | inferred |
| 67 | 0x5e9008 | (unique, 0x100002bc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002bc, 4) | (register, 0x5040, 4) | inferred |
| 68 | 0x5e900c | (register, 0x5020, 4) = phi((unique, 0x100002b8, 4), (unique, 0x100002bc, 4), (unique, 0x100002c0, 4)) | (register, 0x5020, 4) | (unique, 0x100002b8, 4), (unique, 0x100002bc, 4), (unique, 0x100002... | inferred |
| 69 | 0x5e9014 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x5e9018 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x5e901c | (register, 0x100, 1) = float_lessequal((const, 0x80000000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x80000000, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x5e9020 | if ((register, 0x100, 1)) goto (ram, 0x5e903c, 1) |  | (ram, 0x5e903c, 1), (register, 0x100, 1) | inferred |
| 73 | 0x5e9028 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 74 | 0x5e9028 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e903c, 1) |  | (ram, 0x5e903c, 1), (unique, 0x2b00, 1) | inferred |
| 75 | 0x5e902c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x5e9030 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x5e9034 | if ((register, 0x100, 1)) goto (ram, 0x5e905c, 1) |  | (ram, 0x5e905c, 1), (register, 0x100, 1) | inferred |
| 78 | 0x5e9040 | (register, 0x5120, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4) | inferred |
| 79 | 0x5e9044 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x80000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x80000000, 4) | inferred |
| 80 | 0x5e9044 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e9060, 1) |  | (ram, 0x5e9060, 1), (unique, 0x2b00, 1) | inferred |
| 81 | 0x5e9048 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x5e904c | if ((register, 0x100, 1)) goto (ram, 0x5e9060, 1) |  | (ram, 0x5e9060, 1), (register, 0x100, 1) | inferred |
| 83 | 0x5e9054 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x5e9058 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 85 | 0x5e9058 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e9060, 1) |  | (ram, 0x5e9060, 1), (unique, 0x2b00, 1) | inferred |
| 86 | 0x5e905c | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x5e9060 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x5e9060 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 89 | 0x5e9060 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5e9060 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5e9060 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026c, 8), (const, 0x18, 8) | inferred |
| 92 | 0x5e9064 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 93 | 0x5e9068 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x5e9068 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 95 | 0x5e9068 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 96 | 0x5e9068 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 97 | 0x5e9068 | (ram, 0x986338, 4) = indirect((ram, 0x986338, 4), (const, 0x11d, 4)) | (ram, 0x986338, 4) | (ram, 0x986338, 4), (const, 0x11d, 4) | inferred |
| 98 | 0x5e9068 | (ram, 0x98633c, 4) = indirect((ram, 0x98633c, 4), (const, 0x11d, 4)) | (ram, 0x98633c, 4) | (ram, 0x98633c, 4), (const, 0x11d, 4) | inferred |
| 99 | 0x5e9068 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 100 | 0x5e906c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 101 | 0x5e906c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x5e906c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5e906c | (unique, 0x100001c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5e906c | (unique, 0x1000027c, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5e906c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5e9070 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5e9070 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5e9070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8), (const, 0x8, 8) | inferred |
| 109 | 0x5e9074 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x5e9074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 111 | 0x5e907c | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x5e9080 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x5e9084 | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x5e9090 | (register, 0x5160, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 115 | 0x5e909c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x5e909c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 117 | 0x5e909c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 118 | 0x5e909c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 119 | 0x5e909c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x158, 4) | inferred |
| 120 | 0x5e909c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x158, 4) | inferred |
| 121 | 0x5e909c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x158, 4) | inferred |
| 122 | 0x5e909c | (ram, 0x986338, 4) = indirect((ram, 0x986338, 4), (const, 0x158, 4)) | (ram, 0x986338, 4) | (ram, 0x986338, 4), (const, 0x158, 4) | inferred |
| 123 | 0x5e909c | (ram, 0x98633c, 4) = indirect((ram, 0x98633c, 4), (const, 0x158, 4)) | (ram, 0x98633c, 4) | (ram, 0x98633c, 4), (const, 0x158, 4) | inferred |
| 124 | 0x5e909c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x158, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x158, 4) | inferred |
| 125 | 0x5e90a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x5e90a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x5e90a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x5e90ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x5e90ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 130 | 0x5e90b4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 131 | 0x5e90b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x5e90b8 | (register, 0x5060, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 133 | 0x5e90bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x5e90c4 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x5e90c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000294, 8) | exact |
| 136 | 0x5e90c8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 137 | 0x5e90c8 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5e90c8 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5e90c8 | (unique, 0x10000294, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5e90c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fc, 8), (const, 0x4, 8) | inferred |
| 141 | 0x5e90cc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x5e90cc | (unique, 0x1000020c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5e90cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 144 | 0x5e90d0 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (ram, 0x98633c, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (ram, 0x98633c, 4) | inferred |
| 145 | 0x5e90d4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x5e90dc | (unique, 0x100000e5, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000e5, 12) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 147 | 0x5e90dc | (unique, 0x1000021c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5e90e0 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x5e90e4 | (unique, 0x100002d4, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x100002d4, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 150 | 0x5e90e4 | (register, 0x5040, 4) = cast((unique, 0x100002d4, 4)) | (register, 0x5040, 4) | (unique, 0x100002d4, 4) | inferred |
| 151 | 0x5e90e8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x5e90ec | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 153 | 0x5e90f0 | (register, 0x5040, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x5e90fc | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique, 0x100002d8, 12), (const, 0x1, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 155 | 0x5e90fc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 156 | 0x5e90fc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x5e90fc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4) | inferred |
| 158 | 0x5e90fc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4) | inferred |
| 159 | 0x5e90fc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4) | inferred |
| 160 | 0x5e90fc | (ram, 0x986338, 4) = indirect((ram, 0x986338, 4), (const, 0x1c6, 4)) | (ram, 0x986338, 4) | (ram, 0x986338, 4), (const, 0x1c6, 4) | inferred |
| 161 | 0x5e90fc | (ram, 0x98633c, 4) = indirect((ram, 0x98633c, 4), (const, 0x1c6, 4)) | (ram, 0x98633c, 4) | (ram, 0x98633c, 4), (const, 0x1c6, 4) | inferred |
| 162 | 0x5e90fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c6, 4) | inferred |
| 163 | 0x5e90fc | (unique, 0x100002d8, 12) = cast((unique, 0x100000e5, 12)) | (unique, 0x100002d8, 12) | (unique, 0x100000e5, 12) | inferred |
| 164 | 0x5e911c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 165 | 0x5e911c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 166 | 0x5e911c | (ram, 0x986338, 4) = copy((ram, 0x986338, 4)) | (ram, 0x986338, 4) | (ram, 0x986338, 4) | inferred |
| 167 | 0x5e911c | (ram, 0x98633c, 4) = copy((ram, 0x98633c, 4)) | (ram, 0x98633c, 4) | (ram, 0x98633c, 4) | inferred |
| 168 | 0x5e911c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8f4c\n0x5e8fe8"]
    BB1["Block 1\n0x5e8fe8\n0x5e8fe8"]
    BB2["Block 2\n0x5e8fec\n0x5e8ff0"]
    BB3["Block 3\n0x5e8ffc\n0x5e9004"]
    BB4["Block 4\n0x5e9008\n0x5e9008"]
    BB5["Block 5\n0x5e900c\n0x5e9020"]
    BB6["Block 6\n0x5e9024\n0x5e9028"]
    BB7["Block 7\n0x5e903c\n0x5e9044"]
    BB8["Block 8\n0x5e9048\n0x5e904c"]
    BB9["Block 9\n0x5e9050\n0x5e9058"]
    BB10["Block 10\n0x5e902c\n0x5e9034"]
    BB11["Block 11\n0x5e905c\n0x5e905c"]
    BB12["Block 12\n0x5e9060\n0x5e911c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8f4c | 0x5e8fe8 | 0 | 2 |
| 1 | 0x5e8fe8 | 0x5e8fe8 | 1 | 1 |
| 2 | 0x5e8fec | 0x5e8ff0 | 2 | 2 |
| 3 | 0x5e8ffc | 0x5e9004 | 1 | 2 |
| 4 | 0x5e9008 | 0x5e9008 | 1 | 1 |
| 5 | 0x5e900c | 0x5e9020 | 3 | 2 |
| 6 | 0x5e9024 | 0x5e9028 | 1 | 2 |
| 7 | 0x5e903c | 0x5e9044 | 2 | 2 |
| 8 | 0x5e9048 | 0x5e904c | 1 | 2 |
| 9 | 0x5e9050 | 0x5e9058 | 1 | 2 |
| 10 | 0x5e902c | 0x5e9034 | 1 | 2 |
| 11 | 0x5e905c | 0x5e905c | 2 | 1 |
| 12 | 0x5e9060 | 0x5e911c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8f4c\n0x5e8ff3"]
    BB1["Block 1\n0x5e8ff4\n0x5e8ffb"]
    BB2["Block 2\n0x5e8ffc\n0x5e9007"]
    BB3["Block 3\n0x5e9008\n0x5e900b"]
    BB4["Block 4\n0x5e900c\n0x5e9023"]
    BB5["Block 5\n0x5e9024\n0x5e902b"]
    BB6["Block 6\n0x5e902c\n0x5e9037"]
    BB7["Block 7\n0x5e9038\n0x5e903b"]
    BB8["Block 8\n0x5e903c\n0x5e9047"]
    BB9["Block 9\n0x5e9048\n0x5e904f"]
    BB10["Block 10\n0x5e9050\n0x5e905b"]
    BB11["Block 11\n0x5e905c\n0x5e905f"]
    BB12["Block 12\n0x5e9060\n0x5e911f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e8f4c | 0x5e8ff3 | 42 |
| 1 | 0x5e8ff4 | 0x5e8ffb | 2 |
| 2 | 0x5e8ffc | 0x5e9007 | 3 |
| 3 | 0x5e9008 | 0x5e900b | 1 |
| 4 | 0x5e900c | 0x5e9023 | 6 |
| 5 | 0x5e9024 | 0x5e902b | 2 |
| 6 | 0x5e902c | 0x5e9037 | 3 |
| 7 | 0x5e9038 | 0x5e903b | 1 |
| 8 | 0x5e903c | 0x5e9047 | 3 |
| 9 | 0x5e9048 | 0x5e904f | 2 |
| 10 | 0x5e9050 | 0x5e905b | 3 |
| 11 | 0x5e905c | 0x5e905f | 1 |
| 12 | 0x5e9060 | 0x5e911f | 48 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 5 | 11 |
| 5 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDampeningScalar | float |
| parameter | vecDirection | CVector * |
| parameter | fSpringForce | float |
| parameter | vecSpeed | CVector * |
| parameter | vecOffset | CVector * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplySpringDampening["ApplySpringDampening"]
    ApplySpringDampening_caller["ApplySpringDampening"]
    ApplySpringDampening_caller --> ApplySpringDampening
    GetSpeed_callee["GetSpeed"]
    ApplySpringDampening -->|"call"| GetSpeed_callee
    None_callee[""]
    ApplySpringDampening -->|"call"| None_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplySpringDampening -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplySpringDampening -->|"call"| CrossProduct_callee
    None_callee[""]
    ApplySpringDampening -->|"call"| None_callee
    ApplyForce_callee["ApplyForce"]
    ApplySpringDampening -->|"call"| ApplyForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e8fa0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e8fcc` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e9068` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e909c` | No | Yes | CrossProduct |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e90e4` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e90fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee48` | — | — | DATA | No | Yes |
| `0x31bb3c` | CPhysical::ApplySpringDampening | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878ec0` | — | — | INDIRECTION | No | Yes |
| `0x8d1d30` | — | — | DATA | No | Yes |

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
