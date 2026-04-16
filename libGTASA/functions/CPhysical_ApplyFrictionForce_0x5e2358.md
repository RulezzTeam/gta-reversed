# Function: `ApplyFrictionForce`

> **Qualified Name:** `CPhysical::ApplyFrictionForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2358` |
| **Signature** | `void ApplyFrictionForce(CPhysical * this, CVector vecForce, CVector vecOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x5e2358` .. `0x5e2493` |

## Function Metadata

**Comment:**

Physical.cpp:978
DWARF DIE: a29f69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyFrictionForce(CPhysical * this, CVector vecForce, CVector vecOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e2358
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyFrictionForce(CPhysical * this, CVector vecForce, CVector vecOffset)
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
 * TYPE: float | float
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:978
   DWARF DIE: a29f69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyFrictionForce(CPhysical * this, CVector vecForce, CVector
   vecOffset) */

void __thiscall CPhysical::ApplyFrictionForce(CPhysical *this,CVector vecForce,CVector vecOffset)

{
  CPhysicalFlags CVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  CVector local_60;
  CVector local_50;
  
  fVar3 = vecOffset.super_RwV3d.z;
                    /* Unresolved local var: CVector vecTempForce@[???] */
  local_50.super_RwV3d.z = vecForce.super_RwV3d.z;
  local_50.super_RwV3d.y = vecForce.super_RwV3d.y;
  local_50.super_RwV3d.x = vecForce.super_RwV3d.x;
  CVar1 = this->m_nPhysicalFlags;
  if (((uint)CVar1 & 0x60) == 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar4 = (this->m_vecMoveFriction).super_RwV3d.y;
    fVar6 = (this->m_vecMoveFriction).super_RwV3d.z;
    fVar5 = local_50.super_RwV3d.z;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
    if (((uint)CVar1 & 0x80) != 0) {
      fVar5 = 0.0;
    }
    fVar2 = 1.0 / this->m_fMass;
    (this->m_vecMoveFriction).super_RwV3d.x =
         (this->m_vecMoveFriction).super_RwV3d.x + fVar2 * local_50.super_RwV3d.x;
    (this->m_vecMoveFriction).super_RwV3d.y = fVar4 + fVar2 * local_50.super_RwV3d.y;
    (this->m_vecMoveFriction).super_RwV3d.z = fVar6 + fVar2 * fVar5;
  }
  if (((uint)CVar1 >> 4 & 1) == 0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fTurnMass@[???]
                       Unresolved local var: CVector vecCOM@[???] */
    fVar5 = this->m_fTurnMass;
    if (((uint)CVar1 >> 6 & 1) == 0) {
      CVar7 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
      local_60.super_RwV3d.z = CVar7.super_RwV3d.z;
      local_60.super_RwV3d.y = CVar7.super_RwV3d.y;
      local_60.super_RwV3d.x = CVar7.super_RwV3d.x;
      CVar1 = this->m_nPhysicalFlags;
    }
    else {
      fVar4 = (this->m_vecCOM).super_RwV3d.z;
      local_60.super_RwV3d.z = 0.0;
      local_60.super_RwV3d.y = 0.0;
      fVar5 = fVar5 + this->m_fMass * 0.5 * fVar4 * fVar4;
      local_60.super_RwV3d.x = 0.0;
    }
    if (((uint)CVar1 >> 5 & 1) != 0) {
      fVar3 = 0.0;
      local_50.super_RwV3d.z = 0.0;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_60.super_RwV3d.x = vecOffset.super_RwV3d.x - local_60.super_RwV3d.x;
    local_60.super_RwV3d.y = vecOffset.super_RwV3d.y - local_60.super_RwV3d.y;
    local_60.super_RwV3d.z = fVar3 - local_60.super_RwV3d.z;
    CVar7 = CrossProduct(&local_60,&local_50);
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar5 = 1.0 / fVar5;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar3 = (this->m_vecTurnFriction).super_RwV3d.y;
    fVar4 = (this->m_vecTurnFriction).super_RwV3d.z;
    (this->m_vecTurnFriction).super_RwV3d.x =
         fVar5 * CVar7.super_RwV3d.x + (this->m_vecTurnFriction).super_RwV3d.x;
    (this->m_vecTurnFriction).super_RwV3d.y = fVar5 * CVar7.super_RwV3d.y + fVar3;
    (this->m_vecTurnFriction).super_RwV3d.z = fVar5 * CVar7.super_RwV3d.z + fVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e2358` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5e2358` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e2358` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e2358` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5e2358` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5e2358` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x5e2358` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e237c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5e237c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e238c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100002b4, 4), (const, 0x60, 4)` | Bitwise AND |
| 10 | `0x5e238c` | **CAST** | `(unique, 0x100002b4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x5e2390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x5e2390` | **CBRANCH** | `` | `(ram, 0x5e23b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e2398` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5e2398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e239c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002c0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x5e239c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 17 | `0x5e239c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x5e239c` | **CBRANCH** | `` | `(ram, 0x5e23f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5e239c` | **CAST** | `(unique, 0x100002c0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 20 | `0x5e23a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5e23a0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e23a0` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e23a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e23a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e23a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x5e23a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x5e23a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x5e23a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5e23a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5e23a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5e23a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5e23ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5e23ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e23b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5e23b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e23bc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 37 | `0x5e23bc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x5e23bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e23bc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e23bc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e23bc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e23bc` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e23bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e23c0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5e23c0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e23c0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e23c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e23c4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100002b8, 4), (const, 0x80, 4)` | Bitwise AND |
| 49 | `0x5e23c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x5e23c4` | **CAST** | `(unique, 0x100002b8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 51 | `0x5e23d0` | **CBRANCH** | `` | `(ram, 0x5e23d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5e23d0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x5e23d0` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 54 | `0x5e23d4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 55 | `0x5e23d4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100002b0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5e23d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x5e23d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x5e23dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x5e23dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x5e23e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 61 | `0x5e23e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x5e23e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x5e23e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x5e23e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e23e4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e23e4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e23e4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e23e4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e23e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e23e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x5e23e8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e23e8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e23e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e23ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002bc, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x5e23ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 76 | `0x5e23ec` | **INT_EQUAL** | `(unique, 0x10000181, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x5e23ec` | **CBRANCH** | `` | `(ram, 0x5e2398, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5e23ec` | **CAST** | `(unique, 0x100002bc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 79 | `0x5e23f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x5e23f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5e23f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x5e23f8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e23f8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e23f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e2400` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x5e2404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 87 | `0x5e2408` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 88 | `0x5e240c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x5e2410` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 90 | `0x5e2410` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x5e2414` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x5e2418` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002c4, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x5e2418` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x5e2418` | **INT_NOTEQUAL** | `(unique, 0x10000192, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x5e2418` | **CBRANCH** | `` | `(ram, 0x5e2424, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5e2418` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5e2418` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5e2418` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5e2418` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5e2418` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5e2418` | **MULTIEQUAL** | `(unique, 0x10000197, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5e2418` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5e2418` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5e2418` | **CAST** | `(unique, 0x100002c4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 105 | `0x5e241c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x5e2420` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x5e2424` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x1000018e, 4)` | Floating-point subtraction |
| 108 | `0x5e2424` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5e2424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000193, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5e2428` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x10000186, 4)` | Floating-point subtraction |
| 111 | `0x5e242c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x10000182, 4)` | Floating-point subtraction |
| 112 | `0x5e2434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e2440` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x5e2440` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x5e2440` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x5e2440` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5e2440` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5e2440` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5e2440` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5e2440` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000019b, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5e2440` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000197, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5e2440` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e2448` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000018a, 4)` | Floating-point division |
| 124 | `0x5e244c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x5e2450` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 126 | `0x5e2454` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 127 | `0x5e2460` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 128 | `0x5e2460` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x5e2460` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5e2460` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5e2460` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5e2460` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5e2460` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5e2460` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000217, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5e2464` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x5e2464` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5e2464` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5e2464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e2468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 140 | `0x5e246c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 141 | `0x5e2470` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 142 | `0x5e2474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (register, 0x5000, 4)` | Store value to memory address |
| 143 | `0x5e2474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 144 | `0x5e2474` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5e2474` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5e2474` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5e2474` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5e2474` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5e2474` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000023f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e2478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 151 | `0x5e2478` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5e2478` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5e2478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5e2490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (unique, 0x10000182, 4) | ? | — | 93 | 990 | 897 |
| local_60 | (register, 0x5040, 4) | ? | — | 93 | 896 | 803 |
| local_60 | (register, 0x5040, 4) | ? | — | 248 | 990 | 742 |
| local_60 | (register, 0x5040, 4) | ? | — | 367 | 990 | 623 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 896 | 896 | 0 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 375 | 378 | 3 |
| this | (register, 0x4000, 8) | ? | — | 954 | 987 | 33 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 363 | 366 | 3 |
| local_50 | (unique, 0x10000193, 4) | ? | — | 913 | 995 | 82 |
| local_50 | (register, 0x5040, 4) | ? | — | 363 | 1038 | 675 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 910 | 995 | 85 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 229 | 913 | 684 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 911 | 913 | 2 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 911 | 911 | 0 |
| fVar4 | (register, 0x5080, 4) | ? | — | 237 | 269 | 32 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 158 | 173 | 15 |
| fVar4 | (register, 0x50e0, 4) | ? | — | 295 | 344 | 49 |
| fVar3 | (register, 0x5080, 4) | ? | — | 152 | 168 | 16 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 375 | 882 | 507 |
| fVar3 | (register, 0x5120, 4) | ? | — | 93 | 882 | 789 |
| fVar3 | (register, 0x5120, 4) | ? | — | 881 | 882 | 1 |
| fVar2 | (register, 0x5060, 4) | ? | — | 336 | 345 | 9 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 1002 | 1043 | 41 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 1042 | 1010 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 75 | 1002 | 927 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 73 | 370 | 297 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 113 | 374 | 261 |
| fVar6 | (register, 0x5200, 4) | ? | — | 301 | 346 | 45 |
| fVar5 | (unique, 0x1000018a, 4) | ? | — | 119 | 992 | 873 |
| fVar5 | (unique, 0x100002b0, 4) | ? | — | 578 | 1038 | 460 |
| fVar5 | (register, 0x5040, 4) | ? | — | 345 | 578 | 233 |
| fVar5 | (register, 0x5040, 4) | ? | — | 331 | 578 | 247 |
| fVar5 | (register, 0x5060, 4) | ? | — | 119 | 134 | 15 |
| fVar5 | (register, 0x5160, 4) | ? | — | 270 | 992 | 722 |
| fVar5 | (register, 0x5160, 4) | ? | — | 53 | 992 | 939 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPhysical * | 1 |
| vecForce | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (unique, 0x10000182, 4) | 0x5e2418 | FLOAT_SUB@0x5e242c |
| local_50 | (unique, 0x10000193, 4) | 0x5e2418 | MULTIEQUAL@0x5e2424 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x5e2424 | INDIRECT@0x5e2440 |
| fVar3 | (register, 0x5120, 4) | 0x5e2424 | FLOAT_SUB@0x5e242c |
| CVar1 | (unique, 0x48f00, 4) | 0x5e2418 | CAST@0x5e2418 |
| fVar5 | (unique, 0x1000018a, 4) | 0x5e2418 | FLOAT_DIV@0x5e2448 |
| fVar5 | (register, 0x5040, 4) | 0x5e23d4 | FLOAT_MULT@0x5e23e0 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 104

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e2358 | — |
| block_1 | BlockNode | B1 | 0x5e23b8 | — |
| block_2 | BlockNode | B2 | 0x5e23d0 | — |
| block_3 | BlockNode | B3 | 0x5e23d4 | — |
| block_4 | BlockNode | B4 | 0x5e23ec | — |
| block_5 | BlockNode | B5 | 0x5e2398 | — |
| block_6 | BlockNode | B6 | 0x5e23f4 | — |
| block_7 | BlockNode | B7 | 0x5e23a0 | — |
| block_8 | BlockNode | B8 | 0x5e2418 | — |
| block_9 | BlockNode | B9 | 0x5e241c | — |
| block_10 | BlockNode | B10 | 0x5e2424 | — |
| block_11 | BlockNode | B11 | 0x5e247c | — |
| stmt_0 | StmtNode | assignment | 0x5e2358 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e2358 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e2358 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e2358 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e2358 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e2358 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e2358 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5e237c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e237c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e238c | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x100002b4, 4), (const, 0x60, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e238c | 10 |
| expr_21 | ExprNode | (unique, 0x100002b4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e2390 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5e2390 | 12 |
| expr_25 | ExprNode | None (ram, 0x5e23b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5e2398 | 13 |
| expr_27 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e2398 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e239c | 15 |
| expr_31 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002c0, 4), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e239c | 16 |
| expr_33 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e239c | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5e239c | 18 |
| expr_37 | ExprNode | None (ram, 0x5e23f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e239c | 19 |
| expr_39 | ExprNode | (unique, 0x100002c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x5e23a0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e23a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e23a0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e23a0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019f, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e23a4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5e23a8 | 25 |
| expr_51 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_52 | StmtNode | assignment | 0x5e23a8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e23a8 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e23a8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e23a8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e23a8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e23a8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5e23ac | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e23ac | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5e23b8 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e23b8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5e23bc | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5e23bc | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e23bc | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e23bc | 39 |
| expr_79 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e23bc | 40 |
| expr_81 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e23bc | 41 |
| expr_83 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e23bc | 42 |
| expr_85 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e23bc | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b7, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5e23c0 | 44 |
| expr_89 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e23c0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e23c0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e23c0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e23c4 | 48 |
| expr_97 | ExprNode | (unique, 0x7e200, 4) (unique, 0x100002b8, 4), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e23c4 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e23c4 | 50 |
| expr_101 | ExprNode | (unique, 0x100002b8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5e23d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x5e23d4, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e23d0 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e23d0 | 53 |
| expr_107 | ExprNode | (unique, 0x100002b0, 4) (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e23d4 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e23d4 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (unique, 0x100002b0, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e23d8 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e23d8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e23dc | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e23dc | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e23e0 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e23e0 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | store | 0x5e23e4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x5e23e4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e23e4 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e23e4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e23e4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e23e4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e23e4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e23e4 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001df, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5e23e8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e23e8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e23e8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e23e8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e23ec | 74 |
| expr_149 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002bc, 4), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e23ec | 75 |
| expr_151 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e23ec | 76 |
| expr_153 | ExprNode | (unique, 0x10000181, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5e23ec | 77 |
| expr_155 | ExprNode | None (ram, 0x5e2398, 1), (unique, 0x10000181, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e23ec | 78 |
| expr_157 | ExprNode | (unique, 0x100002bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | load | 0x5e23f4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e23f4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5e23f8 | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e23f8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e23f8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e23f8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e2400 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e2404 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e2408 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e240c | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e2410 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e2410 | 90 |
| expr_181 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e2414 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e2418 | 92 |
| expr_185 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002c4, 4), (const, 0x5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e2418 | 93 |
| expr_187 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e2418 | 94 |
| expr_189 | ExprNode | (unique, 0x10000192, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5e2418 | 95 |
| expr_191 | ExprNode | None (ram, 0x5e2424, 1), (unique, 0x10000192, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e2418 | 96 |
| expr_193 | ExprNode | (unique, 0x10000182, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e2418 | 97 |
| expr_195 | ExprNode | (unique, 0x10000186, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e2418 | 98 |
| expr_197 | ExprNode | (unique, 0x1000018a, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e2418 | 99 |
| expr_199 | ExprNode | (unique, 0x1000018e, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e2418 | 100 |
| expr_201 | ExprNode | (unique, 0x10000193, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e2418 | 101 |
| expr_203 | ExprNode | (unique, 0x10000197, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e2418 | 102 |
| expr_205 | ExprNode | (unique, 0x1000019b, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e2418 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e2418 | 104 |
| expr_209 | ExprNode | (unique, 0x100002c4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e241c | 105 |
| expr_211 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e2420 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e2424 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e2424 | 108 |
| expr_217 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e2424 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (unique, 0x100... | — | — |
| stmt_220 | StmtNode | assignment | 0x5e2428 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x10000186, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e242c | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (unique, 0x10000182, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e2434 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x5e2440 | 113 |
| expr_227 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e2440 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e2440 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e2440 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e2440 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x71, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e2440 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x71, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e2440 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x71, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e2440 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000019b, 4), (const, 0x71, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e2440 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000197, 4), (const, 0x71, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e2440 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x71, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e2448 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (unique, 0x1000018a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e244c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e2450 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e2454 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | load | 0x5e2460 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_256 | StmtNode | load | 0x5e2460 | 128 |
| expr_257 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e2460 | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e2460 | 130 |
| expr_261 | ExprNode | (unique, 0x10000129, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e2460 | 131 |
| expr_263 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e2460 | 132 |
| expr_265 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e2460 | 133 |
| expr_267 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e2460 | 134 |
| expr_269 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000217, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5e2464 | 135 |
| expr_271 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e2464 | 136 |
| expr_273 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e2464 | 137 |
| expr_275 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e2464 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e2468 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e246c | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e2470 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_284 | StmtNode | store | 0x5e2474 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | store | 0x5e2474 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e2474 | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e2474 | 145 |
| expr_291 | ExprNode | (unique, 0x10000159, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e2474 | 146 |
| expr_293 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e2474 | 147 |
| expr_295 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e2474 | 148 |
| expr_297 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e2474 | 149 |
| expr_299 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000023f, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | store | 0x5e2478 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e2478 | 151 |
| expr_303 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e2478 | 152 |
| expr_305 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e2478 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | return | 0x5e2490 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e2358 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5e2358 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e2358 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e2358 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x5e2358 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x5e2358 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x5e2358 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 7 | 0x5e237c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5e237c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 9 | 0x5e238c | (unique, 0x24300, 4) = int_and((unique, 0x100002b4, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x100002b4, 4), (const, 0x60, 4) | inferred |
| 10 | 0x5e238c | (unique, 0x100002b4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002b4, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x5e2390 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5e2390 | if ((unique, 0x31500, 1)) goto (ram, 0x5e23b8, 1) |  | (ram, 0x5e23b8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5e2398 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5e2398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 15 | 0x5e239c | (unique, 0x30900, 4) = int_right((unique, 0x100002c0, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x100002c0, 4), (const, 0x6, 4) | inferred |
| 16 | 0x5e239c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 17 | 0x5e239c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x5e239c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e23f4, 1) |  | (ram, 0x5e23f4, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x5e239c | (unique, 0x100002c0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002c0, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x5e23a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5e23a0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5e23a0 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e23a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019f, 8), (const, 0x18, 8) | inferred |
| 24 | 0x5e23a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 25 | 0x5e23a8 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x5e23a8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 27 | 0x5e23a8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 28 | 0x5e23a8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 29 | 0x5e23a8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x49, 4) | inferred |
| 30 | 0x5e23a8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x49, 4) | inferred |
| 31 | 0x5e23a8 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x49, 4) | inferred |
| 32 | 0x5e23ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5e23ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 34 | 0x5e23b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5e23b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 36 | 0x5e23bc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 37 | 0x5e23bc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x5e23bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 39 | 0x5e23bc | (unique, 0x100000a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5e23bc | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 41 | 0x5e23bc | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5e23bc | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5e23bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b7, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5e23c0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5e23c0 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 46 | 0x5e23c0 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e23c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5e23c4 | (unique, 0x7e200, 4) = int_and((unique, 0x100002b8, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x100002b8, 4), (const, 0x80, 4) | inferred |
| 49 | 0x5e23c4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 50 | 0x5e23c4 | (unique, 0x100002b8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002b8, 4) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x5e23d0 | if ((register, 0x108, 1)) goto (ram, 0x5e23d4, 1) |  | (ram, 0x5e23d4, 1), (register, 0x108, 1) | inferred |
| 52 | 0x5e23d0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x5e23d0 | (unique, 0x100002b0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002b0, 4) | (register, 0x5040, 4) | inferred |
| 54 | 0x5e23d4 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x5e23d4 | (register, 0x5040, 4) = phi((unique, 0x100002b0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100002b0, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x5e23d8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5e23d8 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x5e23dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x5e23dc | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x5e23e0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x5e23e0 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x5e23e4 | *((unique, 0x100001d7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (register, 0x5000, 4) | exact |
| 63 | 0x5e23e4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 64 | 0x5e23e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 65 | 0x5e23e4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5e23e4 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 67 | 0x5e23e4 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5e23e4 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5e23e4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001df, 8), (const, 0x4, 8) | inferred |
| 70 | 0x5e23e8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 71 | 0x5e23e8 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 72 | 0x5e23e8 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5e23e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5e23ec | (unique, 0x30900, 4) = int_right((unique, 0x100002bc, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x100002bc, 4), (const, 0x4, 4) | inferred |
| 75 | 0x5e23ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 76 | 0x5e23ec | (unique, 0x10000181, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000181, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x5e23ec | if ((unique, 0x10000181, 1)) goto (ram, 0x5e2398, 1) |  | (ram, 0x5e2398, 1), (unique, 0x10000181, 1) | inferred |
| 78 | 0x5e23ec | (unique, 0x100002bc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002bc, 4) | (unique, 0x48f00, 4) | inferred |
| 79 | 0x5e23f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x5e23f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 81 | 0x5e23f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x5e23f8 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 83 | 0x5e23f8 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5e23f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5e2400 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x5e2404 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 87 | 0x5e2408 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 88 | 0x5e240c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x5e2410 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 90 | 0x5e2410 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x5e2414 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x5e2418 | (unique, 0x30900, 4) = int_right((unique, 0x100002c4, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x100002c4, 4), (const, 0x5, 4) | inferred |
| 93 | 0x5e2418 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 94 | 0x5e2418 | (unique, 0x10000192, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000192, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x5e2418 | if ((unique, 0x10000192, 1)) goto (ram, 0x5e2424, 1) |  | (ram, 0x5e2424, 1), (unique, 0x10000192, 1) | inferred |
| 96 | 0x5e2418 | (unique, 0x10000182, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x10000182, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x5e2418 | (unique, 0x10000186, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x10000186, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x5e2418 | (unique, 0x1000018a, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x1000018a, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 99 | 0x5e2418 | (unique, 0x1000018e, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000018e, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x5e2418 | (unique, 0x10000193, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000193, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 101 | 0x5e2418 | (unique, 0x10000197, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000197, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 102 | 0x5e2418 | (unique, 0x1000019b, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x1000019b, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 103 | 0x5e2418 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x5e2418 | (unique, 0x100002c4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002c4, 4) | (unique, 0x48f00, 4) | inferred |
| 105 | 0x5e241c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x5e2420 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x5e2424 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x1000018e, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x1000018e, 4) | inferred |
| 108 | 0x5e2424 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x50a0, 4) | inferred |
| 109 | 0x5e2424 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x10000193, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x10000193, 4) | inferred |
| 110 | 0x5e2428 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x10000186, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x10000186, 4) | inferred |
| 111 | 0x5e242c | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (unique, 0x10000182, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x10000182, 4) | inferred |
| 112 | 0x5e2434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 113 | 0x5e2440 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x5e2440 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 115 | 0x5e2440 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 116 | 0x5e2440 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 117 | 0x5e2440 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x71, 4) | inferred |
| 118 | 0x5e2440 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x71, 4) | inferred |
| 119 | 0x5e2440 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x71, 4) | inferred |
| 120 | 0x5e2440 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000019b, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000019b, 4), (const, 0x71, 4) | inferred |
| 121 | 0x5e2440 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000197, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000197, 4), (const, 0x71, 4) | inferred |
| 122 | 0x5e2440 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x71, 4) | inferred |
| 123 | 0x5e2448 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (unique, 0x1000018a, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (unique, 0x1000018a, 4) | inferred |
| 124 | 0x5e244c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x5e2450 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x5e2454 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x5e2460 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 128 | 0x5e2460 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x5e2460 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 130 | 0x5e2460 | (unique, 0x10000129, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5e2460 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 132 | 0x5e2460 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5e2460 | (unique, 0x10000217, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5e2460 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000217, 8), (const, 0x4, 8) | inferred |
| 135 | 0x5e2464 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x5e2464 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 137 | 0x5e2464 | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5e2464 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 139 | 0x5e2468 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x5e246c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x5e2470 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 142 | 0x5e2474 | *((unique, 0x10000237, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (register, 0x5000, 4) | exact |
| 143 | 0x5e2474 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 144 | 0x5e2474 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 145 | 0x5e2474 | (unique, 0x10000159, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5e2474 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 147 | 0x5e2474 | (unique, 0x10000237, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5e2474 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5e2474 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000023f, 8), (const, 0x4, 8) | inferred |
| 150 | 0x5e2478 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 151 | 0x5e2478 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 152 | 0x5e2478 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5e2478 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (const, 0x8, 8) | inferred |
| 154 | 0x5e2490 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2358\n0x5e2390"]
    BB1["Block 1\n0x5e23b8\n0x5e23d0"]
    BB2["Block 2\n0x5e23d0\n0x5e23d0"]
    BB3["Block 3\n0x5e23d4\n0x5e23ec"]
    BB4["Block 4\n0x5e23ec\n0x5e23ec"]
    BB5["Block 5\n0x5e2398\n0x5e239c"]
    BB6["Block 6\n0x5e23f4\n0x5e2418"]
    BB7["Block 7\n0x5e23a0\n0x5e23b0"]
    BB8["Block 8\n0x5e2418\n0x5e2418"]
    BB9["Block 9\n0x5e241c\n0x5e2420"]
    BB10["Block 10\n0x5e2424\n0x5e2478"]
    BB11["Block 11\n0x5e247c\n0x5e2490"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e2358 | 0x5e2390 | 0 | 2 |
| 1 | 0x5e23b8 | 0x5e23d0 | 1 | 2 |
| 2 | 0x5e23d0 | 0x5e23d0 | 1 | 1 |
| 3 | 0x5e23d4 | 0x5e23ec | 2 | 1 |
| 4 | 0x5e23ec | 0x5e23ec | 2 | 2 |
| 5 | 0x5e2398 | 0x5e239c | 1 | 2 |
| 6 | 0x5e23f4 | 0x5e2418 | 1 | 1 |
| 7 | 0x5e23a0 | 0x5e23b0 | 1 | 1 |
| 8 | 0x5e2418 | 0x5e2418 | 2 | 2 |
| 9 | 0x5e241c | 0x5e2420 | 1 | 1 |
| 10 | 0x5e2424 | 0x5e2478 | 2 | 1 |
| 11 | 0x5e247c | 0x5e2490 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2358\n0x5e2393"]
    BB1["Block 1\n0x5e2394\n0x5e2397"]
    BB2["Block 2\n0x5e2398\n0x5e239f"]
    BB3["Block 3\n0x5e23a0\n0x5e23b3"]
    BB4["Block 4\n0x5e23b4\n0x5e23b7"]
    BB5["Block 5\n0x5e23b8\n0x5e23ef"]
    BB6["Block 6\n0x5e23f0\n0x5e23f3"]
    BB7["Block 7\n0x5e23f4\n0x5e241b"]
    BB8["Block 8\n0x5e241c\n0x5e2423"]
    BB9["Block 9\n0x5e2424\n0x5e247b"]
    BB10["Block 10\n0x5e247c\n0x5e2493"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e2358 | 0x5e2393 | 15 |
| 1 | 0x5e2394 | 0x5e2397 | 1 |
| 2 | 0x5e2398 | 0x5e239f | 2 |
| 3 | 0x5e23a0 | 0x5e23b3 | 5 |
| 4 | 0x5e23b4 | 0x5e23b7 | 1 |
| 5 | 0x5e23b8 | 0x5e23ef | 14 |
| 6 | 0x5e23f0 | 0x5e23f3 | 1 |
| 7 | 0x5e23f4 | 0x5e241b | 10 |
| 8 | 0x5e241c | 0x5e2423 | 2 |
| 9 | 0x5e2424 | 0x5e247b | 22 |
| 10 | 0x5e247c | 0x5e2493 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecOffset | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPhysical * |
| parameter | vecForce | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyFrictionForce["ApplyFrictionForce"]
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> ApplyFrictionForce
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ApplyFrictionForce
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> ApplyFrictionForce
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> ApplyFrictionForce
    Multiply3x3_callee["Multiply3x3"]
    ApplyFrictionForce -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyFrictionForce -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ApplyFriction` | `CPhysical` | `0x5e9248` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e23a8` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e2440` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e18` | — | — | INDIRECTION | No | Yes |
| `0x8d1958` | — | — | DATA | No | Yes |
| `0x5e1b9c` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e681c` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e68d8` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e85b4` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8670` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e94bc` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e96d0` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9864` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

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
