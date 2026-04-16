# Function: `ApplyFrictionTurnForce`

> **Qualified Name:** `CPhysical::ApplyFrictionTurnForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2260` |
| **Signature** | `void ApplyFrictionTurnForce(CPhysical * this, CVector vecForce, CVector vecOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x5e2260` .. `0x5e2357` |

## Function Metadata

**Comment:**

Physical.cpp:950
DWARF DIE: a29e60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyFrictionTurnForce(CPhysical * this, CVector vecForce, CVector vecOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e2260
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyFrictionTurnForce(CPhysical * this, CVector vecForce, CVector vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: CPhysical * | CPhysical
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
/* Physical.cpp:950
   DWARF DIE: a29e60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyFrictionTurnForce(CPhysical * this, CVector vecForce, CVector
   vecOffset) */

void __thiscall
CPhysical::ApplyFrictionTurnForce(CPhysical *this,CVector vecForce,CVector vecOffset)

{
  CPhysicalFlags CVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CVector CVar5;
  CVector local_60;
  CVector local_50;
  
  fVar2 = vecOffset.super_RwV3d.z;
                    /* Unresolved local var: float fTurnMass@[???]
                       Unresolved local var: CVector vecCOM@[???] */
  local_50.super_RwV3d.z = vecForce.super_RwV3d.z;
  local_50.super_RwV3d.y = vecForce.super_RwV3d.y;
  local_50.super_RwV3d.x = vecForce.super_RwV3d.x;
  CVar1 = this->m_nPhysicalFlags;
  if (((uint)CVar1 >> 4 & 1) == 0) {
    fVar4 = this->m_fTurnMass;
    if (((uint)CVar1 >> 6 & 1) == 0) {
      CVar5 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
      local_60.super_RwV3d.z = CVar5.super_RwV3d.z;
      local_60.super_RwV3d.y = CVar5.super_RwV3d.y;
      local_60.super_RwV3d.x = CVar5.super_RwV3d.x;
      CVar1 = this->m_nPhysicalFlags;
    }
    else {
      fVar3 = (this->m_vecCOM).super_RwV3d.z;
      local_60.super_RwV3d.x = 0.0;
      local_60.super_RwV3d.y = 0.0;
      fVar4 = fVar4 + this->m_fMass * 0.5 * fVar3 * fVar3;
      local_60.super_RwV3d.z = 0.0;
    }
    if (((uint)CVar1 >> 5 & 1) != 0) {
      fVar2 = 0.0;
      local_50.super_RwV3d.z = 0.0;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_60.super_RwV3d.x = vecOffset.super_RwV3d.x - local_60.super_RwV3d.x;
    local_60.super_RwV3d.y = vecOffset.super_RwV3d.y - local_60.super_RwV3d.y;
    local_60.super_RwV3d.z = fVar2 - local_60.super_RwV3d.z;
    CVar5 = CrossProduct(&local_60,&local_50);
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar4 = 1.0 / fVar4;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar2 = (this->m_vecTurnFriction).super_RwV3d.y;
    fVar3 = (this->m_vecTurnFriction).super_RwV3d.z;
    (this->m_vecTurnFriction).super_RwV3d.x =
         fVar4 * CVar5.super_RwV3d.x + (this->m_vecTurnFriction).super_RwV3d.x;
    (this->m_vecTurnFriction).super_RwV3d.y = fVar4 * CVar5.super_RwV3d.y + fVar2;
    (this->m_vecTurnFriction).super_RwV3d.z = fVar4 * CVar5.super_RwV3d.z + fVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e2260` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5e2260` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e2260` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e2260` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5e2260` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5e2260` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x5e2260` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e2284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5e2284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e2294` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001d5, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x5e2294` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x5e2294` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x5e2294` | **CBRANCH** | `` | `(ram, 0x5e2340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e2294` | **CAST** | `(unique, 0x100001d5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x5e2298` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5e2298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e229c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001d9, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x5e229c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x5e229c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x5e229c` | **CBRANCH** | `` | `(ram, 0x5e22b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5e229c` | **CAST** | `(unique, 0x100001d9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 21 | `0x5e22a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5e22a0` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e22a0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e22a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e22a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e22a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x5e22a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x5e22a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5e22a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x5e22a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5e22a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5e22a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e22ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5e22ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e22b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5e22b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e22bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x5e22bc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e22bc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e22bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e22c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x5e22c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 43 | `0x5e22cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 44 | `0x5e22d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x5e22d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 46 | `0x5e22d4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x5e22d8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x5e22dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001dd, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x5e22dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 50 | `0x5e22dc` | **INT_NOTEQUAL** | `(unique, 0x10000127, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x5e22dc` | **CBRANCH** | `` | `(ram, 0x5e22e8, 1), (unique, 0x10000127, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5e22dc` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5e22dc` | **MULTIEQUAL** | `(unique, 0x1000011b, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5e22dc` | **MULTIEQUAL** | `(unique, 0x1000011f, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5e22dc` | **MULTIEQUAL** | `(unique, 0x10000123, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5e22dc` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5e22dc` | **MULTIEQUAL** | `(unique, 0x1000012c, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5e22dc` | **MULTIEQUAL** | `(unique, 0x10000130, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5e22dc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5e22dc` | **CAST** | `(unique, 0x100001dd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 61 | `0x5e22e0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x5e22e4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5e22e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x10000117, 4)` | Floating-point subtraction |
| 64 | `0x5e22e8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5e22e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5e22ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x1000011b, 4)` | Floating-point subtraction |
| 67 | `0x5e22f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x10000123, 4)` | Floating-point subtraction |
| 68 | `0x5e22f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e2304` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 70 | `0x5e2304` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x5e2304` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x5e2304` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x5e2304` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5e2304` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5e2304` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5e2304` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000130, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5e2304` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000012c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5e2304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5e230c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000011f, 4)` | Floating-point division |
| 80 | `0x5e2310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x5e2314` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 82 | `0x5e2318` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x5e2324` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 84 | `0x5e2324` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 85 | `0x5e2324` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e2324` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e2324` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e2324` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e2324` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e2324` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e2328` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5e2328` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e2328` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e2328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e232c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 96 | `0x5e2330` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 97 | `0x5e2334` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 98 | `0x5e2338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x5e2338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 100 | `0x5e2338` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e2338` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e2338` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e2338` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e2338` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e2338` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e233c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 107 | `0x5e233c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e233c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e233c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e2354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 704 | 724 | 20 |
| local_50 | (unique, 0x10000128, 4) | ? | — | 665 | 731 | 66 |
| local_50 | (register, 0x5040, 4) | ? | — | 282 | 731 | 449 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 662 | 731 | 69 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 225 | 665 | 440 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 663 | 665 | 2 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 663 | 663 | 0 |
| local_60 | (unique, 0x10000117, 4) | ? | — | 79 | 726 | 647 |
| local_60 | (register, 0x5000, 4) | ? | — | 79 | 638 | 559 |
| local_60 | (register, 0x5000, 4) | ? | — | 244 | 726 | 482 |
| local_60 | (register, 0x5000, 4) | ? | — | 289 | 726 | 437 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 638 | 638 | 0 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 736 | 760 | 24 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 759 | 727 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 71 | 736 | 665 |
| fVar2 | (register, 0x5080, 4) | ? | — | 148 | 164 | 16 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 294 | 634 | 340 |
| fVar2 | (register, 0x5120, 4) | ? | — | 89 | 634 | 545 |
| fVar2 | (register, 0x5120, 4) | ? | — | 633 | 634 | 1 |
| fVar3 | (register, 0x5080, 4) | ? | — | 233 | 265 | 32 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 154 | 169 | 15 |
| fVar4 | (unique, 0x1000011f, 4) | ? | — | 115 | 728 | 613 |
| fVar4 | (register, 0x5060, 4) | ? | — | 115 | 130 | 15 |
| fVar4 | (register, 0x5160, 4) | ? | — | 266 | 728 | 462 |
| fVar4 | (register, 0x5160, 4) | ? | — | 49 | 728 | 679 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 69 | 289 | 220 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 109 | 293 | 184 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 294 | 297 | 3 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 282 | 285 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| vecOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecForce | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (unique, 0x10000128, 4) | 0x5e22dc | MULTIEQUAL@0x5e22e8 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x5e22e8 | INDIRECT@0x5e2304 |
| local_60 | (unique, 0x10000117, 4) | 0x5e22dc | FLOAT_SUB@0x5e22e8 |
| CVar1 | (unique, 0x48f00, 4) | 0x5e22dc | CAST@0x5e22dc |
| fVar2 | (register, 0x5120, 4) | 0x5e22e8 | FLOAT_SUB@0x5e22f0 |
| fVar4 | (unique, 0x1000011f, 4) | 0x5e22dc | FLOAT_DIV@0x5e230c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 80

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e2260 | — |
| block_1 | BlockNode | B1 | 0x5e2298 | — |
| block_2 | BlockNode | B2 | 0x5e22b8 | — |
| block_3 | BlockNode | B3 | 0x5e22a0 | — |
| block_4 | BlockNode | B4 | 0x5e22dc | — |
| block_5 | BlockNode | B5 | 0x5e22e0 | — |
| block_6 | BlockNode | B6 | 0x5e22e8 | — |
| block_7 | BlockNode | B7 | 0x5e2340 | — |
| stmt_0 | StmtNode | assignment | 0x5e2260 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e2260 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e2260 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e2260 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e2260 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e2260 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e2260 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5e2284 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e2284 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e2294 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001d5, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e2294 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e2294 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5e2294 | 12 |
| expr_25 | ExprNode | None (ram, 0x5e2340, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e2294 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5e2298 | 14 |
| expr_29 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e2298 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e229c | 16 |
| expr_33 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001d9, 4), (const, 0x6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e229c | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e229c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5e229c | 19 |
| expr_39 | ExprNode | None (ram, 0x5e22b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e229c | 20 |
| expr_41 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5e22a0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e22a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e22a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e22a0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e22a4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5e22a8 | 26 |
| expr_53 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_54 | StmtNode | assignment | 0x5e22a8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e22a8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e22a8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e22a8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e22a8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e22a8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | load | 0x5e22ac | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e22ac | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5e22b8 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e22b8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5e22bc | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e22bc | 38 |
| expr_77 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e22bc | 39 |
| expr_79 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e22bc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e22c4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e22c8 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e22cc | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e22d0 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e22d4 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e22d4 | 46 |
| expr_93 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e22d8 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e22dc | 48 |
| expr_97 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001dd, 4), (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e22dc | 49 |
| expr_99 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e22dc | 50 |
| expr_101 | ExprNode | (unique, 0x10000127, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5e22dc | 51 |
| expr_103 | ExprNode | None (ram, 0x5e22e8, 1), (unique, 0x10000127, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e22dc | 52 |
| expr_105 | ExprNode | (unique, 0x10000117, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e22dc | 53 |
| expr_107 | ExprNode | (unique, 0x1000011b, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e22dc | 54 |
| expr_109 | ExprNode | (unique, 0x1000011f, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e22dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000123, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e22dc | 56 |
| expr_113 | ExprNode | (unique, 0x10000128, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e22dc | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e22dc | 58 |
| expr_117 | ExprNode | (unique, 0x10000130, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e22dc | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e22dc | 60 |
| expr_121 | ExprNode | (unique, 0x100001dd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e22e0 | 61 |
| expr_123 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e22e4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e22e8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x10000117, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e22e8 | 64 |
| expr_129 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e22e8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (unique, 0x100... | — | — |
| stmt_132 | StmtNode | assignment | 0x5e22ec | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x1000011b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e22f0 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (unique, 0x10000123, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e22f8 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x5e2304 | 69 |
| expr_139 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e2304 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e2304 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e2304 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e2304 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x6d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e2304 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x6d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e2304 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x6d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e2304 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000130, 4), (const, 0x6d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e2304 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000012c, 4), (const, 0x6d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e2304 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e230c | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (unique, 0x1000011f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e2310 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e2314 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e2318 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | load | 0x5e2324 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5e2324 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e2324 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e2324 | 86 |
| expr_173 | ExprNode | (unique, 0x100000bf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e2324 | 87 |
| expr_175 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e2324 | 88 |
| expr_177 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e2324 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e2324 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5e2328 | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e2328 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e2328 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e2328 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e232c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e2330 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e2334 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x5e2338 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | store | 0x5e2338 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e2338 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e2338 | 101 |
| expr_203 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e2338 | 102 |
| expr_205 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e2338 | 103 |
| expr_207 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e2338 | 104 |
| expr_209 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e2338 | 105 |
| expr_211 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5e233c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e233c | 107 |
| expr_215 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e233c | 108 |
| expr_217 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e233c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | return | 0x5e2354 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e2260 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5e2260 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e2260 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e2260 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x5e2260 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x5e2260 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x5e2260 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 7 | 0x5e2284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5e2284 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 9 | 0x5e2294 | (unique, 0x30900, 4) = int_right((unique, 0x100001d5, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x100001d5, 4), (const, 0x4, 4) | inferred |
| 10 | 0x5e2294 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x5e2294 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5e2294 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e2340, 1) |  | (ram, 0x5e2340, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x5e2294 | (unique, 0x100001d5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001d5, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x5e2298 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5e2298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 16 | 0x5e229c | (unique, 0x30900, 4) = int_right((unique, 0x100001d9, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x100001d9, 4), (const, 0x6, 4) | inferred |
| 17 | 0x5e229c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 18 | 0x5e229c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x5e229c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e22b8, 1) |  | (ram, 0x5e22b8, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5e229c | (unique, 0x100001d9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001d9, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x5e22a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5e22a0 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e22a0 | (unique, 0x10000134, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5e22a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8), (const, 0x18, 8) | inferred |
| 25 | 0x5e22a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 26 | 0x5e22a8 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x5e22a8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 28 | 0x5e22a8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 29 | 0x5e22a8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 30 | 0x5e22a8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x45, 4) | inferred |
| 31 | 0x5e22a8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x45, 4) | inferred |
| 32 | 0x5e22a8 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x45, 4) | inferred |
| 33 | 0x5e22ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5e22ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 35 | 0x5e22b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5e22b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 37 | 0x5e22bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x5e22bc | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 39 | 0x5e22bc | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5e22bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5e22c4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x5e22c8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 43 | 0x5e22cc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x5e22d0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x5e22d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 46 | 0x5e22d4 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x5e22d8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x5e22dc | (unique, 0x30900, 4) = int_right((unique, 0x100001dd, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x100001dd, 4), (const, 0x5, 4) | inferred |
| 49 | 0x5e22dc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 50 | 0x5e22dc | (unique, 0x10000127, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000127, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5e22dc | if ((unique, 0x10000127, 1)) goto (ram, 0x5e22e8, 1) |  | (ram, 0x5e22e8, 1), (unique, 0x10000127, 1) | inferred |
| 52 | 0x5e22dc | (unique, 0x10000117, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000117, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5e22dc | (unique, 0x1000011b, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x1000011b, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x5e22dc | (unique, 0x1000011f, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x1000011f, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 55 | 0x5e22dc | (unique, 0x10000123, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x10000123, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x5e22dc | (unique, 0x10000128, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000128, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 57 | 0x5e22dc | (unique, 0x1000012c, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000012c, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 58 | 0x5e22dc | (unique, 0x10000130, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000130, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 59 | 0x5e22dc | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 60 | 0x5e22dc | (unique, 0x100001dd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001dd, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x5e22e0 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x5e22e4 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x5e22e8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000117, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x10000117, 4) | inferred |
| 64 | 0x5e22e8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x50a0, 4) | inferred |
| 65 | 0x5e22e8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x10000128, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x10000128, 4) | inferred |
| 66 | 0x5e22ec | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x1000011b, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x1000011b, 4) | inferred |
| 67 | 0x5e22f0 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (unique, 0x10000123, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x10000123, 4) | inferred |
| 68 | 0x5e22f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 69 | 0x5e2304 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x5e2304 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 71 | 0x5e2304 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 72 | 0x5e2304 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 73 | 0x5e2304 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x6d, 4) | inferred |
| 74 | 0x5e2304 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x6d, 4) | inferred |
| 75 | 0x5e2304 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x6d, 4) | inferred |
| 76 | 0x5e2304 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000130, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000130, 4), (const, 0x6d, 4) | inferred |
| 77 | 0x5e2304 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000012c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000012c, 4), (const, 0x6d, 4) | inferred |
| 78 | 0x5e2304 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4) | inferred |
| 79 | 0x5e230c | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (unique, 0x1000011f, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (unique, 0x1000011f, 4) | inferred |
| 80 | 0x5e2310 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x5e2314 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x5e2318 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x5e2324 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 84 | 0x5e2324 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 85 | 0x5e2324 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 86 | 0x5e2324 | (unique, 0x100000bf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5e2324 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 88 | 0x5e2324 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5e2324 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5e2324 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5e2328 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x5e2328 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 93 | 0x5e2328 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5e2328 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5e232c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x5e2330 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x5e2334 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x5e2338 | *((unique, 0x1000017c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5000, 4) | exact |
| 99 | 0x5e2338 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 100 | 0x5e2338 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 101 | 0x5e2338 | (unique, 0x100000ef, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5e2338 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 103 | 0x5e2338 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5e2338 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5e2338 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5e233c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 107 | 0x5e233c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 108 | 0x5e233c | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5e233c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 110 | 0x5e2354 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2260\n0x5e2294"]
    BB1["Block 1\n0x5e2298\n0x5e229c"]
    BB2["Block 2\n0x5e22b8\n0x5e22dc"]
    BB3["Block 3\n0x5e22a0\n0x5e22b0"]
    BB4["Block 4\n0x5e22dc\n0x5e22dc"]
    BB5["Block 5\n0x5e22e0\n0x5e22e4"]
    BB6["Block 6\n0x5e22e8\n0x5e233c"]
    BB7["Block 7\n0x5e2340\n0x5e2354"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e2260 | 0x5e2294 | 0 | 2 |
| 1 | 0x5e2298 | 0x5e229c | 1 | 2 |
| 2 | 0x5e22b8 | 0x5e22dc | 1 | 1 |
| 3 | 0x5e22a0 | 0x5e22b0 | 1 | 1 |
| 4 | 0x5e22dc | 0x5e22dc | 2 | 2 |
| 5 | 0x5e22e0 | 0x5e22e4 | 1 | 1 |
| 6 | 0x5e22e8 | 0x5e233c | 2 | 1 |
| 7 | 0x5e2340 | 0x5e2354 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2260\n0x5e2297"]
    BB1["Block 1\n0x5e2298\n0x5e229f"]
    BB2["Block 2\n0x5e22a0\n0x5e22b3"]
    BB3["Block 3\n0x5e22b4\n0x5e22b7"]
    BB4["Block 4\n0x5e22b8\n0x5e22df"]
    BB5["Block 5\n0x5e22e0\n0x5e22e7"]
    BB6["Block 6\n0x5e22e8\n0x5e233f"]
    BB7["Block 7\n0x5e2340\n0x5e2357"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e2260 | 0x5e2297 | 14 |
| 1 | 0x5e2298 | 0x5e229f | 2 |
| 2 | 0x5e22a0 | 0x5e22b3 | 5 |
| 3 | 0x5e22b4 | 0x5e22b7 | 1 |
| 4 | 0x5e22b8 | 0x5e22df | 10 |
| 5 | 0x5e22e0 | 0x5e22e7 | 2 |
| 6 | 0x5e22e8 | 0x5e233f | 22 |
| 7 | 0x5e2340 | 0x5e2357 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | vecOffset | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecForce | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyFrictionTurnForce["ApplyFrictionTurnForce"]
    Multiply3x3_callee["Multiply3x3"]
    ApplyFrictionTurnForce -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyFrictionTurnForce -->|"call"| CrossProduct_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e22a8` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e2304` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e10` | — | — | INDIRECTION | No | Yes |
| `0x8d1930` | — | — | DATA | No | Yes |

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
