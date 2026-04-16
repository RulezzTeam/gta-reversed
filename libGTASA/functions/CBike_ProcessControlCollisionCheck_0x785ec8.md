# Function: `ProcessControlCollisionCheck`

> **Qualified Name:** `CBike::ProcessControlCollisionCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785ec8` |
| **Signature** | `void ProcessControlCollisionCheck(CBike * this, bool bDoMovement)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x785ec8` .. `0x785fc7` |

## Function Metadata

**Comment:**

Bike.cpp:3575
DWARF DIE: 10f3f55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlCollisionCheck(CBike * this, bool bDoMovement)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x785ec8
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ProcessControlCollisionCheck(CBike * this, bool bDoMovement)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: SkipPhysics @ 0x327480 | CPhysical
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ApplyMoveSpeed @ 0x324d00 | CPhysical
 * CALLEE: ApplyTurnSpeed @ 0x32e4a0 | CPhysical
 * CALLEE: CheckCollision @ 0x328430 | CPhysical
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: ushort | ushort
 * TYPE: bool | bool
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
 * TYPE: CBike * | CBike
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:3575
   DWARF DIE: 10f3f55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlCollisionCheck(CBike * this, bool bDoMovement) */

void __thiscall CBike::ProcessControlCollisionCheck(CBike *this,bool bDoMovement)

{
  CPhysicalFlags CVar1;
  bool bVar2;
  ushort uVar3;
  CFlags CVar4;
  undefined1[16] auVar5 [16];
  CMatrix CStack_70;
  
                    /* Unresolved local var: CMatrix matOld@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  CMatrix::CMatrix(&CStack_70,
                   (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat);
                    /* Begin: inline void SetIsStuck(CEntity * this, bool bIsStuck) */
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags &
               0xffffffffffffffef);
  CPhysical::SkipPhysics((CPhysical *)this);
  CVar1 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???] */
  auVar5 = NEON_fmov(0x3f800000,4);
  (this->super_CVehicle).super_CPhysical.m_fTrueDistanceTravelled = 0.0;
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)CVar1 & 0xffff6fff);
  *(long *)(this->m_aWheelRatios + 2) = auVar5._8_8_;
  *(long *)this->m_aWheelRatios = auVar5._0_8_;
  if (bDoMovement) {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint16 nCounter@[???] */
    CPhysical::ApplyMoveSpeed((CPhysical *)this);
    CPhysical::ApplyTurnSpeed((CPhysical *)this);
    bVar2 = CPhysical::CheckCollision((CPhysical *)this);
    if (bVar2) {
      uVar3 = 0;
      do {
        CMatrix::operator=((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,&CStack_70);
        CPhysical::ApplyMoveSpeed((CPhysical *)this);
        CPhysical::ApplyTurnSpeed((CPhysical *)this);
        bVar2 = CPhysical::CheckCollision((CPhysical *)this);
        if (!bVar2) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 5);
    }
  }
  else {
                    /* Begin: lexical_block_4
                       Unresolved local var: bool bUsesCollision@[???] */
    CVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar4 & 0xfffffffffffffffe);
    CPhysical::CheckCollision((CPhysical *)this);
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags &
                  0xfffffffffffffffe | (ulong)CVar4 & 1);
  }
                    /* Begin: inline void SetIsStuck(CEntity * this, bool bIsStuck) */
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags &
                0xffffffffffffffcf | 0x20);
  CMatrix::~CMatrix(&CStack_70);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785ec8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x785ec8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x785ec8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x785edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x785edc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x785edc` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x785edc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x785edc` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x785edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x785eec` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4040, 8)` | Direct function call |
