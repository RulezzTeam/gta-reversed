# Function: `UnsetIsInSafePosition`

> **Qualified Name:** `CPhysical::UnsetIsInSafePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1e10` |
| **Signature** | `void UnsetIsInSafePosition(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5e1e10` .. `0x5e1e73` |

## Function Metadata

**Comment:**

Physical.cpp:840
DWARF DIE: a29a96
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UnsetIsInSafePosition(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e1e10
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void UnsetIsInSafePosition(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplySpeed @ 0x5e1300 | CPhysical
 * TYPE: CPhysical * | CPhysical
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:840
   DWARF DIE: a29a96
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UnsetIsInSafePosition(CPhysical * this) */

void __thiscall CPhysical::UnsetIsInSafePosition(CPhysical *this)

{
  CFlags CVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  uVar6 = *(undefined8 *)&(this->m_vecMoveSpeed).super_RwV3d.z;
  uVar2 = (this->m_vecMoveSpeed).super_RwV3d.x;
  uVar4 = (this->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar7 = (this->m_vecTurnSpeed).super_RwV3d.y;
  fVar8 = (this->m_vecTurnSpeed).super_RwV3d.z;
  *(ulong *)&(this->m_vecMoveSpeed).super_RwV3d.z =
       CONCAT44(-(float)((ulong)uVar6 >> 0x20),-(float)uVar6);
  (this->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar2;
  (this->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar4;
  (this->m_vecTurnSpeed).super_RwV3d.y = -fVar7;
  (this->m_vecTurnSpeed).super_RwV3d.z = -fVar8;
  ApplySpeed(this);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  uVar6 = *(undefined8 *)&(this->m_vecMoveSpeed).super_RwV3d.z;
  uVar3 = (this->m_vecMoveSpeed).super_RwV3d.x;
  uVar5 = (this->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar7 = (this->m_vecTurnSpeed).super_RwV3d.y;
  fVar8 = (this->m_vecTurnSpeed).super_RwV3d.z;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
  CVar1 = (this->super_CEntity).m_nFlags;
  *(ulong *)&(this->m_vecMoveSpeed).super_RwV3d.z =
       CONCAT44(-(float)((ulong)uVar6 >> 0x20),-(float)uVar6);
  (this->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar3;
  (this->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar5;
  (this->m_vecTurnSpeed).super_RwV3d.y = -fVar7;
  (this->m_vecTurnSpeed).super_RwV3d.z = -fVar8;
  (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar1 & 0xffffffffffffffdf);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e1e20` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 1 | `0x5e1e20` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e1e20` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e1e20` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e1e20` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e1e20` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e1e20` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e1e20` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e1e20` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e1e20` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e1e20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 11 | `0x5e1e20` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 12 | `0x5e1e20` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 13 | `0x5e1e24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x5e1e24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x5e1e24` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e1e24` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e1e24` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e1e24` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e1e24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e1e24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e1e28` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000351, 4)` | Floating-point negation (unary minus) |
| 22 | `0x5e1e28` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10000355, 4)` | Floating-point negation (unary minus) |
| 23 | `0x5e1e28` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 24 | `0x5e1e28` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 25 | `0x5e1e28` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x5e1e28` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100002a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x5e1e28` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 28 | `0x5e1e28` | **INT_RIGHT** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000359, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x5e1e28` | **CAST** | `(unique, 0x10000351, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 30 | `0x5e1e28` | **CAST** | `(unique, 0x10000355, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 31 | `0x5e1e28` | **CAST** | `(unique, 0x10000359, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 32 | `0x5e1e2c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 33 | `0x5e1e30` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 34 | `0x5e1e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (register, 0x5008, 8)` | Store value to memory address |
| 35 | `0x5e1e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x5e1e34` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e1e34` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e1e34` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e1e34` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e1e34` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e1e34` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e1e34` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e1e34` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e1e34` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e1e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x5004, 4)` | Store value to memory address |
| 46 | `0x5e1e34` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 47 | `0x5e1e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 48 | `0x5e1e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 49 | `0x5e1e38` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e1e38` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e1e38` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e1e38` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e1e38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000189, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e1e38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e1e3c` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x5e1e40` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 57 | `0x5e1e40` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e1e40` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e1e40` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e1e40` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e1e40` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e1e40` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e1e40` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e1e40` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e1e40` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e1e40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 67 | `0x5e1e40` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000309, 8)` | Load value from memory address |
| 68 | `0x5e1e40` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 69 | `0x5e1e44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 70 | `0x5e1e44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x5e1e44` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e1e44` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e1e44` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e1e44` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e1e44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e1e44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e1e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x5e1e48` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e1e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5e1e4c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000371, 4)` | Floating-point negation (unary minus) |
| 81 | `0x5e1e4c` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10000375, 4)` | Floating-point negation (unary minus) |
| 82 | `0x5e1e4c` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 83 | `0x5e1e4c` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 84 | `0x5e1e4c` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x5e1e4c` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000311, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x5e1e4c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 87 | `0x5e1e4c` | **INT_RIGHT** | `(unique, 0x10000311, 8)` | `(unique, 0x10000379, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x5e1e4c` | **CAST** | `(unique, 0x10000371, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 89 | `0x5e1e4c` | **CAST** | `(unique, 0x10000375, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 90 | `0x5e1e4c` | **CAST** | `(unique, 0x10000379, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 91 | `0x5e1e50` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 92 | `0x5e1e54` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 93 | `0x5e1e58` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000381, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 94 | `0x5e1e58` | **CAST** | `(unique, 0x10000381, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x5e1e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x5008, 8)` | Store value to memory address |
| 96 | `0x5e1e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e1e5c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e1e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (register, 0x5004, 4)` | Store value to memory address |
| 107 | `0x5e1e5c` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 108 | `0x5e1e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x5e1e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 110 | `0x5e1e60` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e1e60` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5e1e60` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e1e60` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e1e60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5e1e60` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5e1e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000391, 8)` | Store value to memory address |
| 117 | `0x5e1e64` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5e1e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5e1e64` | **CAST** | `(unique, 0x10000391, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 120 | `0x5e1e70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 56 | 281 | 225 |
| uVar4 | (register, 0x5004, 4) | ? | — | 255 | 287 | 32 |
| uVar3 | (register, 0x5000, 4) | ? | — | 273 | 291 | 18 |
| uVar2 | (register, 0x5000, 4) | ? | — | 254 | 286 | 32 |
| CVar1 | (register, 0x4040, 8) | ? | — | 74 | 294 | 220 |
| fVar8 | (register, 0x5040, 4) | ? | — | 28 | 44 | 16 |
| fVar8 | (register, 0x5040, 4) | ? | — | 68 | 86 | 18 |
| fVar7 | (register, 0x5020, 4) | ? | — | 22 | 39 | 17 |
| fVar7 | (register, 0x5020, 4) | ? | — | 62 | 81 | 19 |
| uVar6 | (register, 0x5008, 8) | ? | — | 113 | 288 | 175 |
| uVar6 | (register, 0x5008, 8) | ? | — | 116 | 293 | 177 |
| uVar5 | (register, 0x5004, 4) | ? | — | 274 | 292 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 47

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e1e10 | — |
| stmt_0 | StmtNode | load | 0x5e1e20 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e1e20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e1e20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e1e20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e1e20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e1e20 | 5 |
| expr_11 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e1e20 | 6 |
| expr_13 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e1e20 | 7 |
| expr_15 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e1e20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e1e20 | 9 |
| expr_19 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5e1e20 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5e1e20 | 11 |
| expr_23 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e1e20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000009, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5e1e24 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5e1e24 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e1e24 | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e1e24 | 16 |
| expr_33 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e1e24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e1e24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e1e24 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e1e24 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e1e28 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x10000351, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e1e28 | 22 |
| expr_45 | ExprNode | (register, 0x5004, 4) (unique, 0x10000355, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e1e28 | 23 |
| expr_47 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e1e28 | 24 |
| expr_49 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e1e28 | 25 |
| expr_51 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e1e28 | 26 |
| expr_53 | ExprNode | (register, 0x500c, 4) (unique, 0x100002a9, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e1e28 | 27 |
| expr_55 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e1e28 | 28 |
| expr_57 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000359, 8), (const, 0x20, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e1e28 | 29 |
| expr_59 | ExprNode | (unique, 0x10000351, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e1e28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000355, 4) (register, 0x5004, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e1e28 | 31 |
| expr_63 | ExprNode | (unique, 0x10000359, 8) (register, 0x5008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e1e2c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e1e30 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | store | 0x5e1e34 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (register, 0x5008, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5e1e34 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e1e34 | 36 |
| expr_73 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e1e34 | 37 |
| expr_75 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e1e34 | 38 |
| expr_77 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e1e34 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e1e34 | 40 |
| expr_81 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e1e34 | 41 |
| expr_83 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e1e34 | 42 |
| expr_85 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e1e34 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e1e34 | 44 |
| expr_89 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5e1e34 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x5004, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e1e34 | 46 |
| expr_93 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000019, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5e1e38 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5e1e38 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e1e38 | 49 |
| expr_99 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e1e38 | 50 |
| expr_101 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e1e38 | 51 |
| expr_103 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e1e38 | 52 |
| expr_105 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e1e38 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000189, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e1e38 | 54 |
| expr_109 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x5e1e3c | 55 |
| expr_111 | ExprNode | None (ram, 0x5e1300, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5e1e40 | 56 |
| expr_113 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e1e40 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e1e40 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e1e40 | 59 |
| expr_119 | ExprNode | (unique, 0x10000011, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e1e40 | 60 |
| expr_121 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e1e40 | 61 |
| expr_123 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e1e40 | 62 |
| expr_125 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e1e40 | 63 |
| expr_127 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e1e40 | 64 |
| expr_129 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e1e40 | 65 |
| expr_131 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000301, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5e1e40 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5e1e40 | 67 |
| expr_135 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000309, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e1e40 | 68 |
| expr_137 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000011, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5e1e44 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5e1e44 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e1e44 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e1e44 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e1e44 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e1e44 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e1e44 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e1e44 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c9, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5e1e48 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e1e48 | 78 |
| expr_157 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e1e48 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e1e4c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (unique, 0x10000371, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e1e4c | 81 |
| expr_163 | ExprNode | (register, 0x5004, 4) (unique, 0x10000375, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e1e4c | 82 |
| expr_165 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e1e4c | 83 |
| expr_167 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e1e4c | 84 |
| expr_169 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e1e4c | 85 |
| expr_171 | ExprNode | (register, 0x500c, 4) (unique, 0x10000311, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e1e4c | 86 |
| expr_173 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e1e4c | 87 |
| expr_175 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000379, 8), (const, 0x20, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e1e4c | 88 |
| expr_177 | ExprNode | (unique, 0x10000371, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e1e4c | 89 |
| expr_179 | ExprNode | (unique, 0x10000375, 4) (register, 0x5004, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e1e4c | 90 |
| expr_181 | ExprNode | (unique, 0x10000379, 8) (register, 0x5008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e1e50 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e1e54 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e1e58 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x10000381, 8), (const, 0xffffffffffffffdf, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e1e58 | 94 |
| expr_189 | ExprNode | (unique, 0x10000381, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5e1e5c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x5008, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5e1e5c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e1e5c | 97 |
| expr_195 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e1e5c | 98 |
| expr_197 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e1e5c | 99 |
| expr_199 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e1e5c | 100 |
| expr_201 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e1e5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e1e5c | 102 |
| expr_205 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e1e5c | 103 |
| expr_207 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e1e5c | 104 |
| expr_209 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e1e5c | 105 |
| expr_211 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5e1e5c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (register, 0x5004, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e1e5c | 107 |
| expr_215 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000021, 8) | — | — |
| stmt_216 | StmtNode | store | 0x5e1e60 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | store | 0x5e1e60 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e1e60 | 110 |
| expr_221 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e1e60 | 111 |
| expr_223 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e1e60 | 112 |
| expr_225 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e1e60 | 113 |
| expr_227 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e1e60 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e1e60 | 115 |
| expr_231 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | store | 0x5e1e64 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000391, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e1e64 | 117 |
| expr_235 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e1e64 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e1e64 | 119 |
| expr_239 | ExprNode | (unique, 0x10000391, 8) (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | return | 0x5e1e70 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e1e20 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 1 | 0x5e1e20 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x5e1e20 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5e1e20 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5e1e20 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 5 | 0x5e1e20 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e1e20 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e1e20 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 8 | 0x5e1e20 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e1e20 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x4, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5e1e20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 11 | 0x5e1e20 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 12 | 0x5e1e20 | (unique, 0x10000349, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000009, 8) | inferred |
| 13 | 0x5e1e24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x5e1e24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x5e1e24 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 16 | 0x5e1e24 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 17 | 0x5e1e24 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e1e24 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5e1e24 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5e1e24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5e1e28 | (register, 0x5000, 4) = float_neg((unique, 0x10000351, 4)) | (register, 0x5000, 4) | (unique, 0x10000351, 4) | inferred |
| 22 | 0x5e1e28 | (register, 0x5004, 4) = float_neg((unique, 0x10000355, 4)) | (register, 0x5004, 4) | (unique, 0x10000355, 4) | inferred |
| 23 | 0x5e1e28 | (register, 0x5008, 4) = float_neg((register, 0x5008, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4) | inferred |
| 24 | 0x5e1e28 | (register, 0x500c, 4) = float_neg((register, 0x500c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4) | inferred |
| 25 | 0x5e1e28 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 26 | 0x5e1e28 | (register, 0x500c, 4) = subpiece((unique, 0x100002a9, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x100002a9, 8), (const, 0x0, 4) | inferred |
| 27 | 0x5e1e28 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 28 | 0x5e1e28 | (unique, 0x100002a9, 8) = int_right((unique, 0x10000359, 8), (const, 0x20, 4)) | (unique, 0x100002a9, 8) | (unique, 0x10000359, 8), (const, 0x20, 4) | inferred |
| 29 | 0x5e1e28 | (unique, 0x10000351, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000351, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x5e1e28 | (unique, 0x10000355, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000355, 4) | (register, 0x5004, 4) | inferred |
| 31 | 0x5e1e28 | (unique, 0x10000359, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000359, 8) | (register, 0x5008, 8) | inferred |
| 32 | 0x5e1e2c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x5e1e30 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 34 | 0x5e1e34 | *((unique, 0x10000361, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (register, 0x5008, 8) | exact |
| 35 | 0x5e1e34 | *((unique, 0x100002c1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5000, 4) | exact |
| 36 | 0x5e1e34 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 37 | 0x5e1e34 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5e1e34 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5e1e34 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 40 | 0x5e1e34 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5e1e34 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5e1e34 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 43 | 0x5e1e34 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5e1e34 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5e1e34 | *((unique, 0x100002d9, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x5004, 4) | exact |
| 46 | 0x5e1e34 | (unique, 0x10000361, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000019, 8) | inferred |
| 47 | 0x5e1e38 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 48 | 0x5e1e38 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 49 | 0x5e1e38 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 50 | 0x5e1e38 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 51 | 0x5e1e38 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5e1e38 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5e1e38 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000189, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5e1e38 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5e1e3c | (ram, 0x5e1300, 8)((register, 0x4000, 8)) |  | (ram, 0x5e1300, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x5e1e40 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 57 | 0x5e1e40 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 58 | 0x5e1e40 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5e1e40 | (unique, 0x10000011, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 60 | 0x5e1e40 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 61 | 0x5e1e40 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5e1e40 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5e1e40 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 64 | 0x5e1e40 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e1e40 | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x4, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000301, 8), (const, 0x4, 8) | inferred |
| 66 | 0x5e1e40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 67 | 0x5e1e40 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000309, 8) | exact |
| 68 | 0x5e1e40 | (unique, 0x10000369, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000011, 8) | inferred |
| 69 | 0x5e1e44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 70 | 0x5e1e44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x5e1e44 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 72 | 0x5e1e44 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 73 | 0x5e1e44 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5e1e44 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5e1e44 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 76 | 0x5e1e44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c9, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5e1e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x5e1e48 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5e1e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x28, 8) | inferred |
| 80 | 0x5e1e4c | (register, 0x5000, 4) = float_neg((unique, 0x10000371, 4)) | (register, 0x5000, 4) | (unique, 0x10000371, 4) | inferred |
| 81 | 0x5e1e4c | (register, 0x5004, 4) = float_neg((unique, 0x10000375, 4)) | (register, 0x5004, 4) | (unique, 0x10000375, 4) | inferred |
| 82 | 0x5e1e4c | (register, 0x5008, 4) = float_neg((register, 0x5008, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4) | inferred |
| 83 | 0x5e1e4c | (register, 0x500c, 4) = float_neg((register, 0x500c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4) | inferred |
| 84 | 0x5e1e4c | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 85 | 0x5e1e4c | (register, 0x500c, 4) = subpiece((unique, 0x10000311, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10000311, 8), (const, 0x0, 4) | inferred |
| 86 | 0x5e1e4c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 87 | 0x5e1e4c | (unique, 0x10000311, 8) = int_right((unique, 0x10000379, 8), (const, 0x20, 4)) | (unique, 0x10000311, 8) | (unique, 0x10000379, 8), (const, 0x20, 4) | inferred |
| 88 | 0x5e1e4c | (unique, 0x10000371, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000371, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x5e1e4c | (unique, 0x10000375, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000375, 4) | (register, 0x5004, 4) | inferred |
| 90 | 0x5e1e4c | (unique, 0x10000379, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000379, 8) | (register, 0x5008, 8) | inferred |
| 91 | 0x5e1e50 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 92 | 0x5e1e54 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 93 | 0x5e1e58 | (register, 0x4040, 8) = int_and((unique, 0x10000381, 8), (const, 0xffffffffffffffdf, 8)) | (register, 0x4040, 8) | (unique, 0x10000381, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 94 | 0x5e1e58 | (unique, 0x10000381, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000381, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x5e1e5c | *((unique, 0x10000389, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x5008, 8) | exact |
| 96 | 0x5e1e5c | *((unique, 0x10000329, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x5000, 4) | exact |
| 97 | 0x5e1e5c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 98 | 0x5e1e5c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5e1e5c | (unique, 0x10000021, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5e1e5c | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 101 | 0x5e1e5c | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5e1e5c | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5e1e5c | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 104 | 0x5e1e5c | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5e1e5c | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5e1e5c | *((unique, 0x10000341, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (register, 0x5004, 4) | exact |
| 107 | 0x5e1e5c | (unique, 0x10000389, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000021, 8) | inferred |
| 108 | 0x5e1e60 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 109 | 0x5e1e60 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 110 | 0x5e1e60 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 111 | 0x5e1e60 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 112 | 0x5e1e60 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5e1e60 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5e1e60 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 115 | 0x5e1e60 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 116 | 0x5e1e64 | *((unique, 0xc200, 8)) = (unique, 0x10000391, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000391, 8) | exact |
| 117 | 0x5e1e64 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5e1e64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x28, 8) | inferred |
| 119 | 0x5e1e64 | (unique, 0x10000391, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000391, 8) | (register, 0x4040, 8) | inferred |
| 120 | 0x5e1e70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1e10\n0x5e1e70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1e10 | 0x5e1e70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1e10\n0x5e1e73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e1e10 | 0x5e1e73 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x5e1300, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (unique, 0x10000329, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnsetIsInSafePosition["UnsetIsInSafePosition"]
    ApplySpeed_callee["ApplySpeed"]
    UnsetIsInSafePosition -->|"call"| ApplySpeed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplySpeed` | `CPhysical` | `0x5e1300` | `0x5e1e3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878de8` | — | — | INDIRECTION | No | Yes |
| `0x8d1890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::UnsetIsInSafePosition | CPhysical | WRITE | Yes | Yes |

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
