# Function: `ProcessControlCollisionCheck`

> **Qualified Name:** `CAutomobile::ProcessControlCollisionCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77974c` |
| **Signature** | `void ProcessControlCollisionCheck(CAutomobile * this, bool bDoMovement)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x77974c` .. `0x77984b` |

## Function Metadata

**Comment:**

Automobile.cpp:6560
DWARF DIE: 10d9284
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlCollisionCheck(CAutomobile * this, bool bDoMovement)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77974c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessControlCollisionCheck(CAutomobile * this, bool bDoMovement)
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
 * TYPE: bool | bool
 * TYPE: ushort | ushort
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
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:6560
   DWARF DIE: 10d9284
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlCollisionCheck(CAutomobile * this, bool bDoMovement)
    */

void __thiscall CAutomobile::ProcessControlCollisionCheck(CAutomobile *this,bool bDoMovement)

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
| 0 | `0x77974c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77974c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77974c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x779760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x779760` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x779760` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x779760` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x779760` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x779760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x779770` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4040, 8)` | Direct function call |
| 10 | `0x779774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x779774` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x779774` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x779774` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x779774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77977c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000385, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 16 | `0x77977c` | **CAST** | `(unique, 0x10000385, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x779780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000038d, 8)` | Store value to memory address |
| 18 | `0x779780` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x779780` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x779780` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x779780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x779780` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x779784` | **CALL** | `` | `(ram, 0x327480, 8), (unique, 0x10000395, 8)` | Direct function call |
| 24 | `0x779784` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x779788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x779788` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x779788` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x779788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x779790` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x779794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x779794` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x779794` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x779794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x779798` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x1000039d, 4), (const, 0xffff6fff, 4)` | Bitwise AND |
| 35 | `0x779798` | **CAST** | `(unique, 0x1000039d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x77979c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003a1, 4)` | Store value to memory address |
| 37 | `0x77979c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77979c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x77979c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x77979c` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 41 | `0x7797a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 42 | `0x7797a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5000, 8)` | Store value to memory address |
| 43 | `0x7797a0` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x7797a0` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7797a0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7797a0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7797a0` | **PTRADD** | `(unique, 0x10000063, 8)` | `(unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7797a0` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 49 | `0x7797a0` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 50 | `0x7797a4` | **CBRANCH** | `` | `(ram, 0x779804, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7797ac` | **CALL** | `` | `(ram, 0x324d00, 8), (unique, 0x100003e5, 8)` | Direct function call |
| 52 | `0x7797ac` | **CAST** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x7797b4` | **CALL** | `` | `(ram, 0x32e4a0, 8), (unique, 0x100003ed, 8)` | Direct function call |
| 54 | `0x7797b4` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x7797bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x100003f5, 8)` | Direct function call |
| 56 | `0x7797bc` | **CAST** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x7797c0` | **CBRANCH** | `` | `(ram, 0x779824, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7797c4` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 59 | `0x7797c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7797c8` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7797c8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7797c8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7797c8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7797c8` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7797c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7797d0` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 67 | `0x7797d8` | **CALL** | `` | `(ram, 0x324d00, 8), (unique, 0x100003fd, 8)` | Direct function call |
| 68 | `0x7797d8` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x7797e0` | **CALL** | `` | `(ram, 0x32e4a0, 8), (unique, 0x10000405, 8)` | Direct function call |
| 70 | `0x7797e0` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x7797e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328430, 8), (unique, 0x1000040d, 8)` | Direct function call |
| 72 | `0x7797e8` | **CAST** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x7797ec` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 74 | `0x7797ec` | **CBRANCH** | `` | `(ram, 0x779824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7797f0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 76 | `0x7797f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x5, 2)` | Unsigned integer less-than (<) |
| 77 | `0x7797fc` | **CBRANCH** | `` | `(ram, 0x7797c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x779804` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x779804` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x779804` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x779804` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x779804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77980c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100003b5, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 84 | `0x77980c` | **CAST** | `(unique, 0x100003b5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 85 | `0x779810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bd, 8)` | Store value to memory address |
| 86 | `0x779810` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x779810` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x779810` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x779810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x779810` | **CAST** | `(unique, 0x100003bd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 91 | `0x779814` | **CALL** | `` | `(ram, 0x328430, 8), (unique, 0x100003c5, 8)` | Direct function call |
| 92 | `0x779814` | **CAST** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x779818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x779818` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x779818` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x779818` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x779818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x77981c` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x100003cd, 8), (const, 0x1, 8)` | Bitwise AND |
| 99 | `0x77981c` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x100003d5, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 100 | `0x77981c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 101 | `0x77981c` | **CAST** | `(unique, 0x100003cd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 102 | `0x77981c` | **CAST** | `(unique, 0x100003d5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 103 | `0x779820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dd, 8)` | Store value to memory address |
| 104 | `0x779820` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x779820` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x779820` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x779820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x779820` | **CAST** | `(unique, 0x100003dd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x779824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x779824` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x779824` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x779824` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x779824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77982c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000415, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 115 | `0x77982c` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x779830` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Bitwise OR |
| 117 | `0x779834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8)` | Store value to memory address |
| 118 | `0x779834` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x779834` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x779834` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x779834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x779834` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 123 | `0x779838` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 124 | `0x779848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bDoMovement | (register, 0x4008, 1) | ? | — | 57 | 57 | 0 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 103 | 502 | 399 |
| uVar3 | (register, 0x40a0, 2) | ? | — | 500 | 502 | 2 |
| uVar3 | (register, 0x40a0, 2) | ? | — | 502 | 503 | 1 |
| CVar4 | (register, 0x40a0, 8) | ? | — | 146 | 610 | 464 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 603 | 566 |
| this | (register, 0x4000, 8) | ? | — | 507 | 618 | 111 |
| bVar2 | (register, 0x4000, 1) | ? | — | 66 | 71 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 87 | 90 | 3 |
| auVar5 | (register, 0x5000, 16) | ? | — | 43 | 420 | 377 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDoMovement | bool | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 2) | 0x7797c8 | INT_ADD@0x7797f0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 43

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77974c | — |
| block_1 | BlockNode | B1 | 0x779804 | — |
| block_2 | BlockNode | B2 | 0x7797a8 | — |
| block_3 | BlockNode | B3 | 0x7797c4 | — |
| block_4 | BlockNode | B4 | 0x7797c8 | — |
| block_5 | BlockNode | B5 | 0x7797f0 | — |
| block_6 | BlockNode | B6 | 0x779824 | — |
| stmt_0 | StmtNode | assignment | 0x77974c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77974c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77974c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | load | 0x779760 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x779760 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x779760 | 5 |
| expr_11 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x779760 | 6 |
| expr_13 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x779760 | 7 |
| expr_15 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x779760 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x779770 | 9 |
| expr_19 | ExprNode | None (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x779774 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x779774 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x779774 | 12 |
| expr_25 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x779774 | 13 |
| expr_27 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x779774 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77977c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000385, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77977c | 16 |
| expr_33 | ExprNode | (unique, 0x10000385, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | store | 0x779780 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x779780 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x779780 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x779780 | 20 |
| expr_41 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x779780 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x779780 | 22 |
| expr_45 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | call | 0x779784 | 23 |
| expr_47 | ExprNode | None (ram, 0x327480, 8), (unique, 0x10000395, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x779784 | 24 |
| expr_49 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x779788 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x779788 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x779788 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x779788 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (const, 0x64, 8) | — | — |
| stmt_58 | StmtNode | call | 0x779790 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_60 | StmtNode | store | 0x779794 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x779794 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x779794 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x779794 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x120, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x779798 | 34 |
| expr_69 | ExprNode | (unique, 0x24900, 4) (unique, 0x1000039d, 4), (const, 0xffff6fff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x779798 | 35 |
| expr_71 | ExprNode | (unique, 0x1000039d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x77979c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003a1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x77979c | 37 |
| expr_75 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77979c | 38 |
| expr_77 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77979c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x64, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77979c | 40 |
| expr_81 | ExprNode | (unique, 0x100003a1, 4) (unique, 0x24900, 4) | — | — |
| stmt_82 | StmtNode | store | 0x7797a0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x5008, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7797a0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7797a0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7797a0 | 44 |
| expr_89 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7797a0 | 45 |
| expr_91 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7797a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7797a0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_96 | StmtNode | assignment | 0x7797a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000063, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7797a0 | 49 |
| expr_99 | ExprNode | (unique, 0x100003ad, 8) (unique, 0xc400, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7797a4 | 50 |
| expr_101 | ExprNode | None (ram, 0x779804, 1), (register, 0x4008, 1) | — | — |
| stmt_102 | StmtNode | call | 0x7797ac | 51 |
| expr_103 | ExprNode | None (ram, 0x324d00, 8), (unique, 0x100003e5, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7797ac | 52 |
| expr_105 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7797b4 | 53 |
| expr_107 | ExprNode | None (ram, 0x32e4a0, 8), (unique, 0x100003ed, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7797b4 | 54 |
| expr_109 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | call | 0x7797bc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x328430, 8), (unique, 0x100003f5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7797bc | 56 |
| expr_113 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7797c0 | 57 |
| expr_115 | ExprNode | None (ram, 0x779824, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7797c4 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | load | 0x7797c8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7797c8 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7797c8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7797c8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7797c8 | 63 |
| expr_127 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7797c8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7797c8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000335, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7797d0 | 66 |
| expr_133 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x7797d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x324d00, 8), (unique, 0x100003fd, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7797d8 | 68 |
| expr_137 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | call | 0x7797e0 | 69 |
| expr_139 | ExprNode | None (ram, 0x32e4a0, 8), (unique, 0x10000405, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7797e0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | call | 0x7797e8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x328430, 8), (unique, 0x1000040d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7797e8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7797ec | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x7797ec | 74 |
| expr_149 | ExprNode | None (ram, 0x779824, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7797f0 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7797f8 | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x5, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x7797fc | 77 |
| expr_155 | ExprNode | None (ram, 0x7797c8, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | load | 0x779804 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x779804 | 79 |
| expr_159 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x779804 | 80 |
| expr_161 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x779804 | 81 |
| expr_163 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x779804 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77980c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x100003b5, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77980c | 84 |
| expr_169 | ExprNode | (unique, 0x100003b5, 8) (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x779810 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bd, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x779810 | 86 |
| expr_173 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x779810 | 87 |
| expr_175 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x779810 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x779810 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c5, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x779810 | 90 |
| expr_181 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | call | 0x779814 | 91 |
| expr_183 | ExprNode | None (ram, 0x328430, 8), (unique, 0x100003c5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x779814 | 92 |
| expr_185 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x779818 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x779818 | 94 |
| expr_189 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x779818 | 95 |
| expr_191 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x779818 | 96 |
| expr_193 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x779818 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77981c | 98 |
| expr_197 | ExprNode | (unique, 0x2b000, 8) (unique, 0x100003cd, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77981c | 99 |
| expr_199 | ExprNode | (unique, 0x2b200, 8) (unique, 0x100003d5, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77981c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x2b200, 8), (unique, 0x2b000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x77981c | 101 |
| expr_203 | ExprNode | (unique, 0x100003cd, 8) (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x77981c | 102 |
| expr_205 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | store | 0x779820 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dd, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x779820 | 104 |
| expr_209 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x779820 | 105 |
| expr_211 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x779820 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x779820 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x779820 | 108 |
| expr_217 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | load | 0x779824 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x779824 | 110 |
| expr_221 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x779824 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x779824 | 112 |
| expr_225 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x779824 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77982c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x10000415, 8), (const, 0xffffffffffffffcf, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77982c | 115 |
| expr_231 | ExprNode | (unique, 0x10000415, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x779830 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | store | 0x779834 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x779834 | 118 |
| expr_237 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x779834 | 119 |
| expr_239 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x779834 | 120 |
| expr_241 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x779834 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x779834 | 122 |
| expr_245 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | call | 0x779838 | 123 |
| expr_247 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_248 | StmtNode | return | 0x779848 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77974c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x77974c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x77974c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x779760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x779760 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x779760 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x779760 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 7 | 0x779760 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x779760 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x18, 8) | inferred |
| 9 | 0x779770 | (ram, 0x320cc0, 8)((register, 0x8, 8), (register, 0x4040, 8)) |  | (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x779774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x779774 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x779774 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 13 | 0x779774 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 14 | 0x779774 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x28, 8) | inferred |
| 15 | 0x77977c | (register, 0x4040, 8) = int_and((unique, 0x10000385, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4040, 8) | (unique, 0x10000385, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 16 | 0x77977c | (unique, 0x10000385, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000385, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x779780 | *((unique, 0xc200, 8)) = (unique, 0x1000038d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000038d, 8) | exact |
| 18 | 0x779780 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x779780 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 20 | 0x779780 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 21 | 0x779780 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x28, 8) | inferred |
| 22 | 0x779780 | (unique, 0x1000038d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000038d, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x779784 | (ram, 0x327480, 8)((unique, 0x10000395, 8)) |  | (ram, 0x327480, 8), (unique, 0x10000395, 8) | inferred |
| 24 | 0x779784 | (unique, 0x10000395, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x779788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x779788 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x779788 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 28 | 0x779788 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (const, 0x64, 8) | inferred |
| 29 | 0x779790 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 30 | 0x779794 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x779794 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x779794 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 33 | 0x779794 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x120, 8) | inferred |
| 34 | 0x779798 | (unique, 0x24900, 4) = int_and((unique, 0x1000039d, 4), (const, 0xffff6fff, 4)) | (unique, 0x24900, 4) | (unique, 0x1000039d, 4), (const, 0xffff6fff, 4) | inferred |
| 35 | 0x779798 | (unique, 0x1000039d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000039d, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x77979c | *((unique, 0xc000, 8)) = (unique, 0x100003a1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003a1, 4) | exact |
| 37 | 0x77979c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x77979c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 39 | 0x77979c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x64, 8) | inferred |
| 40 | 0x77979c | (unique, 0x100003a1, 4) = cast((unique, 0x24900, 4)) | (unique, 0x100003a1, 4) | (unique, 0x24900, 4) | inferred |
| 41 | 0x7797a0 | *((unique, 0x100003a5, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x5008, 8) | exact |
| 42 | 0x7797a0 | *((unique, 0x100003ad, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5000, 8) | exact |
| 43 | 0x7797a0 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 44 | 0x7797a0 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 45 | 0x7797a0 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 46 | 0x7797a0 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 47 | 0x7797a0 | (unique, 0x10000063, 8) = ptradd((unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7797a0 | (unique, 0x100003a5, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000063, 8) | inferred |
| 49 | 0x7797a0 | (unique, 0x100003ad, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100003ad, 8) | (unique, 0xc400, 8) | inferred |
| 50 | 0x7797a4 | if ((register, 0x4008, 1)) goto (ram, 0x779804, 1) |  | (ram, 0x779804, 1), (register, 0x4008, 1) | inferred |
| 51 | 0x7797ac | (ram, 0x324d00, 8)((unique, 0x100003e5, 8)) |  | (ram, 0x324d00, 8), (unique, 0x100003e5, 8) | inferred |
| 52 | 0x7797ac | (unique, 0x100003e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x7797b4 | (ram, 0x32e4a0, 8)((unique, 0x100003ed, 8)) |  | (ram, 0x32e4a0, 8), (unique, 0x100003ed, 8) | inferred |
| 54 | 0x7797b4 | (unique, 0x100003ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x7797bc | (register, 0x4000, 1) = (ram, 0x328430, 8)((unique, 0x100003f5, 8)) | (register, 0x4000, 1) | (ram, 0x328430, 8), (unique, 0x100003f5, 8) | inferred |
| 56 | 0x7797bc | (unique, 0x100003f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x7797c0 | if ((register, 0x4000, 1)) goto (ram, 0x779824, 1) |  | (ram, 0x779824, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x7797c4 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 59 | 0x7797c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7797c8 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 61 | 0x7797c8 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7797c8 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7797c8 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7797c8 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7797c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x18, 8) | inferred |
| 66 | 0x7797d0 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 67 | 0x7797d8 | (ram, 0x324d00, 8)((unique, 0x100003fd, 8)) |  | (ram, 0x324d00, 8), (unique, 0x100003fd, 8) | inferred |
| 68 | 0x7797d8 | (unique, 0x100003fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x7797e0 | (ram, 0x32e4a0, 8)((unique, 0x10000405, 8)) |  | (ram, 0x32e4a0, 8), (unique, 0x10000405, 8) | inferred |
| 70 | 0x7797e0 | (unique, 0x10000405, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x7797e8 | (register, 0x4000, 1) = (ram, 0x328430, 8)((unique, 0x1000040d, 8)) | (register, 0x4000, 1) | (ram, 0x328430, 8), (unique, 0x1000040d, 8) | inferred |
| 72 | 0x7797e8 | (unique, 0x1000040d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x7797ec | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 74 | 0x7797ec | if ((unique, 0x30c00, 1)) goto (ram, 0x779824, 1) |  | (ram, 0x779824, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x7797f0 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 76 | 0x7797f8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x5, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x5, 2) | inferred |
| 77 | 0x7797fc | if ((register, 0x105, 1)) goto (ram, 0x7797c8, 1) |  | (ram, 0x7797c8, 1), (register, 0x105, 1) | inferred |
| 78 | 0x779804 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x779804 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x779804 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 81 | 0x779804 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 82 | 0x779804 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x28, 8) | inferred |
| 83 | 0x77980c | (register, 0x4040, 8) = int_and((unique, 0x100003b5, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x100003b5, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 84 | 0x77980c | (unique, 0x100003b5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003b5, 8) | (register, 0x40a0, 8) | inferred |
| 85 | 0x779810 | *((unique, 0xc200, 8)) = (unique, 0x100003bd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bd, 8) | exact |
| 86 | 0x779810 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x779810 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 88 | 0x779810 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x779810 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8), (const, 0x28, 8) | inferred |
| 90 | 0x779810 | (unique, 0x100003bd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003bd, 8) | (register, 0x4040, 8) | inferred |
| 91 | 0x779814 | (ram, 0x328430, 8)((unique, 0x100003c5, 8)) |  | (ram, 0x328430, 8), (unique, 0x100003c5, 8) | inferred |
| 92 | 0x779814 | (unique, 0x100003c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x779818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x779818 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x779818 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 96 | 0x779818 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x779818 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x28, 8) | inferred |
| 98 | 0x77981c | (unique, 0x2b000, 8) = int_and((unique, 0x100003cd, 8), (const, 0x1, 8)) | (unique, 0x2b000, 8) | (unique, 0x100003cd, 8), (const, 0x1, 8) | inferred |
| 99 | 0x77981c | (unique, 0x2b200, 8) = int_and((unique, 0x100003d5, 8), (const, 0xfffffffffffffffe, 8)) | (unique, 0x2b200, 8) | (unique, 0x100003d5, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 100 | 0x77981c | (register, 0x4040, 8) = int_or((unique, 0x2b200, 8), (unique, 0x2b000, 8)) | (register, 0x4040, 8) | (unique, 0x2b200, 8), (unique, 0x2b000, 8) | inferred |
| 101 | 0x77981c | (unique, 0x100003cd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003cd, 8) | (register, 0x40a0, 8) | inferred |
| 102 | 0x77981c | (unique, 0x100003d5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003d5, 8) | (register, 0x4040, 8) | inferred |
| 103 | 0x779820 | *((unique, 0xc200, 8)) = (unique, 0x100003dd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003dd, 8) | exact |
| 104 | 0x779820 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x779820 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 106 | 0x779820 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 107 | 0x779820 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8), (const, 0x28, 8) | inferred |
| 108 | 0x779820 | (unique, 0x100003dd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003dd, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x779824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x779824 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x779824 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 112 | 0x779824 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 113 | 0x779824 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x28, 8) | inferred |
| 114 | 0x77982c | (register, 0x4040, 8) = int_and((unique, 0x10000415, 8), (const, 0xffffffffffffffcf, 8)) | (register, 0x4040, 8) | (unique, 0x10000415, 8), (const, 0xffffffffffffffcf, 8) | inferred |
| 115 | 0x77982c | (unique, 0x10000415, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000415, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x779830 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 117 | 0x779834 | *((unique, 0xc200, 8)) = (unique, 0x1000041d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8) | exact |
| 118 | 0x779834 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x779834 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 120 | 0x779834 | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 121 | 0x779834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x28, 8) | inferred |
| 122 | 0x779834 | (unique, 0x1000041d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000041d, 8) | (register, 0x4040, 8) | inferred |
| 123 | 0x779838 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 124 | 0x779848 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x77974c\n0x7797a4"]
    BB1["Block 1\n0x779804\n0x779820"]
    BB2["Block 2\n0x7797a8\n0x7797c0"]
    BB3["Block 3\n0x7797c4\n0x7797c4"]
    BB4["Block 4\n0x7797c8\n0x7797ec"]
    BB5["Block 5\n0x7797f0\n0x7797fc"]
    BB6["Block 6\n0x779824\n0x779848"]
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
| 0 | 0x77974c | 0x7797a4 | 0 | 2 |
| 1 | 0x779804 | 0x779820 | 1 | 1 |
| 2 | 0x7797a8 | 0x7797c0 | 1 | 2 |
| 3 | 0x7797c4 | 0x7797c4 | 1 | 1 |
| 4 | 0x7797c8 | 0x7797ec | 2 | 2 |
| 5 | 0x7797f0 | 0x7797fc | 1 | 2 |
| 6 | 0x779824 | 0x779848 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x77974c\n0x7797a7"]
    BB1["Block 1\n0x7797a8\n0x7797c3"]
    BB2["Block 2\n0x7797c4\n0x7797c7"]
    BB3["Block 3\n0x7797c8\n0x7797ef"]
    BB4["Block 4\n0x7797f0\n0x7797ff"]
    BB5["Block 5\n0x779800\n0x779803"]
    BB6["Block 6\n0x779804\n0x779823"]
    BB7["Block 7\n0x779824\n0x77984b"]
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
| 0 | 0x77974c | 0x7797a7 | 23 |
| 1 | 0x7797a8 | 0x7797c3 | 7 |
| 2 | 0x7797c4 | 0x7797c7 | 1 |
| 3 | 0x7797c8 | 0x7797ef | 10 |
| 4 | 0x7797f0 | 0x7797ff | 4 |
| 5 | 0x779800 | 0x779803 | 1 |
| 6 | 0x779804 | 0x779823 | 8 |
| 7 | 0x779824 | 0x77984b | 10 |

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
| parameter | this | CAutomobile * |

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
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> ProcessControlCollisionCheck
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

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlCollisionCheck` | `CAutomobile` | `0x31ab30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x779770` | No | Yes | CMatrix |
| `SkipPhysics` | `CPhysical` | `0x327480` | `0x779784` | No | Yes | SkipPhysics |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x779790` | No | No |  |
| `ApplyMoveSpeed` | `CPhysical` | `0x324d00` | `0x7797ac` | No | Yes | ApplyMoveSpeed |
| `ApplyTurnSpeed` | `CPhysical` | `0x32e4a0` | `0x7797b4` | No | Yes | ApplyTurnSpeed |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x7797bc` | No | Yes | CheckCollision |
| `operator=` | `CMatrix` | `0x323730` | `0x7797d0` | No | Yes | operator= |
| `ApplyMoveSpeed` | `CPhysical` | `0x324d00` | `0x7797d8` | No | Yes | ApplyMoveSpeed |
| `ApplyTurnSpeed` | `CPhysical` | `0x32e4a0` | `0x7797e0` | No | Yes | ApplyTurnSpeed |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x7797e8` | No | Yes | CheckCollision |
| `CheckCollision` | `CPhysical` | `0x328430` | `0x779814` | No | Yes | CheckCollision |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x779838` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e648` | — | — | DATA | No | Yes |
| `0x31ab3c` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884a20` | — | — | INDIRECTION | No | Yes |
| `0x902e08` | — | — | DATA | No | Yes |
| `0x93bc10` | — | — | DATA | No | Yes |
| `0x93c588` | — | — | DATA | No | Yes |
| `0x93ca28` | — | — | DATA | No | Yes |
| `0x93cc78` | — | — | DATA | No | Yes |
| `0x93cec8` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