| 10 | `0x785ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x785ef0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x785ef0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x785ef0` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x785ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x785ef8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000385, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 16 | `0x785ef8` | **CAST** | `(unique, 0x10000385, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x785efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000038d, 8)` | Store value to memory address |
| 18 | `0x785efc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x785efc` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x785efc` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x785efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x785efc` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x785f00` | **CALL** | `` | `(ram, 0x327480, 8), (unique, 0x10000395, 8)` | Direct function call |
| 24 | `0x785f00` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x785f04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x785f04` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x785f04` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x785f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x785f0c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x785f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x785f10` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x785f10` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x785f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x785f14` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x1000039d, 4), (const, 0xffff6fff, 4)` | Bitwise AND |
| 35 | `0x785f14` | **CAST** | `(unique, 0x1000039d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x785f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003a1, 4)` | Store value to memory address |
| 37 | `0x785f18` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x785f18` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x785f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x785f18` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 41 | `0x785f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 42 | `0x785f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5000, 8)` | Store value to memory address |
| 43 | `0x785f1c` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x785f1c` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x785f1c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x785f1c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x785f1c` | **PTRADD** | `(unique, 0x10000063, 8)` | `(unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x785f1c` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 49 | `0x785f1c` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 50 | `0x785f20` | **CBRANCH** | `` | `(ram, 0x785f80, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 51 | `0x785f28` | **CALL** | `` | `(ram, 0x324d00, 8), (unique, 0x100003e5, 8)` | Direct function call |
| 52 | `0x785f28` | **CAST** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x785f30` | **CALL** | `` | `(ram, 0x32e4a0, 8), (unique, 0x100003ed, 8)` | Direct function call |
| 54 | `0x785f30` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x785f38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x100003f5, 8)` | Direct function call |
| 56 | `0x785f38` | **CAST** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x785f3c` | **CBRANCH** | `` | `(ram, 0x785fa0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x785f40` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 59 | `0x785f44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x785f44` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x785f44` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x785f44` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x785f44` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x785f44` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x785f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x785f4c` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 67 | `0x785f54` | **CALL** | `` | `(ram, 0x324d00, 8), (unique, 0x100003fd, 8)` | Direct function call |
| 68 | `0x785f54` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x785f5c` | **CALL** | `` | `(ram, 0x32e4a0, 8), (unique, 0x10000405, 8)` | Direct function call |
| 70 | `0x785f5c` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x785f64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x1000040d, 8)` | Direct function call |
| 72 | `0x785f64` | **CAST** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x785f68` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 74 | `0x785f68` | **CBRANCH** | `` | `(ram, 0x785fa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x785f6c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 76 | `0x785f74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x5, 2)` | Unsigned integer less-than (<) |
| 77 | `0x785f78` | **CBRANCH** | `` | `(ram, 0x785f44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x785f80` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x785f80` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x785f80` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x785f80` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x785f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x785f88` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100003b5, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 84 | `0x785f88` | **CAST** | `(unique, 0x100003b5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 85 | `0x785f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bd, 8)` | Store value to memory address |
| 86 | `0x785f8c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x785f8c` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x785f8c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x785f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x785f8c` | **CAST** | `(unique, 0x100003bd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 91 | `0x785f90` | **CALL** | `` | `(ram, 0x328430, 8), (unique, 0x100003c5, 8)` | Direct function call |
| 92 | `0x785f90` | **CAST** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x785f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x785f94` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x785f94` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x785f94` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x785f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x785f98` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x100003cd, 8), (const, 0x1, 8)` | Bitwise AND |
| 99 | `0x785f98` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x100003d5, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 100 | `0x785f98` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 101 | `0x785f98` | **CAST** | `(unique, 0x100003cd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 102 | `0x785f98` | **CAST** | `(unique, 0x100003d5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 103 | `0x785f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dd, 8)` | Store value to memory address |
| 104 | `0x785f9c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x785f9c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x785f9c` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x785f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x785f9c` | **CAST** | `(unique, 0x100003dd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x785fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x785fa0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x785fa0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x785fa0` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x785fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x785fa8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000415, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 115 | `0x785fa8` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x785fac` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Bitwise OR |
| 117 | `0x785fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8)` | Store value to memory address |
| 118 | `0x785fb0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x785fb0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x785fb0` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x785fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x785fb0` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 123 | `0x785fb4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 124 | `0x785fc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar4 | (register, 0x40a0, 8) | ? | — | 146 | 610 | 464 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 103 | 502 | 399 |
| uVar3 | (register, 0x40a0, 2) | ? | — | 500 | 502 | 2 |
| uVar3 | (register, 0x40a0, 2) | ? | — | 502 | 503 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 66 | 71 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 87 | 90 | 3 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 603 | 566 |
| bDoMovement | (register, 0x4008, 1) | ? | — | 57 | 57 | 0 |
| this | (register, 0x4000, 8) | ? | — | 507 | 618 | 111 |
| auVar5 | (register, 0x5000, 16) | ? | — | 43 | 420 | 377 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDoMovement | bool | 1 |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 2) | 0x785f44 | INT_ADD@0x785f6c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 43

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x785ec8 | — |
| block_1 | BlockNode | B1 | 0x785f80 | — |
| block_2 | BlockNode | B2 | 0x785f24 | — |
| block_3 | BlockNode | B3 | 0x785f40 | — |
| block_4 | BlockNode | B4 | 0x785f44 | — |
| block_5 | BlockNode | B5 | 0x785f6c | — |
| block_6 | BlockNode | B6 | 0x785fa0 | — |
| stmt_0 | StmtNode | assignment | 0x785ec8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x785ec8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x785ec8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | load | 0x785edc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x785edc | 4 |
| expr_9 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x785edc | 5 |
| expr_11 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x785edc | 6 |
| expr_13 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x785edc | 7 |
| expr_15 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x785edc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x785eec | 9 |
| expr_19 | ExprNode | None (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x785ef0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x785ef0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x785ef0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x785ef0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x785ef0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x785ef8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000385, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x785ef8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000385, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | store | 0x785efc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x785efc | 18 |
| expr_37 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x785efc | 19 |
| expr_39 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x785efc | 20 |
| expr_41 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x785efc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x785efc | 22 |
| expr_45 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | call | 0x785f00 | 23 |
| expr_47 | ExprNode | None (ram, 0x327480, 8), (unique, 0x10000395, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x785f00 | 24 |
| expr_49 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x785f04 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x785f04 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x785f04 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x785f04 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (const, 0x64, 8) | — | — |
| stmt_58 | StmtNode | call | 0x785f0c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_60 | StmtNode | store | 0x785f10 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x785f10 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x785f10 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x785f10 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x120, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x785f14 | 34 |
| expr_69 | ExprNode | (unique, 0x24900, 4) (unique, 0x1000039d, 4), (const, 0xffff6fff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x785f14 | 35 |
| expr_71 | ExprNode | (unique, 0x1000039d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x785f18 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003a1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x785f18 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x785f18 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x785f18 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x64, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x785f18 | 40 |
| expr_81 | ExprNode | (unique, 0x100003a1, 4) (unique, 0x24900, 4) | — | — |
| stmt_82 | StmtNode | store | 0x785f1c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x5008, 8) | — | — |
| stmt_84 | StmtNode | store | 0x785f1c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x785f1c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x785f1c | 44 |
| expr_89 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x785f1c | 45 |
| expr_91 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x785f1c | 46 |
| expr_93 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x785f1c | 47 |
| expr_95 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_96 | StmtNode | assignment | 0x785f1c | 48 |
| expr_97 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000063, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x785f1c | 49 |
| expr_99 | ExprNode | (unique, 0x100003ad, 8) (unique, 0xc400, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x785f20 | 50 |
| expr_101 | ExprNode | None (ram, 0x785f80, 1), (register, 0x4008, 1) | — | — |
| stmt_102 | StmtNode | call | 0x785f28 | 51 |
| expr_103 | ExprNode | None (ram, 0x324d00, 8), (unique, 0x100003e5, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x785f28 | 52 |
| expr_105 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | call | 0x785f30 | 53 |
| expr_107 | ExprNode | None (ram, 0x32e4a0, 8), (unique, 0x100003ed, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x785f30 | 54 |
| expr_109 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | call | 0x785f38 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x328430, 8), (unique, 0x100003f5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x785f38 | 56 |
| expr_113 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x785f3c | 57 |
| expr_115 | ExprNode | None (ram, 0x785fa0, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x785f40 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | load | 0x785f44 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x785f44 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x785f44 | 61 |
| expr_123 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x785f44 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x785f44 | 63 |
| expr_127 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x785f44 | 64 |
| expr_129 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x785f44 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000335, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | call | 0x785f4c | 66 |
| expr_133 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x785f54 | 67 |
| expr_135 | ExprNode | None (ram, 0x324d00, 8), (unique, 0x100003fd, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x785f54 | 68 |
| expr_137 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | call | 0x785f5c | 69 |
| expr_139 | ExprNode | None (ram, 0x32e4a0, 8), (unique, 0x10000405, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x785f5c | 70 |
| expr_141 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | call | 0x785f64 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x328430, 8), (unique, 0x1000040d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x785f64 | 72 |
| expr_145 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x785f68 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x785f68 | 74 |
| expr_149 | ExprNode | None (ram, 0x785fa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x785f6c | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x785f74 | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x5, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x785f78 | 77 |
| expr_155 | ExprNode | None (ram, 0x785f44, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | load | 0x785f80 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x785f80 | 79 |
| expr_159 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x785f80 | 80 |
| expr_161 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x785f80 | 81 |
| expr_163 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x785f80 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x785f88 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x100003b5, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x785f88 | 84 |
| expr_169 | ExprNode | (unique, 0x100003b5, 8) (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x785f8c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bd, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x785f8c | 86 |
| expr_173 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x785f8c | 87 |
| expr_175 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x785f8c | 88 |
| expr_177 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x785f8c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c5, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x785f8c | 90 |
| expr_181 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | call | 0x785f90 | 91 |
| expr_183 | ExprNode | None (ram, 0x328430, 8), (unique, 0x100003c5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x785f90 | 92 |
| expr_185 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x785f94 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x785f94 | 94 |
| expr_189 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x785f94 | 95 |
| expr_191 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x785f94 | 96 |
| expr_193 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x785f94 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x785f98 | 98 |
| expr_197 | ExprNode | (unique, 0x2b000, 8) (unique, 0x100003cd, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x785f98 | 99 |
| expr_199 | ExprNode | (unique, 0x2b200, 8) (unique, 0x100003d5, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x785f98 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x2b200, 8), (unique, 0x2b000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x785f98 | 101 |
| expr_203 | ExprNode | (unique, 0x100003cd, 8) (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x785f98 | 102 |
| expr_205 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | store | 0x785f9c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dd, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x785f9c | 104 |
| expr_209 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x785f9c | 105 |
| expr_211 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x785f9c | 106 |
| expr_213 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x785f9c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x785f9c | 108 |
| expr_217 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | load | 0x785fa0 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x785fa0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x785fa0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x785fa0 | 112 |
| expr_225 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x785fa0 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x785fa8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x10000415, 8), (const, 0xffffffffffffffcf, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x785fa8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000415, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x785fac | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | store | 0x785fb0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x785fb0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x785fb0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x785fb0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x785fb0 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x785fb0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | call | 0x785fb4 | 123 |
| expr_247 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_248 | StmtNode | return | 0x785fc4 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x785ec8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x785ec8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x785ec8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x785edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x785edc | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x785edc | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x785edc | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 7 | 0x785edc | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x785edc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x18, 8) | inferred |
| 9 | 0x785eec | (ram, 0x320cc0, 8)((register, 0x8, 8), (register, 0x4040, 8)) |  | (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x785ef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x785ef0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x785ef0 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 13 | 0x785ef0 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 14 | 0x785ef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x28, 8) | inferred |
| 15 | 0x785ef8 | (register, 0x4040, 8) = int_and((unique, 0x10000385, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4040, 8) | (unique, 0x10000385, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 16 | 0x785ef8 | (unique, 0x10000385, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000385, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x785efc | *((unique, 0xc200, 8)) = (unique, 0x1000038d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000038d, 8) | exact |
| 18 | 0x785efc | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x785efc | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 20 | 0x785efc | (unique, 0x1000027d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 21 | 0x785efc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x28, 8) | inferred |
| 22 | 0x785efc | (unique, 0x1000038d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000038d, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x785f00 | (ram, 0x327480, 8)((unique, 0x10000395, 8)) |  | (ram, 0x327480, 8), (unique, 0x10000395, 8) | inferred |
| 24 | 0x785f00 | (unique, 0x10000395, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x785f04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x785f04 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x785f04 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 28 | 0x785f04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (const, 0x64, 8) | inferred |
| 29 | 0x785f0c | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 30 | 0x785f10 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x785f10 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x785f10 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 33 | 0x785f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x120, 8) | inferred |
| 34 | 0x785f14 | (unique, 0x24900, 4) = int_and((unique, 0x1000039d, 4), (const, 0xffff6fff, 4)) | (unique, 0x24900, 4) | (unique, 0x1000039d, 4), (const, 0xffff6fff, 4) | inferred |
| 35 | 0x785f14 | (unique, 0x1000039d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000039d, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x785f18 | *((unique, 0xc000, 8)) = (unique, 0x100003a1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003a1, 4) | exact |
| 37 | 0x785f18 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x785f18 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 39 | 0x785f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x64, 8) | inferred |
| 40 | 0x785f18 | (unique, 0x100003a1, 4) = cast((unique, 0x24900, 4)) | (unique, 0x100003a1, 4) | (unique, 0x24900, 4) | inferred |
| 41 | 0x785f1c | *((unique, 0x100003a5, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x5008, 8) | exact |
| 42 | 0x785f1c | *((unique, 0x100003ad, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5000, 8) | exact |
| 43 | 0x785f1c | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 44 | 0x785f1c | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 45 | 0x785f1c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 46 | 0x785f1c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 47 | 0x785f1c | (unique, 0x10000063, 8) = ptradd((unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x785f1c | (unique, 0x100003a5, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000063, 8) | inferred |
| 49 | 0x785f1c | (unique, 0x100003ad, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100003ad, 8) | (unique, 0xc400, 8) | inferred |
| 50 | 0x785f20 | if ((register, 0x4008, 1)) goto (ram, 0x785f80, 1) |  | (ram, 0x785f80, 1), (register, 0x4008, 1) | inferred |
| 51 | 0x785f28 | (ram, 0x324d00, 8)((unique, 0x100003e5, 8)) |  | (ram, 0x324d00, 8), (unique, 0x100003e5, 8) | inferred |
| 52 | 0x785f28 | (unique, 0x100003e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x785f30 | (ram, 0x32e4a0, 8)((unique, 0x100003ed, 8)) |  | (ram, 0x32e4a0, 8), (unique, 0x100003ed, 8) | inferred |
| 54 | 0x785f30 | (unique, 0x100003ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x785f38 | (register, 0x4000, 1) = (ram, 0x328430, 8)((unique, 0x100003f5, 8)) | (register, 0x4000, 1) | (ram, 0x328430, 8), (unique, 0x100003f5, 8) | inferred |
| 56 | 0x785f38 | (unique, 0x100003f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x785f3c | if ((register, 0x4000, 1)) goto (ram, 0x785fa0, 1) |  | (ram, 0x785fa0, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x785f40 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 59 | 0x785f44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x785f44 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 61 | 0x785f44 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x785f44 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 63 | 0x785f44 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 64 | 0x785f44 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 65 | 0x785f44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x18, 8) | inferred |
| 66 | 0x785f4c | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 67 | 0x785f54 | (ram, 0x324d00, 8)((unique, 0x100003fd, 8)) |  | (ram, 0x324d00, 8), (unique, 0x100003fd, 8) | inferred |
| 68 | 0x785f54 | (unique, 0x100003fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x785f5c | (ram, 0x32e4a0, 8)((unique, 0x10000405, 8)) |  | (ram, 0x32e4a0, 8), (unique, 0x10000405, 8) | inferred |
| 70 | 0x785f5c | (unique, 0x10000405, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x785f64 | (register, 0x4000, 1) = (ram, 0x328430, 8)((unique, 0x1000040d, 8)) | (register, 0x4000, 1) | (ram, 0x328430, 8), (unique, 0x1000040d, 8) | inferred |
| 72 | 0x785f64 | (unique, 0x1000040d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x785f68 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 74 | 0x785f68 | if ((unique, 0x30c00, 1)) goto (ram, 0x785fa0, 1) |  | (ram, 0x785fa0, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x785f6c | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 76 | 0x785f74 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x5, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x5, 2) | inferred |
| 77 | 0x785f78 | if ((register, 0x105, 1)) goto (ram, 0x785f44, 1) |  | (ram, 0x785f44, 1), (register, 0x105, 1) | inferred |
| 78 | 0x785f80 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x785f80 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x785f80 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 81 | 0x785f80 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 82 | 0x785f80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x28, 8) | inferred |
| 83 | 0x785f88 | (register, 0x4040, 8) = int_and((unique, 0x100003b5, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x100003b5, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 84 | 0x785f88 | (unique, 0x100003b5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003b5, 8) | (register, 0x40a0, 8) | inferred |
| 85 | 0x785f8c | *((unique, 0xc200, 8)) = (unique, 0x100003bd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bd, 8) | exact |
| 86 | 0x785f8c | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x785f8c | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 88 | 0x785f8c | (unique, 0x100002c5, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x785f8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8), (const, 0x28, 8) | inferred |
| 90 | 0x785f8c | (unique, 0x100003bd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003bd, 8) | (register, 0x4040, 8) | inferred |
| 91 | 0x785f90 | (ram, 0x328430, 8)((unique, 0x100003c5, 8)) |  | (ram, 0x328430, 8), (unique, 0x100003c5, 8) | inferred |
| 92 | 0x785f90 | (unique, 0x100003c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x785f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x785f94 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x785f94 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 96 | 0x785f94 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x785f94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x28, 8) | inferred |
| 98 | 0x785f98 | (unique, 0x2b000, 8) = int_and((unique, 0x100003cd, 8), (const, 0x1, 8)) | (unique, 0x2b000, 8) | (unique, 0x100003cd, 8), (const, 0x1, 8) | inferred |
| 99 | 0x785f98 | (unique, 0x2b200, 8) = int_and((unique, 0x100003d5, 8), (const, 0xfffffffffffffffe, 8)) | (unique, 0x2b200, 8) | (unique, 0x100003d5, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 100 | 0x785f98 | (register, 0x4040, 8) = int_or((unique, 0x2b200, 8), (unique, 0x2b000, 8)) | (register, 0x4040, 8) | (unique, 0x2b200, 8), (unique, 0x2b000, 8) | inferred |
| 101 | 0x785f98 | (unique, 0x100003cd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003cd, 8) | (register, 0x40a0, 8) | inferred |
| 102 | 0x785f98 | (unique, 0x100003d5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003d5, 8) | (register, 0x4040, 8) | inferred |
| 103 | 0x785f9c | *((unique, 0xc200, 8)) = (unique, 0x100003dd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dd, 8) | exact |
| 104 | 0x785f9c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x785f9c | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 106 | 0x785f9c | (unique, 0x100002e5, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 107 | 0x785f9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8), (const, 0x28, 8) | inferred |
| 108 | 0x785f9c | (unique, 0x100003dd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003dd, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x785fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x785fa0 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x785fa0 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 112 | 0x785fa0 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 113 | 0x785fa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x28, 8) | inferred |
| 114 | 0x785fa8 | (register, 0x4040, 8) = int_and((unique, 0x10000415, 8), (const, 0xffffffffffffffcf, 8)) | (register, 0x4040, 8) | (unique, 0x10000415, 8), (const, 0xffffffffffffffcf, 8) | inferred |
| 115 | 0x785fa8 | (unique, 0x10000415, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000415, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x785fac | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 117 | 0x785fb0 | *((unique, 0xc200, 8)) = (unique, 0x1000041d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8) | exact |
| 118 | 0x785fb0 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x785fb0 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 120 | 0x785fb0 | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 121 | 0x785fb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x28, 8) | inferred |
| 122 | 0x785fb0 | (unique, 0x1000041d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000041d, 8) | (register, 0x4040, 8) | inferred |
| 123 | 0x785fb4 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 124 | 0x785fc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x785ec8\n0x785f20"]
    BB1["Block 1\n0x785f80\n0x785f9c"]
    BB2["Block 2\n0x785f24\n0x785f3c"]
    BB3["Block 3\n0x785f40\n0x785f40"]
    BB4["Block 4\n0x785f44\n0x785f68"]
    BB5["Block 5\n0x785f6c\n0x785f78"]
    BB6["Block 6\n0x785fa0\n0x785fc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785ec8 | 0x785f20 | 0 | 2 |
| 1 | 0x785f80 | 0x785f9c | 1 | 1 |
| 2 | 0x785f24 | 0x785f3c | 1 | 2 |
| 3 | 0x785f40 | 0x785f40 | 1 | 1 |
| 4 | 0x785f44 | 0x785f68 | 2 | 2 |
| 5 | 0x785f6c | 0x785f78 | 1 | 2 |
| 6 | 0x785fa0 | 0x785fc4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x785ec8\n0x785f23"]
    BB1["Block 1\n0x785f24\n0x785f3f"]
    BB2["Block 2\n0x785f40\n0x785f43"]
    BB3["Block 3\n0x785f44\n0x785f6b"]
    BB4["Block 4\n0x785f6c\n0x785f7b"]
    BB5["Block 5\n0x785f7c\n0x785f7f"]
    BB6["Block 6\n0x785f80\n0x785f9f"]
    BB7["Block 7\n0x785fa0\n0x785fc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x785ec8 | 0x785f23 | 23 |
| 1 | 0x785f24 | 0x785f3f | 7 |
| 2 | 0x785f40 | 0x785f43 | 1 |
| 3 | 0x785f44 | 0x785f6b | 10 |
| 4 | 0x785f6c | 0x785f7b | 4 |
| 5 | 0x785f7c | 0x785f7f | 1 |
| 6 | 0x785f80 | 0x785f9f | 8 |
| 7 | 0x785fa0 | 0x785fc7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDoMovement | bool |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320cc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327480, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003a5, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| call_arg | callee: (ram, 0x324d00, 8) |
| call_arg | callee: (ram, 0x32e4a0, 8) |
| call_arg | callee: (ram, 0x328430, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x324d00, 8) |
| call_arg | callee: (ram, 0x32e4a0, 8) |
| call_arg | callee: (ram, 0x328430, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328430, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControlCollisionCheck["ProcessControlCollisionCheck"]
    CMatrix_callee["CMatrix"]
    ProcessControlCollisionCheck -->|"call"| CMatrix_callee
    SkipPhysics_callee["SkipPhysics"]
    ProcessControlCollisionCheck -->|"call"| SkipPhysics_callee
    None_callee[""]
    ProcessControlCollisionCheck -->|"call"| None_callee
    ApplyMoveSpeed_callee["ApplyMoveSpeed"]
    ProcessControlCollisionCheck -->|"call"| ApplyMoveSpeed_callee
    ApplyTurnSpeed_callee["ApplyTurnSpeed"]
    ProcessControlCollisionCheck -->|"call"| ApplyTurnSpeed_callee
    CheckCollision_callee["CheckCollision"]
    ProcessControlCollisionCheck -->|"call"| CheckCollision_callee
    operator__callee["operator="]
    ProcessControlCollisionCheck -->|"call"| operator__callee
    ApplyMoveSpeed_callee["ApplyMoveSpeed"]
    ProcessControlCollisionCheck -->|"call"| ApplyMoveSpeed_callee
    ApplyTurnSpeed_callee["ApplyTurnSpeed"]
    ProcessControlCollisionCheck -->|"call"| ApplyTurnSpeed_callee
    CheckCollision_callee["CheckCollision"]
    ProcessControlCollisionCheck -->|"call"| CheckCollision_callee
    CheckCollision_callee["CheckCollision"]
    ProcessControlCollisionCheck -->|"call"| CheckCollision_callee
    _CMatrix_callee["~CMatrix"]
    ProcessControlCollisionCheck -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x785eec` | No | Yes | CMatrix |
| `SkipPhysics` | `CPhysical` | `0x327480` | `0x785f00` | No | Yes | SkipPhysics |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x785f0c` | No | No |  |
| `ApplyMoveSpeed` | `CPhysical` | `0x324d00` | `0x785f28` | No | Yes | ApplyMoveSpeed |
| `ApplyTurnSpeed` | `CPhysical` | `0x32e4a0` | `0x785f30` | No | Yes | ApplyTurnSpeed |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x785f38` | No | Yes | CheckCollision |
| `operator=` | `CMatrix` | `0x323730` | `0x785f4c` | No | Yes | operator= |
| `ApplyMoveSpeed` | `CPhysical` | `0x324d00` | `0x785f54` | No | Yes | ApplyMoveSpeed |
| `ApplyTurnSpeed` | `CPhysical` | `0x32e4a0` | `0x785f5c` | No | Yes | ApplyTurnSpeed |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x785f64` | No | Yes | CheckCollision |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x785f90` | No | Yes | CheckCollision |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x785fb4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884cc0` | — | — | INDIRECTION | No | Yes |
| `0x903a88` | — | — | DATA | No | Yes |
| `0x93bf00` | — | — | DATA | No | Yes |
| `0x93c130` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
