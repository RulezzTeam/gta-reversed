# Function: `ApplyForce`

> **Qualified Name:** `CPhysical::ApplyForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0f00` |
| **Signature** | `void ApplyForce(CPhysical * this, CVector vecForce, CVector vecOffset, bool bValidTorque)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x5e0f00` .. `0x5e1037` |

## Function Metadata

**Comment:**

Physical.cpp:515
DWARF DIE: a284b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyForce(CPhysical * this, CVector vecForce, CVector vecOffset, bool bValidTorque)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0f00
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyForce(CPhysical * this, CVector vecForce, CVector vecOffset, bool bValidTorque)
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
 * TYPE: bool | bool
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
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:515
   DWARF DIE: a284b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyForce(CPhysical * this, CVector vecForce, CVector vecOffset,
   bool bValidTorque) */

void __thiscall
CPhysical::ApplyForce(CPhysical *this,CVector vecForce,CVector vecOffset,bool bValidTorque)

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
  
  fVar4 = vecOffset.super_RwV3d.z;
                    /* Unresolved local var: CVector vecTempForce@[???] */
  local_50.super_RwV3d.z = vecForce.super_RwV3d.z;
  local_50.super_RwV3d.y = vecForce.super_RwV3d.y;
  local_50.super_RwV3d.x = vecForce.super_RwV3d.x;
  CVar1 = this->m_nPhysicalFlags;
  if (((uint)CVar1 & 0x60) == 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar5 = (this->m_vecMoveSpeed).super_RwV3d.y;
    fVar6 = (this->m_vecMoveSpeed).super_RwV3d.z;
    fVar2 = local_50.super_RwV3d.z;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
    if (((uint)CVar1 & 0x80) != 0) {
      fVar2 = 0.0;
    }
    fVar3 = 1.0 / this->m_fMass;
    (this->m_vecMoveSpeed).super_RwV3d.x =
         (this->m_vecMoveSpeed).super_RwV3d.x + fVar3 * local_50.super_RwV3d.x;
    (this->m_vecMoveSpeed).super_RwV3d.y = fVar5 + fVar3 * local_50.super_RwV3d.y;
    (this->m_vecMoveSpeed).super_RwV3d.z = fVar6 + fVar3 * fVar2;
  }
  if ((((uint)CVar1 >> 4 & 1) == 0) && (bValidTorque)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fTurnMass@[???]
                       Unresolved local var: CVector vecCOM@[???] */
    fVar2 = this->m_fTurnMass;
    if (((uint)CVar1 >> 6 & 1) == 0) {
      CVar7 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
      local_60.super_RwV3d.z = CVar7.super_RwV3d.z;
      local_60.super_RwV3d.y = CVar7.super_RwV3d.y;
      local_60.super_RwV3d.x = CVar7.super_RwV3d.x;
      CVar1 = this->m_nPhysicalFlags;
    }
    else {
      fVar5 = (this->m_vecCOM).super_RwV3d.z;
      local_60.super_RwV3d.z = 0.0;
      local_60.super_RwV3d.y = 0.0;
      fVar2 = fVar2 + this->m_fMass * 0.5 * fVar5 * fVar5;
      local_60.super_RwV3d.x = 0.0;
    }
    if (((uint)CVar1 >> 5 & 1) != 0) {
      fVar4 = 0.0;
      local_50.super_RwV3d.z = 0.0;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_60.super_RwV3d.x = vecOffset.super_RwV3d.x - local_60.super_RwV3d.x;
    local_60.super_RwV3d.y = vecOffset.super_RwV3d.y - local_60.super_RwV3d.y;
    local_60.super_RwV3d.z = fVar4 - local_60.super_RwV3d.z;
    CVar7 = CrossProduct(&local_60,&local_50);
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar2 = 1.0 / fVar2;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar4 = (this->m_vecTurnSpeed).super_RwV3d.y;
    fVar5 = (this->m_vecTurnSpeed).super_RwV3d.z;
    (this->m_vecTurnSpeed).super_RwV3d.x =
         fVar2 * CVar7.super_RwV3d.x + (this->m_vecTurnSpeed).super_RwV3d.x;
    (this->m_vecTurnSpeed).super_RwV3d.y = fVar2 * CVar7.super_RwV3d.y + fVar4;
    (this->m_vecTurnSpeed).super_RwV3d.z = fVar2 * CVar7.super_RwV3d.z + fVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0f00` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5e0f00` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e0f00` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e0f00` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5e0f00` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5e0f00` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x5e0f00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e0f24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5e0f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e0f34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100002bd, 4), (const, 0x60, 4)` | Bitwise AND |
| 10 | `0x5e0f34` | **CAST** | `(unique, 0x100002bd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x5e0f38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x5e0f38` | **CBRANCH** | `` | `(ram, 0x5e0f70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e0f3c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5e0f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e0f40` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 16 | `0x5e0f40` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x5e0f40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e0f40` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e0f40` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e0f40` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e0f40` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e0f40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e0f44` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5e0f44` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e0f44` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e0f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e0f48` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100002c1, 4), (const, 0x80, 4)` | Bitwise AND |
| 28 | `0x5e0f48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x5e0f48` | **CAST** | `(unique, 0x100002c1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 30 | `0x5e0f54` | **CBRANCH** | `` | `(ram, 0x5e0f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5e0f54` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5e0f54` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 33 | `0x5e0f58` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 34 | `0x5e0f58` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100002b9, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5e0f5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x5e0f5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x5e0f60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x5e0f60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x5e0f64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x5e0f64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x5e0f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x5e0f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 43 | `0x5e0f68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e0f68` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e0f68` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e0f68` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e0f68` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e0f68` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e0f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 50 | `0x5e0f6c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e0f6c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e0f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e0f70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002c5, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x5e0f70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x5e0f70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x5e0f70` | **CBRANCH** | `` | `(ram, 0x5e1020, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5e0f70` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 58 | `0x5e0f74` | **CBRANCH** | `` | `(ram, 0x5e1020, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5e0f78` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5e0f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e0f7c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002c9, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x5e0f7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 63 | `0x5e0f7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x5e0f7c` | **CBRANCH** | `` | `(ram, 0x5e0f98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5e0f7c` | **CAST** | `(unique, 0x100002c9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 66 | `0x5e0f80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5e0f80` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e0f80` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e0f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e0f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e0f88` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x5e0f88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x5e0f88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x5e0f88` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x5e0f88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5e0f88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5e0f88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5e0f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x5e0f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5e0f98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x5e0f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5e0f9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x5e0f9c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e0f9c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e0f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e0fa4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x5e0fa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 88 | `0x5e0fac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 89 | `0x5e0fb0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x5e0fb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 91 | `0x5e0fb4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x5e0fb8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x5e0fbc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002cd, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x5e0fbc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 95 | `0x5e0fbc` | **INT_NOTEQUAL** | `(unique, 0x1000019a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x5e0fbc` | **CBRANCH** | `` | `(ram, 0x5e0fc8, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5e0fbc` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5e0fbc` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5e0fbc` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5e0fbc` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5e0fbc` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5e0fbc` | **MULTIEQUAL** | `(unique, 0x1000019f, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5e0fbc` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5e0fbc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5e0fbc` | **CAST** | `(unique, 0x100002cd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 106 | `0x5e0fc0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x5e0fc4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x5e0fc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x10000196, 4)` | Floating-point subtraction |
| 109 | `0x5e0fc8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5e0fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x1000019b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5e0fcc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x1000018e, 4)` | Floating-point subtraction |
| 112 | `0x5e0fd0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x1000018a, 4)` | Floating-point subtraction |
| 113 | `0x5e0fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e0fe4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 115 | `0x5e0fe4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x5e0fe4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5e0fe4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x5e0fe4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5e0fe4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5e0fe4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5e0fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001a3, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5e0fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000019f, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e0fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5e0fec` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000192, 4)` | Floating-point division |
| 125 | `0x5e0ff0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x5e0ff4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 127 | `0x5e0ff8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 128 | `0x5e1004` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 129 | `0x5e1004` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x5e1004` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5e1004` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5e1004` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5e1004` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5e1004` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5e1004` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000021f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5e1008` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x5e1008` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5e1008` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e1008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5e100c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 141 | `0x5e1010` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 142 | `0x5e1014` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 143 | `0x5e1018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 144 | `0x5e1018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 145 | `0x5e1018` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5e1018` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5e1018` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5e1018` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5e1018` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e1018` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000247, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5e101c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 152 | `0x5e101c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5e101c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5e101c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5e1034` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 363 | 366 | 3 |
| bValidTorque | (register, 0x4008, 1) | ? | — | 127 | 127 | 0 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 375 | 378 | 3 |
| fVar2 | (unique, 0x10000192, 4) | ? | — | 195 | 988 | 793 |
| fVar2 | (unique, 0x100002b9, 4) | ? | — | 573 | 1033 | 460 |
| fVar2 | (register, 0x5040, 4) | ? | — | 110 | 573 | 463 |
| fVar2 | (register, 0x5040, 4) | ? | — | 96 | 573 | 477 |
| fVar2 | (register, 0x5060, 4) | ? | — | 195 | 210 | 15 |
| fVar2 | (register, 0x5160, 4) | ? | — | 346 | 988 | 642 |
| fVar2 | (register, 0x5160, 4) | ? | — | 129 | 988 | 859 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 996 | 1038 | 42 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 1037 | 1005 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 151 | 996 | 845 |
| fVar4 | (register, 0x5080, 4) | ? | — | 228 | 244 | 16 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 375 | 878 | 503 |
| fVar4 | (register, 0x5120, 4) | ? | — | 169 | 878 | 709 |
| fVar4 | (register, 0x5120, 4) | ? | — | 877 | 878 | 1 |
| fVar3 | (register, 0x5060, 4) | ? | — | 101 | 110 | 9 |
| fVar6 | (register, 0x5200, 4) | ? | — | 66 | 111 | 45 |
| fVar5 | (register, 0x5080, 4) | ? | — | 313 | 345 | 32 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 234 | 249 | 15 |
| fVar5 | (register, 0x50e0, 4) | ? | — | 60 | 109 | 49 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 149 | 370 | 221 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 189 | 374 | 185 |
| local_60 | (unique, 0x1000018a, 4) | ? | — | 169 | 986 | 817 |
| local_60 | (register, 0x5040, 4) | ? | — | 169 | 893 | 724 |
| local_60 | (register, 0x5040, 4) | ? | — | 324 | 986 | 662 |
| local_60 | (register, 0x5040, 4) | ? | — | 367 | 986 | 619 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 893 | 893 | 0 |
| this | (register, 0x4000, 8) | ? | — | 951 | 984 | 33 |
| local_50 | (unique, 0x1000019b, 4) | ? | — | 910 | 991 | 81 |
| local_50 | (register, 0x5040, 4) | ? | — | 363 | 1033 | 670 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 907 | 991 | 84 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 305 | 910 | 605 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 908 | 910 | 2 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 908 | 908 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecForce | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bValidTorque | bool | 1 |
| vecOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (unique, 0x10000192, 4) | 0x5e0fbc | FLOAT_DIV@0x5e0fec |
| fVar2 | (register, 0x5040, 4) | 0x5e0f58 | FLOAT_MULT@0x5e0f64 |
| CVar1 | (unique, 0x48f00, 4) | 0x5e0fbc | CAST@0x5e0fbc |
| fVar4 | (register, 0x5120, 4) | 0x5e0fc8 | FLOAT_SUB@0x5e0fd0 |
| local_60 | (unique, 0x1000018a, 4) | 0x5e0fbc | FLOAT_SUB@0x5e0fd0 |
| local_50 | (unique, 0x1000019b, 4) | 0x5e0fbc | MULTIEQUAL@0x5e0fc8 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x5e0fc8 | INDIRECT@0x5e0fe4 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 105

## Decompiler AST

Nodes: 326 | Edges: 325

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0f00 | — |
| block_1 | BlockNode | B1 | 0x5e0f3c | — |
| block_2 | BlockNode | B2 | 0x5e0f54 | — |
| block_3 | BlockNode | B3 | 0x5e0f58 | — |
| block_4 | BlockNode | B4 | 0x5e0f70 | — |
| block_5 | BlockNode | B5 | 0x5e0f74 | — |
| block_6 | BlockNode | B6 | 0x5e0f78 | — |
| block_7 | BlockNode | B7 | 0x5e0f98 | — |
| block_8 | BlockNode | B8 | 0x5e0f80 | — |
| block_9 | BlockNode | B9 | 0x5e0fbc | — |
| block_10 | BlockNode | B10 | 0x5e0fc0 | — |
| block_11 | BlockNode | B11 | 0x5e0fc8 | — |
| block_12 | BlockNode | B12 | 0x5e1020 | — |
| stmt_0 | StmtNode | assignment | 0x5e0f00 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0f00 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0f00 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e0f00 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0f00 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0f00 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0f00 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5e0f24 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0f24 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0f34 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x100002bd, 4), (const, 0x60, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0f34 | 10 |
| expr_21 | ExprNode | (unique, 0x100002bd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e0f38 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5e0f38 | 12 |
| expr_25 | ExprNode | None (ram, 0x5e0f70, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5e0f3c | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e0f3c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5e0f40 | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5e0f40 | 16 |
| expr_33 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e0f40 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e0f40 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e0f40 | 19 |
| expr_39 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e0f40 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0f40 | 21 |
| expr_43 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e0f40 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001af, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5e0f44 | 23 |
| expr_47 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0f44 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0f44 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e0f44 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e0f48 | 27 |
| expr_55 | ExprNode | (unique, 0x7e200, 4) (unique, 0x100002c1, 4), (const, 0x80, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e0f48 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e0f48 | 29 |
| expr_59 | ExprNode | (unique, 0x100002c1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5e0f54 | 30 |
| expr_61 | ExprNode | None (ram, 0x5e0f58, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e0f54 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0f54 | 32 |
| expr_65 | ExprNode | (unique, 0x100002b9, 4) (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0f58 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e0f58 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (unique, 0x100002b9, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0f5c | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e0f5c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e0f60 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e0f60 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e0f64 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e0f64 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | store | 0x5e0f68 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | store | 0x5e0f68 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e0f68 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e0f68 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e0f68 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e0f68 | 46 |
| expr_93 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e0f68 | 47 |
| expr_95 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e0f68 | 48 |
| expr_97 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5e0f6c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e0f6c | 50 |
| expr_101 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e0f6c | 51 |
| expr_103 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e0f6c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e0f70 | 53 |
| expr_107 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002c5, 4), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e0f70 | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e0f70 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5e0f70 | 56 |
| expr_113 | ExprNode | None (ram, 0x5e1020, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e0f70 | 57 |
| expr_115 | ExprNode | (unique, 0x100002c5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5e0f74 | 58 |
| expr_117 | ExprNode | None (ram, 0x5e1020, 1), (register, 0x4008, 1) | — | — |
| stmt_118 | StmtNode | load | 0x5e0f78 | 59 |
| expr_119 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e0f78 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e0f7c | 61 |
| expr_123 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002c9, 4), (const, 0x6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e0f7c | 62 |
| expr_125 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e0f7c | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5e0f7c | 64 |
| expr_129 | ExprNode | None (ram, 0x5e0f98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e0f7c | 65 |
| expr_131 | ExprNode | (unique, 0x100002c9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5e0f80 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e0f80 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e0f80 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e0f80 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e0f84 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5e0f88 | 71 |
| expr_143 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_144 | StmtNode | assignment | 0x5e0f88 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e0f88 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e0f88 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e0f88 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e0f88 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x95, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e0f88 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | load | 0x5e0f8c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e0f8c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5e0f98 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e0f98 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5e0f9c | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e0f9c | 83 |
| expr_167 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e0f9c | 84 |
| expr_169 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e0f9c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e0fa4 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e0fa8 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e0fac | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e0fb0 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e0fb4 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e0fb4 | 91 |
| expr_183 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e0fb8 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e0fbc | 93 |
| expr_187 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002cd, 4), (const, 0x5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e0fbc | 94 |
| expr_189 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e0fbc | 95 |
| expr_191 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5e0fbc | 96 |
| expr_193 | ExprNode | None (ram, 0x5e0fc8, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e0fbc | 97 |
| expr_195 | ExprNode | (unique, 0x1000018a, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e0fbc | 98 |
| expr_197 | ExprNode | (unique, 0x1000018e, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e0fbc | 99 |
| expr_199 | ExprNode | (unique, 0x10000192, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e0fbc | 100 |
| expr_201 | ExprNode | (unique, 0x10000196, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e0fbc | 101 |
| expr_203 | ExprNode | (unique, 0x1000019b, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e0fbc | 102 |
| expr_205 | ExprNode | (unique, 0x1000019f, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e0fbc | 103 |
| expr_207 | ExprNode | (unique, 0x100001a3, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e0fbc | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e0fbc | 105 |
| expr_211 | ExprNode | (unique, 0x100002cd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e0fc0 | 106 |
| expr_213 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e0fc4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e0fc8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x10000196, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e0fc8 | 109 |
| expr_219 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x50a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e0fc8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (unique, 0x100... | — | — |
| stmt_222 | StmtNode | assignment | 0x5e0fcc | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e0fd0 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (unique, 0x1000018a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e0fd8 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x5e0fe4 | 114 |
| expr_229 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e0fe4 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e0fe4 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e0fe4 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e0fe4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xbd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e0fe4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e0fe4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xbd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e0fe4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100001a3, 4), (const, 0xbd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e0fe4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000019f, 4), (const, 0xbd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e0fe4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e0fec | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (unique, 0x10000192, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e0ff0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e0ff4 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e0ff8 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | load | 0x5e1004 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5e1004 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e1004 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e1004 | 131 |
| expr_263 | ExprNode | (unique, 0x10000132, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e1004 | 132 |
| expr_265 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e1004 | 133 |
| expr_267 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e1004 | 134 |
| expr_269 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e1004 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000021f, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x5e1008 | 136 |
| expr_273 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e1008 | 137 |
| expr_275 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e1008 | 138 |
| expr_277 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e1008 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022f, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e100c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e1010 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e1014 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_286 | StmtNode | store | 0x5e1018 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | store | 0x5e1018 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e1018 | 145 |
| expr_291 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e1018 | 146 |
| expr_293 | ExprNode | (unique, 0x10000162, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e1018 | 147 |
| expr_295 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e1018 | 148 |
| expr_297 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e1018 | 149 |
| expr_299 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e1018 | 150 |
| expr_301 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000247, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | store | 0x5e101c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e101c | 152 |
| expr_305 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e101c | 153 |
| expr_307 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e101c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000257, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | return | 0x5e1034 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0f00 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5e0f00 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e0f00 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e0f00 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x5e0f00 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x5e0f00 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x5e0f00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 7 | 0x5e0f24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5e0f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 9 | 0x5e0f34 | (unique, 0x24300, 4) = int_and((unique, 0x100002bd, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x100002bd, 4), (const, 0x60, 4) | inferred |
| 10 | 0x5e0f34 | (unique, 0x100002bd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002bd, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x5e0f38 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5e0f38 | if ((unique, 0x31300, 1)) goto (ram, 0x5e0f70, 1) |  | (ram, 0x5e0f70, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x5e0f3c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5e0f3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 15 | 0x5e0f40 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 16 | 0x5e0f40 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x5e0f40 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 18 | 0x5e0f40 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5e0f40 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 20 | 0x5e0f40 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e0f40 | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5e0f40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001af, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5e0f44 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5e0f44 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 25 | 0x5e0f44 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5e0f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5e0f48 | (unique, 0x7e200, 4) = int_and((unique, 0x100002c1, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x100002c1, 4), (const, 0x80, 4) | inferred |
| 28 | 0x5e0f48 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x5e0f48 | (unique, 0x100002c1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002c1, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x5e0f54 | if ((register, 0x108, 1)) goto (ram, 0x5e0f58, 1) |  | (ram, 0x5e0f58, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5e0f54 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x5e0f54 | (unique, 0x100002b9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002b9, 4) | (register, 0x5040, 4) | inferred |
| 33 | 0x5e0f58 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x5e0f58 | (register, 0x5040, 4) = phi((unique, 0x100002b9, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100002b9, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x5e0f5c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x5e0f5c | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x5e0f60 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x5e0f60 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x5e0f64 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x5e0f64 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x5e0f68 | *((unique, 0x100001cf, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x5000, 4) | exact |
| 42 | 0x5e0f68 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 43 | 0x5e0f68 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 44 | 0x5e0f68 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5e0f68 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 46 | 0x5e0f68 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e0f68 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5e0f68 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5e0f6c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 50 | 0x5e0f6c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 51 | 0x5e0f6c | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5e0f6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5e0f70 | (unique, 0x30900, 4) = int_right((unique, 0x100002c5, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x100002c5, 4), (const, 0x4, 4) | inferred |
| 54 | 0x5e0f70 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 55 | 0x5e0f70 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x5e0f70 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1020, 1) |  | (ram, 0x5e1020, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x5e0f70 | (unique, 0x100002c5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002c5, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x5e0f74 | if ((register, 0x4008, 1)) goto (ram, 0x5e1020, 1) |  | (ram, 0x5e1020, 1), (register, 0x4008, 1) | inferred |
| 59 | 0x5e0f78 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5e0f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 61 | 0x5e0f7c | (unique, 0x30900, 4) = int_right((unique, 0x100002c9, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x100002c9, 4), (const, 0x6, 4) | inferred |
| 62 | 0x5e0f7c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 63 | 0x5e0f7c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5e0f7c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e0f98, 1) |  | (ram, 0x5e0f98, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x5e0f7c | (unique, 0x100002c9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002c9, 4) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x5e0f80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5e0f80 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5e0f80 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5e0f80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x18, 8) | inferred |
| 70 | 0x5e0f84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 71 | 0x5e0f88 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x5e0f88 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 73 | 0x5e0f88 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 74 | 0x5e0f88 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 75 | 0x5e0f88 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x95, 4) | inferred |
| 76 | 0x5e0f88 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x95, 4) | inferred |
| 77 | 0x5e0f88 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x95, 4) | inferred |
| 78 | 0x5e0f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x5e0f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 80 | 0x5e0f98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x5e0f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 82 | 0x5e0f9c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x5e0f9c | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 84 | 0x5e0f9c | (unique, 0x10000207, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5e0f9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 86 | 0x5e0fa4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x5e0fa8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 88 | 0x5e0fac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 89 | 0x5e0fb0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x5e0fb4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 91 | 0x5e0fb4 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x5e0fb8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x5e0fbc | (unique, 0x30900, 4) = int_right((unique, 0x100002cd, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x100002cd, 4), (const, 0x5, 4) | inferred |
| 94 | 0x5e0fbc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 95 | 0x5e0fbc | (unique, 0x1000019a, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000019a, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x5e0fbc | if ((unique, 0x1000019a, 1)) goto (ram, 0x5e0fc8, 1) |  | (ram, 0x5e0fc8, 1), (unique, 0x1000019a, 1) | inferred |
| 97 | 0x5e0fbc | (unique, 0x1000018a, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x1000018a, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 98 | 0x5e0fbc | (unique, 0x1000018e, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x1000018e, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x5e0fbc | (unique, 0x10000192, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x10000192, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 100 | 0x5e0fbc | (unique, 0x10000196, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000196, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x5e0fbc | (unique, 0x1000019b, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000019b, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 102 | 0x5e0fbc | (unique, 0x1000019f, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000019f, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 103 | 0x5e0fbc | (unique, 0x100001a3, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x100001a3, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 104 | 0x5e0fbc | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x5e0fbc | (unique, 0x100002cd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002cd, 4) | (unique, 0x48f00, 4) | inferred |
| 106 | 0x5e0fc0 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x5e0fc4 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x5e0fc8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000196, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x10000196, 4) | inferred |
| 109 | 0x5e0fc8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x50a0, 4) | inferred |
| 110 | 0x5e0fc8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x1000019b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x1000019b, 4) | inferred |
| 111 | 0x5e0fcc | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x1000018e, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x1000018e, 4) | inferred |
| 112 | 0x5e0fd0 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (unique, 0x1000018a, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x1000018a, 4) | inferred |
| 113 | 0x5e0fd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 114 | 0x5e0fe4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x5e0fe4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 116 | 0x5e0fe4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 117 | 0x5e0fe4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 118 | 0x5e0fe4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xbd, 4) | inferred |
| 119 | 0x5e0fe4 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0xbd, 4) | inferred |
| 120 | 0x5e0fe4 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xbd, 4) | inferred |
| 121 | 0x5e0fe4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100001a3, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100001a3, 4), (const, 0xbd, 4) | inferred |
| 122 | 0x5e0fe4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000019f, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000019f, 4), (const, 0xbd, 4) | inferred |
| 123 | 0x5e0fe4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4) | inferred |
| 124 | 0x5e0fec | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (unique, 0x10000192, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (unique, 0x10000192, 4) | inferred |
| 125 | 0x5e0ff0 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x5e0ff4 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x5e0ff8 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x5e1004 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 129 | 0x5e1004 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x5e1004 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 131 | 0x5e1004 | (unique, 0x10000132, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5e1004 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 133 | 0x5e1004 | (unique, 0x10000217, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5e1004 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5e1004 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000021f, 8), (const, 0x4, 8) | inferred |
| 136 | 0x5e1008 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x5e1008 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 138 | 0x5e1008 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5e1008 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022f, 8), (const, 0x8, 8) | inferred |
| 140 | 0x5e100c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 141 | 0x5e1010 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x5e1014 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 143 | 0x5e1018 | *((unique, 0x1000023f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x5000, 4) | exact |
| 144 | 0x5e1018 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 145 | 0x5e1018 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 146 | 0x5e1018 | (unique, 0x10000162, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5e1018 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 148 | 0x5e1018 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5e1018 | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5e1018 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000247, 8), (const, 0x4, 8) | inferred |
| 151 | 0x5e101c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 152 | 0x5e101c | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 153 | 0x5e101c | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5e101c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5e1034 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0f00\n0x5e0f38"]
    BB1["Block 1\n0x5e0f3c\n0x5e0f54"]
    BB2["Block 2\n0x5e0f54\n0x5e0f54"]
    BB3["Block 3\n0x5e0f58\n0x5e0f6c"]
    BB4["Block 4\n0x5e0f70\n0x5e0f70"]
    BB5["Block 5\n0x5e0f74\n0x5e0f74"]
    BB6["Block 6\n0x5e0f78\n0x5e0f7c"]
    BB7["Block 7\n0x5e0f98\n0x5e0fbc"]
    BB8["Block 8\n0x5e0f80\n0x5e0f90"]
    BB9["Block 9\n0x5e0fbc\n0x5e0fbc"]
    BB10["Block 10\n0x5e0fc0\n0x5e0fc4"]
    BB11["Block 11\n0x5e0fc8\n0x5e101c"]
    BB12["Block 12\n0x5e1020\n0x5e1034"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0f00 | 0x5e0f38 | 0 | 2 |
| 1 | 0x5e0f3c | 0x5e0f54 | 1 | 2 |
| 2 | 0x5e0f54 | 0x5e0f54 | 1 | 1 |
| 3 | 0x5e0f58 | 0x5e0f6c | 2 | 1 |
| 4 | 0x5e0f70 | 0x5e0f70 | 2 | 2 |
| 5 | 0x5e0f74 | 0x5e0f74 | 1 | 2 |
| 6 | 0x5e0f78 | 0x5e0f7c | 1 | 2 |
| 7 | 0x5e0f98 | 0x5e0fbc | 1 | 1 |
| 8 | 0x5e0f80 | 0x5e0f90 | 1 | 1 |
| 9 | 0x5e0fbc | 0x5e0fbc | 2 | 2 |
| 10 | 0x5e0fc0 | 0x5e0fc4 | 1 | 1 |
| 11 | 0x5e0fc8 | 0x5e101c | 2 | 1 |
| 12 | 0x5e1020 | 0x5e1034 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0f00\n0x5e0f3b"]
    BB1["Block 1\n0x5e0f3c\n0x5e0f6f"]
    BB2["Block 2\n0x5e0f70\n0x5e0f73"]
    BB3["Block 3\n0x5e0f74\n0x5e0f77"]
    BB4["Block 4\n0x5e0f78\n0x5e0f7f"]
    BB5["Block 5\n0x5e0f80\n0x5e0f93"]
    BB6["Block 6\n0x5e0f94\n0x5e0f97"]
    BB7["Block 7\n0x5e0f98\n0x5e0fbf"]
    BB8["Block 8\n0x5e0fc0\n0x5e0fc7"]
    BB9["Block 9\n0x5e0fc8\n0x5e101f"]
    BB10["Block 10\n0x5e1020\n0x5e1037"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0f00 | 0x5e0f3b | 15 |
| 1 | 0x5e0f3c | 0x5e0f6f | 13 |
| 2 | 0x5e0f70 | 0x5e0f73 | 1 |
| 3 | 0x5e0f74 | 0x5e0f77 | 1 |
| 4 | 0x5e0f78 | 0x5e0f7f | 2 |
| 5 | 0x5e0f80 | 0x5e0f93 | 5 |
| 6 | 0x5e0f94 | 0x5e0f97 | 1 |
| 7 | 0x5e0f98 | 0x5e0fbf | 10 |
| 8 | 0x5e0fc0 | 0x5e0fc7 | 2 |
| 9 | 0x5e0fc8 | 0x5e101f | 22 |
| 10 | 0x5e1020 | 0x5e1037 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecForce | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bValidTorque | bool |
| parameter | vecOffset | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x1000023f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyForce["ApplyForce"]
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ApplyForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyForce
    ApplyCollisionAlt_caller["ApplyCollisionAlt"]
    ApplyCollisionAlt_caller --> ApplyForce
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> ApplyForce
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> ApplyForce
    ApplySpringDampening_caller["ApplySpringDampening"]
    ApplySpringDampening_caller --> ApplyForce
    ApplyForce_caller["ApplyForce"]
    ApplyForce_caller --> ApplyForce
    ApplySpringDampeningOld_caller["ApplySpringDampeningOld"]
    ApplySpringDampeningOld_caller --> ApplyForce
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> ApplyForce
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ApplyForce
    ApplyGravity_caller["ApplyGravity"]
    ApplyGravity_caller --> ApplyForce
    ApplySpringCollisionAlt_caller["ApplySpringCollisionAlt"]
    ApplySpringCollisionAlt_caller --> ApplyForce
    ApplySpringCollision_caller["ApplySpringCollision"]
    ApplySpringCollision_caller --> ApplyForce
    Multiply3x3_callee["Multiply3x3"]
    ApplyForce -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyForce -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` |
| `ProcessControl` | `CPhysical` | `0x5e2494` |
| `ApplyCollisionAlt` | `CPhysical` | `0x5e7108` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `ApplySpringDampening` | `CPhysical` | `0x5e8f4c` |
| `ApplyForce` | `CPhysical` | `0x32c2f0` |
| `ApplySpringDampeningOld` | `CPhysical` | `0x5e9120` |
| `ApplyCollision` | `CPhysical` | `0x5e5598` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ApplyGravity` | `CPhysical` | `0x5e1e74` |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x5e8e7c` |
| `ApplySpringCollision` | `CPhysical` | `0x5e8df4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e0f88` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e0fe4` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947228` | — | — | DATA | No | Yes |
| `0x32c2fc` | CPhysical::ApplyForce | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878db8` | — | — | INDIRECTION | No | Yes |
| `0x8d1790` | — | — | DATA | No | Yes |
| `0x5e25c8` | CPhysical::ProcessControl | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5e10` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6354` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6634` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6988` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6a04` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7100` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e570c` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7550` | CPhysical::ApplyCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7a0c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7d7c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7fc8` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e86a0` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e871c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8970` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8b0c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8e6c` | CPhysical::ApplySpringCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8f3c` | CPhysical::ApplySpringCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e90fc` | CPhysical::ApplySpringDampening | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e922c` | CPhysical::ApplySpringDampeningOld | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea75c` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea7e8` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1f30` | CPhysical::ApplyGravity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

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
