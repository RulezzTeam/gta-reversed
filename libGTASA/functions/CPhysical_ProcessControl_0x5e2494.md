# Function: `ProcessControl`

> **Qualified Name:** `CPhysical::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2494` |
| **Signature** | `void ProcessControl(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x5e2494` .. `0x5e25df` |

## Function Metadata

**Comment:**

Physical.cpp:1021
DWARF DIE: a2a168
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e2494
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ProcessControl(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ApplyFriction @ 0x5e1f34 | CPhysical
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * CALLEE: ApplyAirResistance @ 0x5e2104 | CPhysical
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
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CPhysical * | CPhysical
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:1021
   DWARF DIE: a2a168
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CPhysical * this) */

void __thiscall CPhysical::ProcessControl(CPhysical *this)

{
  CPhysicalFlags CVar1;
  CEntityInfo CVar2;
  undefined1[12] auVar3 [12];
  float fVar4;
  float fVar5;
  CVector vecOffset;
  
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  CVar2 = (this->super_CEntity).m_info;
  if (((byte)CVar2 & 7) != 3) {
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags & 0xfffffeff);
  }
                    /* Begin: inline void SetHasHitWall(CEntity * this, bool bHitWall) */
  (this->super_CEntity).m_nFlags =
       (CFlags)((ulong)(this->super_CEntity).m_nFlags & 0xffffffffffffef97);
  if (((byte)CVar2 & 0xf8) != 0x10) {
                    /* Begin: inline void FlushDamagedPieceRecord(CPhysical * this) */
    this->m_nNoOfCollisionRecords = '\0';
    this->m_nDamagedPieceType = 0;
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags & 0xbffffdff);
    this->m_fDamageImpulseMagnitude = 0.0;
    if (this->m_pDamageEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->m_pDamageEntity,&this->m_pDamageEntity);
    }
    this->m_pDamageEntity = (CEntity *)0x0;
    ApplyFriction(this);
    CVar1 = this->m_nPhysicalFlags;
    if ((this->m_pAttachToEntity == (CEntity *)0x0) || (((uint)CVar1 >> 6 & 1) != 0)) {
                    /* Begin: inline void ApplyGravity(CPhysical * this) */
      if (((uint)CVar1 & 0x22) == 2) {
        if (((uint)CVar1 >> 6 & 1) == 0) {
          if (((ulong)(this->super_CEntity).m_nFlags & 1) != 0) {
                    /* Begin: inline float GetTimeStep(void) */
            (this->m_vecMoveSpeed).super_RwV3d.z =
                 (this->m_vecMoveSpeed).super_RwV3d.z + CTimer::ms_fTimeStep * -0.008;
          }
        }
        else {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: CVector vecPos@[???]
                       Begin: inline float GetTimeStep(void) */
          fVar5 = this->m_fMass;
          fVar4 = CTimer::ms_fTimeStep * -0.008;
          vecOffset = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
          auVar3._4_8_ = 0;
          auVar3._0_4_ = fVar4 * fVar5;
          ApplyForce(this,(CVector)(auVar3 << 0x40),vecOffset,true);
        }
      }
      ApplyAirResistance(this);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e24a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e24a8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e24a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e24ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001db, 1), (const, 0x7, 1)` | Bitwise AND |
| 4 | `0x5e24ac` | **CAST** | `(unique, 0x100001db, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x5e24b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 6 | `0x5e24b4` | **CBRANCH** | `` | `(ram, 0x5e24c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5e24b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5e24b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e24bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100001dc, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 10 | `0x5e24bc` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x5e24c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001e0, 4)` | Store value to memory address |
| 12 | `0x5e24c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5e24c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e24c0` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 15 | `0x5e24c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5e24c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5e24c4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e24c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e24cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001e4, 1), (const, 0xf8, 1)` | Bitwise AND |
| 20 | `0x5e24cc` | **CAST** | `(unique, 0x100001e4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x5e24d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 22 | `0x5e24d4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100001e5, 8), (const, 0xffffffffffffef97, 8)` | Bitwise AND |
| 23 | `0x5e24d4` | **CAST** | `(unique, 0x100001e5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 24 | `0x5e24d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ed, 8)` | Store value to memory address |
| 25 | `0x5e24d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5e24d8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e24d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e24d8` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 29 | `0x5e24dc` | **CBRANCH** | `` | `(ram, 0x5e252c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5e24e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5e24e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5e24e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5e24e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e24f0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100001f5, 4), (const, 0xbffffdff, 4)` | Bitwise AND |
| 35 | `0x5e24f0` | **CAST** | `(unique, 0x100001f5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x5e24f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x5e24f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5e24f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e24f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x5e24f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5e24f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e24fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f9, 4)` | Store value to memory address |
| 43 | `0x5e24fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5e24fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e24fc` | **CAST** | `(unique, 0x100001f9, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 46 | `0x5e2500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x5e2500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5e2500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e2504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5e2504` | **CBRANCH** | `` | `(ram, 0x5e2510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5e2508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e250c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x5e250c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5e2510` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5e2514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x5e2514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5e2514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e2518` | **CALL** | `` | `(ram, 0x5e1f34, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x5e2518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5e251c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x5e251c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e2520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5e2520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e2524` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x5e2524` | **CBRANCH** | `` | `(ram, 0x5e253c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5e2528` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001fd, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x5e2528` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 68 | `0x5e2528` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x5e2528` | **CBRANCH** | `` | `(ram, 0x5e253c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5e2528` | **CAST** | `(unique, 0x100001fd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 71 | `0x5e252c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5e2538` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x5e2538` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 74 | `0x5e2540` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000201, 4), (const, 0x22, 4)` | Bitwise AND |
| 75 | `0x5e2540` | **CAST** | `(unique, 0x10000201, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 76 | `0x5e2544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 77 | `0x5e2548` | **CBRANCH** | `` | `(ram, 0x5e25cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5e254c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000205, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x5e254c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 80 | `0x5e254c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x5e254c` | **CBRANCH** | `` | `(ram, 0x5e257c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5e254c` | **CAST** | `(unique, 0x10000205, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 83 | `0x5e2550` | **LOAD** | `(unique, 0x100001d3, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x5e2550` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e2550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e2554` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000079, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x5e2554` | **CBRANCH** | `` | `(ram, 0x5e25cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5e2554` | **INT_AND** | `(unique, 0x10000079, 1)` | `(unique, 0x10000215, 8), (const, 0x1, 8)` | Bitwise AND |
| 89 | `0x5e2554` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 90 | `0x5e2564` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x5e2564` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e2564` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e2564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e2570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc03126f, 4)` | Floating-point multiplication |
| 95 | `0x5e2570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x5e2574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x5e2574` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5e2574` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e2574` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5e2574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e2578` | **BRANCH** | `` | `(ram, 0x5e25cc, 1)` | Unconditional jump to target address |
| 102 | `0x5e258c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x5e258c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e2594` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x5e2594` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e2594` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5e2594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e2598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e259c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc03126f, 4)` | Floating-point multiplication |
| 110 | `0x5e25a0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 111 | `0x5e25a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 112 | `0x5e25a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5e25c8` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (unique, 0x10000209, 12), ...` | Direct function call |
| 114 | `0x5e25c8` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x1000007a, 12), (const, 0x40, 4)` | Left bit shift |
| 115 | `0x5e25c8` | **PIECE** | `(unique, 0x1000007a, 12)` | `(unique, 0x1000007e, 8), (unique, 0x1000007a, 4)` | Concatenate two values into a larger one |
| 116 | `0x5e25c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5e25c8` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x5e25c8` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 119 | `0x5e25c8` | **CAST** | `(unique, 0x10000209, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 120 | `0x5e25cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5e25dc` | **CALL** | `` | `(ram, 0x5e2104, 8), (register, 0x4000, 8)` | Direct function call |
| 122 | `0x5e25dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x5e25dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5e25dc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 104 | 890 | 786 |
| auVar3 | (unique, 0x1000007a, 12) | ? | — | 286 | 777 | 491 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 19 | 883 | 864 |
| this | (register, 0x4000, 8) | ? | — | 100 | 864 | 764 |
| fVar5 | (register, 0x5040, 4) | ? | — | 212 | 237 | 25 |
| fVar4 | (register, 0x5000, 4) | ? | — | 232 | 237 | 5 |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 243 | 271 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 39

## Decompiler AST

Nodes: 265 | Edges: 264

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e2494 | — |
| block_1 | BlockNode | B1 | 0x5e24b8 | — |
| block_2 | BlockNode | B2 | 0x5e24c4 | — |
| block_3 | BlockNode | B3 | 0x5e24e0 | — |
| block_4 | BlockNode | B4 | 0x5e2508 | — |
| block_5 | BlockNode | B5 | 0x5e2510 | — |
| block_6 | BlockNode | B6 | 0x5e2528 | — |
| block_7 | BlockNode | B7 | 0x5e253c | — |
| block_8 | BlockNode | B8 | 0x5e254c | — |
| block_9 | BlockNode | B9 | 0x5e257c | — |
| block_10 | BlockNode | B10 | 0x5e2550 | — |
| block_11 | BlockNode | B11 | 0x5e2558 | — |
| block_12 | BlockNode | B12 | 0x5e25cc | — |
| block_13 | BlockNode | B13 | 0x5e252c | — |
| stmt_0 | StmtNode | load | 0x5e24a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e24a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e24a8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e24ac | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001db, 1), (const, 0x7, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e24ac | 4 |
| expr_9 | ExprNode | (unique, 0x100001db, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e24b0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5e24b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x5e24c4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5e24b8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e24b8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e24bc | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x100001dc, 4), (const, 0xfffffeff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e24bc | 10 |
| expr_21 | ExprNode | (unique, 0x100001dc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5e24c0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001e0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e24c0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e24c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e24c0 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e0, 4) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | load | 0x5e24c4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e24c4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e24c4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e24c4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e24cc | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001e4, 1), (const, 0xf8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e24cc | 20 |
| expr_41 | ExprNode | (unique, 0x100001e4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e24d0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e24d4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x100001e5, 8), (const, 0xffffffffffffef97, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e24d4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5e24d8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e24d8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e24d8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e24d8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e24d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5e24dc | 29 |
| expr_59 | ExprNode | None (ram, 0x5e252c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5e24e0 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e24e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5e24e4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e24e4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e24f0 | 34 |
| expr_69 | ExprNode | (unique, 0x24900, 4) (unique, 0x100001f5, 4), (const, 0xbffffdff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e24f0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001f5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x5e24f4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e24f4 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e24f4 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5e24f8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e24f8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e24f8 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5e24fc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e24fc | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e24fc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e24fc | 45 |
| expr_91 | ExprNode | (unique, 0x100001f9, 4) (unique, 0x24900, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5e2500 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e2500 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e2500 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e2504 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5e2504 | 50 |
| expr_101 | ExprNode | None (ram, 0x5e2510, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e2508 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5e250c | 52 |
| expr_105 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e250c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e2510 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5e2514 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e2514 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e2514 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5e2518 | 58 |
| expr_117 | ExprNode | None (ram, 0x5e1f34, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e2518 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x64, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5e251c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e251c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5e2520 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e2520 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e2524 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5e2524 | 65 |
| expr_131 | ExprNode | None (ram, 0x5e253c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e2528 | 66 |
| expr_133 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001fd, 4), (const, 0x6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e2528 | 67 |
| expr_135 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e2528 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5e2528 | 69 |
| expr_139 | ExprNode | None (ram, 0x5e253c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e2528 | 70 |
| expr_141 | ExprNode | (unique, 0x100001fd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e252c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_144 | StmtNode | return | 0x5e2538 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e2538 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e2540 | 74 |
| expr_149 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000201, 4), (const, 0x22, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e2540 | 75 |
| expr_151 | ExprNode | (unique, 0x10000201, 4) (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e2544 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5e2548 | 77 |
| expr_155 | ExprNode | None (ram, 0x5e25cc, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e254c | 78 |
| expr_157 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000205, 4), (const, 0x6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e254c | 79 |
| expr_159 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e254c | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x5e254c | 81 |
| expr_163 | ExprNode | None (ram, 0x5e257c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e254c | 82 |
| expr_165 | ExprNode | (unique, 0x10000205, 4) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | load | 0x5e2550 | 83 |
| expr_167 | ExprNode | (unique, 0x100001d3, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e2550 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e2550 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011b, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e2554 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000079, 1), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x5e2554 | 87 |
| expr_175 | ExprNode | None (ram, 0x5e25cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e2554 | 88 |
| expr_177 | ExprNode | (unique, 0x10000079, 1) (unique, 0x10000215, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e2554 | 89 |
| expr_179 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5e2564 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e2564 | 91 |
| expr_183 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e2564 | 92 |
| expr_185 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e2564 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e2570 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xbc03126f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e2570 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x5e2574 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e2574 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e2574 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e2574 | 99 |
| expr_199 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e2574 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5e2578 | 101 |
| expr_203 | ExprNode | None (ram, 0x5e25cc, 1) | — | — |
| stmt_204 | StmtNode | load | 0x5e258c | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e258c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5e2594 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e2594 | 105 |
| expr_211 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e2594 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e2594 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e2598 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e259c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0xbc03126f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e25a0 | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | call | 0x5e25a4 | 111 |
| expr_223 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_224 | StmtNode | assignment | 0x5e25a4 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf3, 4) | — | — |
| stmt_226 | StmtNode | call | 0x5e25c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x5e0f00, 8), (register, 0x4000, 8), (unique, 0x10000209, 12), (VA... | — | — |
| stmt_228 | StmtNode | assignment | 0x5e25c8 | 114 |
| expr_229 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x1000007a, 12), (const, 0x40, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e25c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000007a, 12) (unique, 0x1000007e, 8), (unique, 0x1000007a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e25c8 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e25c8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e25c8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000007a, 4) (register, 0x5100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e25c8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000209, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e25cc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_242 | StmtNode | call | 0x5e25dc | 121 |
| expr_243 | ExprNode | None (ram, 0x5e2104, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | return | 0x5e25dc | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e25dc | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e25dc | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e24a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e24a8 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5e24a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x5e24ac | (unique, 0x24300, 1) = int_and((unique, 0x100001db, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001db, 1), (const, 0x7, 1) | inferred |
| 4 | 0x5e24ac | (unique, 0x100001db, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001db, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x5e24b0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 6 | 0x5e24b4 | if ((register, 0x108, 1)) goto (ram, 0x5e24c4, 1) |  | (ram, 0x5e24c4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5e24b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5e24b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 9 | 0x5e24bc | (unique, 0x24300, 4) = int_and((unique, 0x100001dc, 4), (const, 0xfffffeff, 4)) | (unique, 0x24300, 4) | (unique, 0x100001dc, 4), (const, 0xfffffeff, 4) | inferred |
| 10 | 0x5e24bc | (unique, 0x100001dc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001dc, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x5e24c0 | *((unique, 0xc000, 8)) = (unique, 0x100001e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001e0, 4) | exact |
| 12 | 0x5e24c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28, 4) | inferred |
| 13 | 0x5e24c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 14 | 0x5e24c0 | (unique, 0x100001e0, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100001e0, 4) | (unique, 0x24300, 4) | inferred |
| 15 | 0x5e24c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5e24c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 17 | 0x5e24c4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e24c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x28, 8) | inferred |
| 19 | 0x5e24cc | (unique, 0x24300, 1) = int_and((unique, 0x100001e4, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100001e4, 1), (const, 0xf8, 1) | inferred |
| 20 | 0x5e24cc | (unique, 0x100001e4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001e4, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x5e24d0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 22 | 0x5e24d4 | (register, 0x4048, 8) = int_and((unique, 0x100001e5, 8), (const, 0xffffffffffffef97, 8)) | (register, 0x4048, 8) | (unique, 0x100001e5, 8), (const, 0xffffffffffffef97, 8) | inferred |
| 23 | 0x5e24d4 | (unique, 0x100001e5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001e5, 8) | (register, 0x4048, 8) | inferred |
| 24 | 0x5e24d8 | *((unique, 0xc200, 8)) = (unique, 0x100001ed, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ed, 8) | exact |
| 25 | 0x5e24d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x5e24d8 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5e24d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x28, 8) | inferred |
| 28 | 0x5e24d8 | (unique, 0x100001ed, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ed, 8) | (register, 0x4048, 8) | inferred |
| 29 | 0x5e24dc | if ((register, 0x108, 1)) goto (ram, 0x5e252c, 1) |  | (ram, 0x5e252c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5e24e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5e24e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 32 | 0x5e24e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5e24e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 34 | 0x5e24f0 | (unique, 0x24900, 4) = int_and((unique, 0x100001f5, 4), (const, 0xbffffdff, 4)) | (unique, 0x24900, 4) | (unique, 0x100001f5, 4), (const, 0xbffffdff, 4) | inferred |
| 35 | 0x5e24f0 | (unique, 0x100001f5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001f5, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x5e24f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x5e24f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a, 4) | inferred |
| 38 | 0x5e24f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 39 | 0x5e24f8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 40 | 0x5e24f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4e, 4) | inferred |
| 41 | 0x5e24f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 42 | 0x5e24fc | *((unique, 0xc000, 8)) = (unique, 0x100001f9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f9, 4) | exact |
| 43 | 0x5e24fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 44 | 0x5e24fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 45 | 0x5e24fc | (unique, 0x100001f9, 4) = cast((unique, 0x24900, 4)) | (unique, 0x100001f9, 4) | (unique, 0x24900, 4) | inferred |
| 46 | 0x5e2500 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 47 | 0x5e2500 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x53, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x53, 4) | inferred |
| 48 | 0x5e2500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 49 | 0x5e2504 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5e2504 | if ((unique, 0x31600, 1)) goto (ram, 0x5e2510, 1) |  | (ram, 0x5e2510, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x5e2508 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 52 | 0x5e250c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x5e250c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e, 4) | inferred |
| 54 | 0x5e2510 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 55 | 0x5e2514 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 56 | 0x5e2514 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x62, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x62, 4) | inferred |
| 57 | 0x5e2514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 58 | 0x5e2518 | (ram, 0x5e1f34, 8)((register, 0x4000, 8)) |  | (ram, 0x5e1f34, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x5e2518 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 60 | 0x5e251c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x5e251c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 62 | 0x5e2520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5e2520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 64 | 0x5e2524 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e2524 | if ((unique, 0x31600, 1)) goto (ram, 0x5e253c, 1) |  | (ram, 0x5e253c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x5e2528 | (unique, 0x30900, 4) = int_right((unique, 0x100001fd, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x100001fd, 4), (const, 0x6, 4) | inferred |
| 67 | 0x5e2528 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 68 | 0x5e2528 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x5e2528 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e253c, 1) |  | (ram, 0x5e253c, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x5e2528 | (unique, 0x100001fd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001fd, 4) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x5e252c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 72 | 0x5e2538 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x5e2538 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 74 | 0x5e2540 | (unique, 0x24900, 4) = int_and((unique, 0x10000201, 4), (const, 0x22, 4)) | (unique, 0x24900, 4) | (unique, 0x10000201, 4), (const, 0x22, 4) | inferred |
| 75 | 0x5e2540 | (unique, 0x10000201, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000201, 4) | (unique, 0x48f00, 4) | inferred |
| 76 | 0x5e2544 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x2, 4) | inferred |
| 77 | 0x5e2548 | if ((register, 0x108, 1)) goto (ram, 0x5e25cc, 1) |  | (ram, 0x5e25cc, 1), (register, 0x108, 1) | inferred |
| 78 | 0x5e254c | (unique, 0x30900, 4) = int_right((unique, 0x10000205, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x10000205, 4), (const, 0x6, 4) | inferred |
| 79 | 0x5e254c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 80 | 0x5e254c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x5e254c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e257c, 1) |  | (ram, 0x5e257c, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x5e254c | (unique, 0x10000205, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000205, 4) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x5e2550 | (unique, 0x100001d3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d3, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x5e2550 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5e2550 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011b, 8), (const, 0x28, 8) | inferred |
| 86 | 0x5e2554 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000079, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000079, 1), (const, 0x0, 8) | inferred |
| 87 | 0x5e2554 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e25cc, 1) |  | (ram, 0x5e25cc, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x5e2554 | (unique, 0x10000079, 1) = int_and((unique, 0x10000215, 8), (const, 0x1, 8)) | (unique, 0x10000079, 1) | (unique, 0x10000215, 8), (const, 0x1, 8) | inferred |
| 89 | 0x5e2554 | (unique, 0x10000215, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x10000215, 8) | (unique, 0x100001d3, 8) | inferred |
| 90 | 0x5e2564 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x5e2564 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 92 | 0x5e2564 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5e2564 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 94 | 0x5e2570 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbc03126f, 4) | inferred |
| 95 | 0x5e2570 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x5e2574 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 97 | 0x5e2574 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb6, 4) | inferred |
| 98 | 0x5e2574 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 99 | 0x5e2574 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5e2574 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 101 | 0x5e2578 | branch((ram, 0x5e25cc, 1)) |  | (ram, 0x5e25cc, 1) | inferred |
| 102 | 0x5e258c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x5e258c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 104 | 0x5e2594 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x5e2594 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5e2594 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5e2594 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (const, 0x18, 8) | inferred |
| 108 | 0x5e2598 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 109 | 0x5e259c | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbc03126f, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0xbc03126f, 4) | inferred |
| 110 | 0x5e25a0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x5e25a4 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x5e25a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf3, 4) | inferred |
| 113 | 0x5e25c8 | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (unique, 0x10000209, 12), (VARIABLE, 0x0, 12), (const, 0x1, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (unique, 0x10000209, 12)... | inferred |
| 114 | 0x5e25c8 | (VARIABLE, 0x0, 12) = int_left((unique, 0x1000007a, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x1000007a, 12), (const, 0x40, 4) | inferred |
| 115 | 0x5e25c8 | (unique, 0x1000007a, 12) = piece((unique, 0x1000007e, 8), (unique, 0x1000007a, 4)) | (unique, 0x1000007a, 12) | (unique, 0x1000007e, 8), (unique, 0x1000007a, 4) | inferred |
| 116 | 0x5e25c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10f, 4) | inferred |
| 117 | 0x5e25c8 | (unique, 0x1000007e, 8) = copy((const, 0x0, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x5e25c8 | (unique, 0x1000007a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000007a, 4) | (register, 0x5100, 4) | inferred |
| 119 | 0x5e25c8 | (unique, 0x10000209, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000209, 12) | (VARIABLE, 0x0, 12) | inferred |
| 120 | 0x5e25cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 121 | 0x5e25dc | (ram, 0x5e2104, 8)((register, 0x4000, 8)) |  | (ram, 0x5e2104, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x5e25dc | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x5e25dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7, 4) | inferred |
| 124 | 0x5e25dc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2494\n0x5e24b4"]
    BB1["Block 1\n0x5e24b8\n0x5e24c0"]
    BB2["Block 2\n0x5e24c4\n0x5e24dc"]
    BB3["Block 3\n0x5e24e0\n0x5e2504"]
    BB4["Block 4\n0x5e2508\n0x5e250c"]
    BB5["Block 5\n0x5e2510\n0x5e2524"]
    BB6["Block 6\n0x5e2528\n0x5e2528"]
    BB7["Block 7\n0x5e253c\n0x5e2548"]
    BB8["Block 8\n0x5e254c\n0x5e254c"]
    BB9["Block 9\n0x5e257c\n0x5e25c8"]
    BB10["Block 10\n0x5e2550\n0x5e2554"]
    BB11["Block 11\n0x5e2558\n0x5e2578"]
    BB12["Block 12\n0x5e25cc\n0x5e25dc"]
    BB13["Block 13\n0x5e252c\n0x5e2538"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e2494 | 0x5e24b4 | 0 | 2 |
| 1 | 0x5e24b8 | 0x5e24c0 | 1 | 1 |
| 2 | 0x5e24c4 | 0x5e24dc | 2 | 2 |
| 3 | 0x5e24e0 | 0x5e2504 | 1 | 2 |
| 4 | 0x5e2508 | 0x5e250c | 1 | 1 |
| 5 | 0x5e2510 | 0x5e2524 | 2 | 2 |
| 6 | 0x5e2528 | 0x5e2528 | 1 | 2 |
| 7 | 0x5e253c | 0x5e2548 | 2 | 2 |
| 8 | 0x5e254c | 0x5e254c | 1 | 2 |
| 9 | 0x5e257c | 0x5e25c8 | 1 | 1 |
| 10 | 0x5e2550 | 0x5e2554 | 1 | 2 |
| 11 | 0x5e2558 | 0x5e2578 | 1 | 1 |
| 12 | 0x5e25cc | 0x5e25dc | 4 | 0 |
| 13 | 0x5e252c | 0x5e2538 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2494\n0x5e24b7"]
    BB1["Block 1\n0x5e24b8\n0x5e24c3"]
    BB2["Block 2\n0x5e24c4\n0x5e24df"]
    BB3["Block 3\n0x5e24e0\n0x5e2507"]
    BB4["Block 4\n0x5e2508\n0x5e250f"]
    BB5["Block 5\n0x5e2510\n0x5e2527"]
    BB6["Block 6\n0x5e2528\n0x5e252b"]
    BB7["Block 7\n0x5e252c\n0x5e253b"]
    BB8["Block 8\n0x5e253c\n0x5e254b"]
    BB9["Block 9\n0x5e254c\n0x5e254f"]
    BB10["Block 10\n0x5e2550\n0x5e2557"]
    BB11["Block 11\n0x5e2558\n0x5e257b"]
    BB12["Block 12\n0x5e257c\n0x5e25cb"]
    BB13["Block 13\n0x5e25cc\n0x5e25df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e2494 | 0x5e24b7 | 9 |
| 1 | 0x5e24b8 | 0x5e24c3 | 3 |
| 2 | 0x5e24c4 | 0x5e24df | 7 |
| 3 | 0x5e24e0 | 0x5e2507 | 10 |
| 4 | 0x5e2508 | 0x5e250f | 2 |
| 5 | 0x5e2510 | 0x5e2527 | 6 |
| 6 | 0x5e2528 | 0x5e252b | 1 |
| 7 | 0x5e252c | 0x5e253b | 4 |
| 8 | 0x5e253c | 0x5e254b | 4 |
| 9 | 0x5e254c | 0x5e254f | 1 |
| 10 | 0x5e2550 | 0x5e2557 | 2 |
| 11 | 0x5e2558 | 0x5e257b | 9 |
| 12 | 0x5e257c | 0x5e25cb | 20 |
| 13 | 0x5e25cc | 0x5e25df | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x5e1f34, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| call_arg | callee: (ram, 0x5e2104, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessControl -->|"call"| CleanUpOldReference_callee
    ApplyFriction_callee["ApplyFriction"]
    ProcessControl -->|"call"| ApplyFriction_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessControl -->|"call"| Multiply3x3_callee
    ApplyForce_callee["ApplyForce"]
    ProcessControl -->|"call"| ApplyForce_callee
    ApplyAirResistance_callee["ApplyAirResistance"]
    ProcessControl -->|"call"| ApplyAirResistance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPhysical` | `0x32e360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5e250c` | No | Yes | CleanUpOldReference |
| `ApplyFriction` | `CPhysical` | `0x5e1f34` | `0x5e2518` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e25a4` | No | Yes | Multiply3x3 |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e25c8` | No | No |  |
| `ApplyAirResistance` | `CPhysical` | `0x5e2104` | `0x5e25dc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948260` | — | — | DATA | No | Yes |
| `0x32e36c` | CPhysical::ProcessControl | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878e20` | — | — | INDIRECTION | No | Yes |
| `0x8d1980` | — | — | DATA | No | Yes |
| `0x930020` | — | — | DATA | No | Yes |
| `0x93d2d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::ProcessControl | CPhysical | WRITE | Yes | Yes |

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
