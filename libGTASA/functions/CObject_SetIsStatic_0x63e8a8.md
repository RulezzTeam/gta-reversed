# Function: `SetIsStatic`

> **Qualified Name:** `CObject::SetIsStatic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63e8a8` |
| **Signature** | `void SetIsStatic(CObject * this, bool bIsStatic)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x63e8a8` .. `0x63e91b` |

## Function Metadata

**Comment:**

Object.cpp:1357
DWARF DIE: bac2d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetIsStatic(CObject * this, bool bIsStatic)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63e8a8
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SetIsStatic(CObject * this, bool bIsStatic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: float | float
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
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:1357
   DWARF DIE: bac2d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetIsStatic(CObject * this, bool bIsStatic) */

void __thiscall CObject::SetIsStatic(CObject *this,bool bIsStatic)

{
  CPhysicalFlags CVar1;
  CFlags CVar2;
  CMatrix *pCVar3;
  float fVar4;
  
                    /* Begin: inline void SetIsStatic(CEntity * this, bool bIsStatic) */
  CVar2 = (this->super_CPhysical).super_CEntity.m_nFlags;
  CVar1 = (this->super_CPhysical).m_nPhysicalFlags;
  (this->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)CVar2 & 0xfffffffffffffff8 | (ulong)CVar2 & 3 | (ulong)(bIsStatic & 1) << 2);
  if (((((uint)CVar1 >> 5 & 1) != 0) && (!bIsStatic)) && (this->m_fOriginalAngle < -1000.0)) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar3 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar3 == (CMatrix *)0x0) {
      fVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar4 = atan2f(-pCVar3->xy,pCVar3->yy);
    }
    this->m_fOriginalAngle = fVar4;
  }
  (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar1 & 0xbfffffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63e8b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63e8b8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63e8b8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63e8b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63e8bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x63e8bc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63e8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63e8c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x63e8c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x63e8c0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x63e8c4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 11 | `0x63e8c4` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x1000015f, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 12 | `0x63e8c4` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000019, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 13 | `0x63e8c4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 14 | `0x63e8c4` | **INT_AND** | `(unique, 0x10000019, 8)` | `(unique, 0x10000167, 8), (const, 0x3, 8)` | Bitwise AND |
| 15 | `0x63e8c4` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x63e8c4` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x63e8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016f, 8)` | Store value to memory address |
| 18 | `0x63e8c8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63e8c8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63e8c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63e8c8` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x63e8cc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000177, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x63e8cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x63e8cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x63e8cc` | **CBRANCH** | `` | `(ram, 0x63e908, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x63e8cc` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 27 | `0x63e8d0` | **CBRANCH** | `` | `(ram, 0x63e908, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 28 | `0x63e8d0` | **BOOL_NEGATE** | `(unique, 0x1000003a, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 29 | `0x63e8d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x63e8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63e8e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point less-than |
| 32 | `0x63e8e4` | **CBRANCH** | `` | `(ram, 0x63e908, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x63e8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x63e8e8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63e8e8` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63e8e8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63e8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63e8ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x63e8ec` | **CBRANCH** | `` | `(ram, 0x63e900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x63e8f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 41 | `0x63e8f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x63e8f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63e8f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63e8f4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 45 | `0x63e8f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 46 | `0x63e8fc` | **BRANCH** | `` | `(ram, 0x63e904, 1)` | Unconditional jump to target address |
| 47 | `0x63e900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x63e900` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63e900` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63e900` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63e900` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63e900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63e904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x63e904` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x63e904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63e908` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000017b, 4), (const, 0xbfffffff, 4)` | Bitwise AND |
| 57 | `0x63e908` | **CAST** | `(unique, 0x1000017b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 58 | `0x63e90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000017f, 4)` | Store value to memory address |
| 59 | `0x63e90c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63e90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63e90c` | **CAST** | `(unique, 0x1000017f, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 62 | `0x63e918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIsStatic | (register, 0x4008, 1) | ? | — | 187 | 258 | 71 |
| fVar4 | (register, 0x5000, 4) | ? | — | 107 | 203 | 96 |
| fVar4 | (register, 0x5000, 4) | ? | — | 104 | 203 | 99 |
| fVar4 | (register, 0x5000, 4) | ? | — | 128 | 203 | 75 |
| CVar2 | (register, 0x4040, 8) | ? | — | 21 | 300 | 279 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 83 | 273 | 190 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 23 | 303 | 280 |
| this | (register, 0x4000, 8) | ? | — | 263 | 277 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIsStatic | bool | 1 |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x63e904 | STORE@0x63e904 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63e8a8 | — |
| block_1 | BlockNode | B1 | 0x63e8d0 | — |
| block_2 | BlockNode | B2 | 0x63e8d4 | — |
| block_3 | BlockNode | B3 | 0x63e8e8 | — |
| block_4 | BlockNode | B4 | 0x63e900 | — |
| block_5 | BlockNode | B5 | 0x63e8f0 | — |
| block_6 | BlockNode | B6 | 0x63e904 | — |
| block_7 | BlockNode | B7 | 0x63e908 | — |
| stmt_0 | StmtNode | load | 0x63e8b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63e8b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63e8b8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63e8b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x63e8bc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63e8bc | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63e8bc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x64, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63e8c0 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63e8c0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63e8c0 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x63e8c4 | 10 |
| expr_21 | ExprNode | (unique, 0x29400, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63e8c4 | 11 |
| expr_23 | ExprNode | (unique, 0x29800, 8) (unique, 0x1000015f, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63e8c4 | 12 |
| expr_25 | ExprNode | (unique, 0x29900, 8) (unique, 0x10000019, 8), (unique, 0x29400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63e8c4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63e8c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000167, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63e8c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63e8c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000167, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | store | 0x63e8c8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63e8c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63e8c8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63e8c8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63e8c8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63e8cc | 22 |
| expr_45 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000177, 4), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63e8cc | 23 |
| expr_47 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63e8cc | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x63e8cc | 25 |
| expr_51 | ExprNode | None (ram, 0x63e908, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x63e8cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000177, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x63e8d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x63e908, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x63e8d0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003a, 1) (register, 0x4008, 1) | — | — |
| stmt_58 | StmtNode | load | 0x63e8d8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63e8d8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63e8e0 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x63e8e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x63e908, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x63e8e8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63e8e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63e8e8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63e8e8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63e8e8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63e8ec | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x63e8ec | 39 |
| expr_79 | ExprNode | None (ram, 0x63e900, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x63e8f0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_82 | StmtNode | load | 0x63e8f0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63e8f0 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63e8f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63e8f4 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | call | 0x63e8f8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_92 | StmtNode | branch | 0x63e8fc | 46 |
| expr_93 | ExprNode | None (ram, 0x63e904, 1) | — | — |
| stmt_94 | StmtNode | load | 0x63e900 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63e900 | 48 |
| expr_97 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63e900 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63e900 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63e900 | 51 |
| expr_103 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63e900 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | store | 0x63e904 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63e904 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63e904 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63e908 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000017b, 4), (const, 0xbfffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63e908 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | store | 0x63e90c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000017f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63e90c | 59 |
| expr_119 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63e90c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8), (const, 0x64, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63e90c | 61 |
| expr_123 | ExprNode | (unique, 0x1000017f, 4) (unique, 0x24300, 4) | — | — |
| stmt_124 | StmtNode | return | 0x63e918 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63e8b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63e8b8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63e8b8 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63e8b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x28, 8) | inferred |
| 4 | 0x63e8bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x63e8bc | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x63e8bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x64, 8) | inferred |
| 7 | 0x63e8c0 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 8 | 0x63e8c0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 9 | 0x63e8c0 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 10 | 0x63e8c4 | (unique, 0x29400, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 11 | 0x63e8c4 | (unique, 0x29800, 8) = int_and((unique, 0x1000015f, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x29800, 8) | (unique, 0x1000015f, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 12 | 0x63e8c4 | (unique, 0x29900, 8) = int_or((unique, 0x10000019, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000019, 8), (unique, 0x29400, 8) | inferred |
| 13 | 0x63e8c4 | (register, 0x4040, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4040, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 14 | 0x63e8c4 | (unique, 0x10000019, 8) = int_and((unique, 0x10000167, 8), (const, 0x3, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000167, 8), (const, 0x3, 8) | inferred |
| 15 | 0x63e8c4 | (unique, 0x1000015f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000015f, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x63e8c4 | (unique, 0x10000167, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000167, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x63e8c8 | *((unique, 0xc200, 8)) = (unique, 0x1000016f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016f, 8) | exact |
| 18 | 0x63e8c8 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63e8c8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63e8c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x28, 8) | inferred |
| 21 | 0x63e8c8 | (unique, 0x1000016f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x63e8cc | (unique, 0x30900, 4) = int_right((unique, 0x10000177, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x10000177, 4), (const, 0x5, 4) | inferred |
| 23 | 0x63e8cc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 24 | 0x63e8cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x63e8cc | if ((unique, 0x30c00, 1)) goto (ram, 0x63e908, 1) |  | (ram, 0x63e908, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x63e8cc | (unique, 0x10000177, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000177, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x63e8d0 | if ((unique, 0x1000003a, 1)) goto (ram, 0x63e908, 1) |  | (ram, 0x63e908, 1), (unique, 0x1000003a, 1) | inferred |
| 28 | 0x63e8d0 | (unique, 0x1000003a, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000003a, 1) | (register, 0x4008, 1) | inferred |
| 29 | 0x63e8d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x63e8d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 31 | 0x63e8e0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 32 | 0x63e8e4 | if ((register, 0x100, 1)) goto (ram, 0x63e908, 1) |  | (ram, 0x63e908, 1), (register, 0x100, 1) | inferred |
| 33 | 0x63e8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x63e8e8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63e8e8 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 36 | 0x63e8e8 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63e8e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x18, 8) | inferred |
| 38 | 0x63e8ec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x63e8ec | if ((unique, 0x31600, 1)) goto (ram, 0x63e900, 1) |  | (ram, 0x63e900, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x63e8f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 41 | 0x63e8f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x63e8f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 43 | 0x63e8f0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 44 | 0x63e8f4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x63e8f8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x63e8fc | branch((ram, 0x63e904, 1)) |  | (ram, 0x63e904, 1) | inferred |
| 47 | 0x63e900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x63e900 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x63e900 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 50 | 0x63e900 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 51 | 0x63e900 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 52 | 0x63e900 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000147, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0xc, 8) | inferred |
| 53 | 0x63e904 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 54 | 0x63e904 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x63e904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 56 | 0x63e908 | (unique, 0x24300, 4) = int_and((unique, 0x1000017b, 4), (const, 0xbfffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000017b, 4), (const, 0xbfffffff, 4) | inferred |
| 57 | 0x63e908 | (unique, 0x1000017b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000017b, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x63e90c | *((unique, 0xc000, 8)) = (unique, 0x1000017f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000017f, 4) | exact |
| 59 | 0x63e90c | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x63e90c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8), (const, 0x64, 8) | inferred |
| 61 | 0x63e90c | (unique, 0x1000017f, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000017f, 4) | (unique, 0x24300, 4) | inferred |
| 62 | 0x63e918 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x63e8a8\n0x63e8cc"]
    BB1["Block 1\n0x63e8d0\n0x63e8d0"]
    BB2["Block 2\n0x63e8d4\n0x63e8e4"]
    BB3["Block 3\n0x63e8e8\n0x63e8ec"]
    BB4["Block 4\n0x63e900\n0x63e900"]
    BB5["Block 5\n0x63e8f0\n0x63e8fc"]
    BB6["Block 6\n0x63e904\n0x63e904"]
    BB7["Block 7\n0x63e908\n0x63e918"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63e8a8 | 0x63e8cc | 0 | 2 |
| 1 | 0x63e8d0 | 0x63e8d0 | 1 | 2 |
| 2 | 0x63e8d4 | 0x63e8e4 | 1 | 2 |
| 3 | 0x63e8e8 | 0x63e8ec | 1 | 2 |
| 4 | 0x63e900 | 0x63e900 | 1 | 1 |
| 5 | 0x63e8f0 | 0x63e8fc | 1 | 1 |
| 6 | 0x63e904 | 0x63e904 | 2 | 1 |
| 7 | 0x63e908 | 0x63e918 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x63e8a8\n0x63e8cf"]
    BB1["Block 1\n0x63e8d0\n0x63e8d3"]
    BB2["Block 2\n0x63e8d4\n0x63e8e7"]
    BB3["Block 3\n0x63e8e8\n0x63e8ef"]
    BB4["Block 4\n0x63e8f0\n0x63e8ff"]
    BB5["Block 5\n0x63e900\n0x63e903"]
    BB6["Block 6\n0x63e904\n0x63e907"]
    BB7["Block 7\n0x63e908\n0x63e91b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63e8a8 | 0x63e8cf | 10 |
| 1 | 0x63e8d0 | 0x63e8d3 | 1 |
| 2 | 0x63e8d4 | 0x63e8e7 | 5 |
| 3 | 0x63e8e8 | 0x63e8ef | 2 |
| 4 | 0x63e8f0 | 0x63e8ff | 4 |
| 5 | 0x63e900 | 0x63e903 | 1 |
| 6 | 0x63e904 | 0x63e907 | 1 |
| 7 | 0x63e908 | 0x63e91b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIsStatic | bool |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetIsStatic["SetIsStatic"]
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> SetIsStatic
    SetIsStatic_caller["SetIsStatic"]
    SetIsStatic_caller --> SetIsStatic
    atan2f_callee["atan2f"]
    SetIsStatic -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `SetIsStatic` | `CObject` | `0x31b510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x63e8f8` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb38` | — | — | DATA | No | Yes |
| `0x31b51c` | CObject::SetIsStatic | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87adf0` | — | — | INDIRECTION | No | Yes |
| `0x8da290` | — | — | DATA | No | Yes |
| `0x63b560` | CHandObject::CHandObject | CHandObject | COMPUTED_CALL | Yes | Yes |
| `0x930308` | — | — | DATA | No | Yes |
| `0x9303d8` | — | — | DATA | No | Yes |
| `0x9304a8` | — | — | DATA | No | Yes |
| `0x930f38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::SetIsStatic | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
