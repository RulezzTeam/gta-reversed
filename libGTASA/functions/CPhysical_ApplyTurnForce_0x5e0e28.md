# Function: `ApplyTurnForce`

> **Qualified Name:** `CPhysical::ApplyTurnForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0e28` |
| **Signature** | `void ApplyTurnForce(CPhysical * this, CVector vecForce, CVector vecOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x5e0e28` .. `0x5e0eff` |

## Function Metadata

**Comment:**

Physical.cpp:487
DWARF DIE: a283a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyTurnForce(CPhysical * this, CVector vecForce, CVector vecOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0e28
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyTurnForce(CPhysical * this, CVector vecForce, CVector vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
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
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:487
   DWARF DIE: a283a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyTurnForce(CPhysical * this, CVector vecForce, CVector
   vecOffset) */

void __thiscall CPhysical::ApplyTurnForce(CPhysical *this,CVector vecForce,CVector vecOffset)

{
  CPhysicalFlags CVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CVector CVar5;
  CVector local_50;
  CVector local_40;
  
  fVar2 = vecOffset.super_RwV3d.z;
                    /* Unresolved local var: CVector vecCOM@[???]
                       Unresolved local var: float fTurnMass@[???] */
  local_40.super_RwV3d.z = vecForce.super_RwV3d.z;
  local_40.super_RwV3d.y = vecForce.super_RwV3d.y;
  local_40.super_RwV3d.x = vecForce.super_RwV3d.x;
  CVar1 = this->m_nPhysicalFlags;
  if (((uint)CVar1 >> 4 & 1) == 0) {
    local_50.super_RwV3d.x = 0.0;
    local_50.super_RwV3d.y = 0.0;
    local_50.super_RwV3d.z = 0.0;
    if (((uint)CVar1 >> 6 & 1) == 0) {
      CVar5 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
      local_50.super_RwV3d.z = CVar5.super_RwV3d.z;
      local_50.super_RwV3d.y = CVar5.super_RwV3d.y;
      local_50.super_RwV3d.x = CVar5.super_RwV3d.x;
      CVar1 = this->m_nPhysicalFlags;
    }
    if (((uint)CVar1 >> 5 & 1) != 0) {
      fVar2 = 0.0;
      local_40.super_RwV3d.z = 0.0;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_50.super_RwV3d.x = vecOffset.super_RwV3d.x - local_50.super_RwV3d.x;
    local_50.super_RwV3d.y = vecOffset.super_RwV3d.y - local_50.super_RwV3d.y;
    local_50.super_RwV3d.z = fVar2 - local_50.super_RwV3d.z;
    CVar5 = CrossProduct(&local_50,&local_40);
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar2 = 1.0 / this->m_fTurnMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar3 = (this->m_vecTurnSpeed).super_RwV3d.y;
    fVar4 = (this->m_vecTurnSpeed).super_RwV3d.z;
    (this->m_vecTurnSpeed).super_RwV3d.x =
         fVar2 * CVar5.super_RwV3d.x + (this->m_vecTurnSpeed).super_RwV3d.x;
    (this->m_vecTurnSpeed).super_RwV3d.y = fVar2 * CVar5.super_RwV3d.y + fVar3;
    (this->m_vecTurnSpeed).super_RwV3d.z = fVar2 * CVar5.super_RwV3d.z + fVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0e28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5e0e28` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e0e28` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e0e28` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5e0e28` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5e0e28` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x5e0e28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e0e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5e0e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e0e5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000189, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x5e0e5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x5e0e5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x5e0e5c` | **CBRANCH** | `` | `(ram, 0x5e0ee8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e0e5c` | **CAST** | `(unique, 0x10000189, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x5e0e60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5e0e64` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5e0e68` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5e0e6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000018d, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x5e0e6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x5e0e6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x5e0e6c` | **CBRANCH** | `` | `(ram, 0x5e0e80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5e0e6c` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 22 | `0x5e0e70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5e0e70` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e0e70` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e0e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e0e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e0e78` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x5e0e78` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5e0e78` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x5e0e78` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5e0e78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5e0e78` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e0e78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5e0e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5e0e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e0e80` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000191, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x5e0e80` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x5e0e80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5e0e80` | **CBRANCH** | `` | `(ram, 0x5e0e8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5e0e80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5e0e80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5e0e80` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5e0e80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5e0e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5e0e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5e0e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5e0e80` | **CAST** | `(unique, 0x10000191, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 48 | `0x5e0e84` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x5e0e88` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x5e0e8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 51 | `0x5e0e8c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5e0e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5e0e90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x5e0e94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 55 | `0x5e0e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5e0ea8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 57 | `0x5e0ea8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x5e0ea8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x5e0ea8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x5e0ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5e0ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5e0ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5e0ea8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5e0ea8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5e0ea8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5e0eac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x5e0eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e0eb4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 69 | `0x5e0eb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 70 | `0x5e0ebc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x5e0ec0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 72 | `0x5e0ecc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 73 | `0x5e0ecc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 74 | `0x5e0ecc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e0ecc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e0ecc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e0ecc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e0ecc` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e0ecc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5e0ed0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x5e0ed0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5e0ed0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e0ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e0ed4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 85 | `0x5e0ed8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 86 | `0x5e0edc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 87 | `0x5e0ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x5e0ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 89 | `0x5e0ee0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e0ee0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e0ee0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e0ee0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e0ee0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e0ee0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e0ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 96 | `0x5e0ee4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e0ee4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e0ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e0efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 240 | 243 | 3 |
| local_40 | (register, 0x5000, 4) | ? | — | 243 | 518 | 275 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 515 | 518 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 516 | 518 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 516 | 516 | 0 |
| this | (register, 0x4000, 8) | ? | — | 556 | 573 | 17 |
| local_50 | (register, 0x5000, 4) | ? | — | 97 | 504 | 407 |
| local_50 | (register, 0x5000, 4) | ? | — | 97 | 325 | 228 |
| local_50 | (register, 0x5000, 4) | ? | — | 47 | 325 | 278 |
| local_50 | (register, 0x5000, 4) | ? | — | 247 | 325 | 78 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 504 | 504 | 0 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 252 | 255 | 3 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 593 | 563 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 81 | 495 | 414 |
| CVar1 | (register, 0x4040, 4) | ? | — | 495 | 594 | 99 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 178 | 193 | 15 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 79 | 247 | 168 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 127 | 251 | 124 |
| fVar2 | (register, 0x5060, 4) | ? | — | 139 | 154 | 15 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 252 | 500 | 248 |
| fVar2 | (register, 0x5120, 4) | ? | — | 107 | 500 | 393 |
| fVar2 | (register, 0x5120, 4) | ? | — | 499 | 500 | 1 |
| fVar3 | (register, 0x5080, 4) | ? | — | 172 | 188 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecForce | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPhysical * | 1 |
| vecOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x5e0e80 | INDIRECT@0x5e0ea8 |
| local_50 | (register, 0x5000, 4) | 0x5e0e80 | FLOAT_SUB@0x5e0e8c |
| CVar1 | (register, 0x4040, 4) | 0x5e0e80 | CAST@0x5e0e80 |
| fVar2 | (register, 0x5120, 4) | 0x5e0e8c | FLOAT_SUB@0x5e0e94 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 64

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0e28 | — |
| block_1 | BlockNode | B1 | 0x5e0e60 | — |
| block_2 | BlockNode | B2 | 0x5e0e70 | — |
| block_3 | BlockNode | B3 | 0x5e0e80 | — |
| block_4 | BlockNode | B4 | 0x5e0e84 | — |
| block_5 | BlockNode | B5 | 0x5e0e8c | — |
| block_6 | BlockNode | B6 | 0x5e0ee8 | — |
| stmt_0 | StmtNode | assignment | 0x5e0e28 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0e28 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0e28 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e0e28 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0e28 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0e28 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0e28 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5e0e4c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0e4c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0e5c | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000189, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0e5c | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e0e5c | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5e0e5c | 12 |
| expr_25 | ExprNode | None (ram, 0x5e0ee8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e0e5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000189, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e0e60 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0e64 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0e68 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e0e6c | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000018d, 4), (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e0e6c | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e0e6c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5e0e6c | 20 |
| expr_41 | ExprNode | None (ram, 0x5e0e80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0e6c | 21 |
| expr_43 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5e0e70 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e0e70 | 23 |
| expr_47 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0e70 | 24 |
| expr_49 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0e70 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e0e74 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x5e0e78 | 27 |
| expr_55 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_56 | StmtNode | assignment | 0x5e0e78 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e0e78 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e0e78 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e0e78 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0e78 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0e78 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | load | 0x5e0e7c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0e7c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e0e80 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000191, 4), (const, 0x5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e0e80 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e0e80 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5e0e80 | 39 |
| expr_79 | ExprNode | None (ram, 0x5e0e8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e0e80 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e0e80 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e0e80 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e0e80 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e0e80 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x5e0e80 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x5e0e80 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x5e0e80 | 47 |
| expr_95 | ExprNode | (unique, 0x10000191, 4) (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e0e84 | 48 |
| expr_97 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e0e88 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e0e8c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e0e8c | 51 |
| expr_103 | ExprNode | (register, 0x5120, 4) (register, 0x50a0, 4), (register, 0x5120, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e0e8c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x5e0e90 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e0e94 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e0e9c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x5e0ea8 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e0ea8 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e0ea8 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e0ea8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e0ea8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e0ea8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e0ea8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e0ea8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e0ea8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x7f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e0ea8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5e0eac | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e0eac | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e0eb4 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e0eb8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e0ebc | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e0ec0 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | load | 0x5e0ecc | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5e0ecc | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e0ecc | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e0ecc | 75 |
| expr_151 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e0ecc | 76 |
| expr_153 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e0ecc | 77 |
| expr_155 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e0ecc | 78 |
| expr_157 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e0ecc | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5e0ed0 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e0ed0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e0ed0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e0ed0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e0ed4 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e0ed8 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e0edc | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_174 | StmtNode | store | 0x5e0ee0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x5e0ee0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e0ee0 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e0ee0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e0ee0 | 91 |
| expr_183 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e0ee0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e0ee0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e0ee0 | 94 |
| expr_189 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5e0ee4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e0ee4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e0ee4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e0ee4 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | return | 0x5e0efc | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0e28 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5e0e28 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e0e28 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e0e28 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x5e0e28 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x5e0e28 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x5e0e28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 7 | 0x5e0e4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5e0e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 9 | 0x5e0e5c | (unique, 0x30900, 4) = int_right((unique, 0x10000189, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x10000189, 4), (const, 0x4, 4) | inferred |
| 10 | 0x5e0e5c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x5e0e5c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5e0e5c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e0ee8, 1) |  | (ram, 0x5e0ee8, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x5e0e5c | (unique, 0x10000189, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000189, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x5e0e60 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x5e0e64 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5e0e68 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x5e0e6c | (unique, 0x30900, 4) = int_right((unique, 0x1000018d, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x1000018d, 4), (const, 0x6, 4) | inferred |
| 18 | 0x5e0e6c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x5e0e6c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x5e0e6c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e0e80, 1) |  | (ram, 0x5e0e80, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x5e0e6c | (unique, 0x1000018d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000018d, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x5e0e70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5e0e70 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5e0e70 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e0e70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x18, 8) | inferred |
| 26 | 0x5e0e74 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 27 | 0x5e0e78 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x5e0e78 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 29 | 0x5e0e78 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 30 | 0x5e0e78 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 31 | 0x5e0e78 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x5e0e78 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x4f, 4) | inferred |
| 33 | 0x5e0e78 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x5e0e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5e0e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 36 | 0x5e0e80 | (unique, 0x30900, 4) = int_right((unique, 0x10000191, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x10000191, 4), (const, 0x5, 4) | inferred |
| 37 | 0x5e0e80 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x5e0e80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5e0e80 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e0e8c, 1) |  | (ram, 0x5e0e8c, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x5e0e80 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5e0e80 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x5e0e80 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x5e0e80 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x5e0e80 | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 45 | 0x5e0e80 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 46 | 0x5e0e80 | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 47 | 0x5e0e80 | (unique, 0x10000191, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000191, 4) | (register, 0x4040, 4) | inferred |
| 48 | 0x5e0e84 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x5e0e88 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x5e0e8c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x5e0e8c | (register, 0x5120, 4) = phi((register, 0x50a0, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (register, 0x5120, 4) | inferred |
| 52 | 0x5e0e8c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 53 | 0x5e0e90 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x5e0e94 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x5e0e9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 56 | 0x5e0ea8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x5e0ea8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 58 | 0x5e0ea8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 59 | 0x5e0ea8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 60 | 0x5e0ea8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x7f, 4) | inferred |
| 61 | 0x5e0ea8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x7f, 4) | inferred |
| 62 | 0x5e0ea8 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x7f, 4) | inferred |
| 63 | 0x5e0ea8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4) | inferred |
| 64 | 0x5e0ea8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x7f, 4) | inferred |
| 65 | 0x5e0ea8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4) | inferred |
| 66 | 0x5e0eac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x5e0eac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 68 | 0x5e0eb4 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x5e0eb8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x5e0ebc | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x5e0ec0 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x5e0ecc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 73 | 0x5e0ecc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 74 | 0x5e0ecc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 75 | 0x5e0ecc | (unique, 0x100000a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5e0ecc | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 77 | 0x5e0ecc | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e0ecc | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5e0ecc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 80 | 0x5e0ed0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x5e0ed0 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 82 | 0x5e0ed0 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5e0ed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5e0ed4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 85 | 0x5e0ed8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 86 | 0x5e0edc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 87 | 0x5e0ee0 | *((unique, 0x10000139, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x5000, 4) | exact |
| 88 | 0x5e0ee0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 89 | 0x5e0ee0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 90 | 0x5e0ee0 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5e0ee0 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 92 | 0x5e0ee0 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5e0ee0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5e0ee0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 95 | 0x5e0ee4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 96 | 0x5e0ee4 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 97 | 0x5e0ee4 | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5e0ee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5e0efc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0e28\n0x5e0e5c"]
    BB1["Block 1\n0x5e0e60\n0x5e0e6c"]
    BB2["Block 2\n0x5e0e70\n0x5e0e7c"]
    BB3["Block 3\n0x5e0e80\n0x5e0e80"]
    BB4["Block 4\n0x5e0e84\n0x5e0e88"]
    BB5["Block 5\n0x5e0e8c\n0x5e0ee4"]
    BB6["Block 6\n0x5e0ee8\n0x5e0efc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0e28 | 0x5e0e5c | 0 | 2 |
| 1 | 0x5e0e60 | 0x5e0e6c | 1 | 2 |
| 2 | 0x5e0e70 | 0x5e0e7c | 1 | 1 |
| 3 | 0x5e0e80 | 0x5e0e80 | 2 | 2 |
| 4 | 0x5e0e84 | 0x5e0e88 | 1 | 1 |
| 5 | 0x5e0e8c | 0x5e0ee4 | 2 | 1 |
| 6 | 0x5e0ee8 | 0x5e0efc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0e28\n0x5e0e5f"]
    BB1["Block 1\n0x5e0e60\n0x5e0e6f"]
    BB2["Block 2\n0x5e0e70\n0x5e0e7f"]
    BB3["Block 3\n0x5e0e80\n0x5e0e83"]
    BB4["Block 4\n0x5e0e84\n0x5e0e8b"]
    BB5["Block 5\n0x5e0e8c\n0x5e0ee7"]
    BB6["Block 6\n0x5e0ee8\n0x5e0eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0e28 | 0x5e0e5f | 14 |
| 1 | 0x5e0e60 | 0x5e0e6f | 4 |
| 2 | 0x5e0e70 | 0x5e0e7f | 4 |
| 3 | 0x5e0e80 | 0x5e0e83 | 1 |
| 4 | 0x5e0e84 | 0x5e0e8b | 2 |
| 5 | 0x5e0e8c | 0x5e0ee7 | 23 |
| 6 | 0x5e0ee8 | 0x5e0eff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecForce | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPhysical * |
| parameter | vecOffset | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyTurnForce["ApplyTurnForce"]
    ApplyTurnForce_caller["ApplyTurnForce"]
    ApplyTurnForce_caller --> ApplyTurnForce
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> ApplyTurnForce
    Multiply3x3_callee["Multiply3x3"]
    ApplyTurnForce -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyTurnForce -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e0e78` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e0ea8` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0b0` | — | — | DATA | No | Yes |
| `0x31c00c` | CPhysical::ApplyTurnForce | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878db0` | — | — | INDIRECTION | No | Yes |
| `0x8d1768` | — | — | DATA | No | Yes |
| `0x5eaff8` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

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
