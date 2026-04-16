# Function: `CProjectile`

> **Qualified Name:** `CProjectile::CProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64093c` |
| **Signature** | `void CProjectile(CProjectile * this, int32 nModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectile` |
| **Class** | `CProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x64093c` .. `0x6409d3` |

## Function Metadata

**Comment:**

Projectile.cpp:14
DWARF DIE: bba1b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CProjectile(CProjectile * this, int32 nModelIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64093c
 * Qualified namespace: CProjectile
 * Class / struct (namespace): CProjectile
 * Signature: void CProjectile(CProjectile * this, int32 nModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CObject @ 0x31d3a0 | CObject
 * CALLEE: SetIsStatic @ 0x31b510 | CObject
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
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
 * TYPE: _func_int * * | _func_int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CProjectile * | CProjectile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Projectile.cpp:14
   DWARF DIE: bba1b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CProjectile(CProjectile * this, int32 nModelIndex) */

void __thiscall CProjectile::CProjectile(CProjectile *this,int32 nModelIndex)

{
  _func_int **pp_Var1;
  CFlags CVar2;
  
  CObject::CObject(&this->super_CObject);
  CVar2 = (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags;
  (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CProjectile_00930480;
  (this->super_CObject).super_CPhysical.m_fBuoyancyConstant = 0.00080000004;
  (this->super_CObject).super_CPhysical.m_fMass = 1.0;
  (this->super_CObject).super_CPhysical.m_fTurnMass = 1.0;
  (this->super_CObject).super_CPhysical.m_fAirResistance = 0.99999;
  (this->super_CObject).super_CPhysical.m_fElasticity = 0.75;
  (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags = (CFlags)((ulong)CVar2 | 0x80000000)
  ;
  CObject::SetIsStatic(&this->super_CObject,false);
                    /* Begin: inline void SetIgnoresExplosions(CPhysical * this, bool bIgnore) */
  pp_Var1 = (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable;
  (this->super_CObject).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)(this->super_CObject).super_CPhysical.m_nPhysicalFlags | 0x800000);
  (*pp_Var1[6])(this,(ulong)(uint)nModelIndex);
  (this->super_CObject).ObjectCreatedBy = '\x05';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640948` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000022b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x640948` | **CAST** | `(unique, 0x1000022b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x640950` | **CALL** | `` | `(ram, 0x31d3a0, 8), (unique, 0x1000022f, 8)` | Direct function call |
| 3 | `0x640950` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x64095c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x64095c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x64095c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x64095c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x64095c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x64096c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (unique, 0x10000237, 8)` | Store value to memory address |
| 10 | `0x64096c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x930480, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x64096c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x64096c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x64096c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x64096c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x64096c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x64096c` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 17 | `0x640980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3a51b718, 4)` | Store value to memory address |
| 18 | `0x640980` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x640980` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x640980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x640984` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000023f, 8), (const, 0x80000000, 8)` | Bitwise OR |
| 22 | `0x640984` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 23 | `0x640990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 24 | `0x640990` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x640990` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x640990` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x640990` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x640990` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x640990` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x640990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 31 | `0x640994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x3f7fff58, 4)` | Store value to memory address |
| 32 | `0x640994` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x640994` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x640994` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x640994` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x640994` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x640994` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x640994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x3f400000, 4)` | Store value to memory address |
| 39 | `0x640998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000247, 8)` | Store value to memory address |
| 40 | `0x640998` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x640998` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x640998` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x640998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x640998` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 45 | `0x64099c` | **CALL** | `` | `(ram, 0x31b510, 8), (unique, 0x1000024f, 8), (const, 0x0, 1)` | Direct function call |
| 46 | `0x64099c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x6409a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6409a0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6409a0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6409a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000123, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6409a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 52 | `0x6409a4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6409a4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6409a4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6409a4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6409a4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6409b0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000257, 4), (const, 0x800000, 4)` | Bitwise OR |
| 58 | `0x6409b0` | **CAST** | `(unique, 0x10000257, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 59 | `0x6409b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025b, 4)` | Store value to memory address |
| 60 | `0x6409b4` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6409b4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6409b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6409b4` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 64 | `0x6409b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6409b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6409bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x6409c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 68 | `0x6409c4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6409c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016b, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6409d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (register, 0x4058, 8) | ? | — | 27 | 243 | 216 |
| pp_Var1 | (register, 0x4048, 8) | ? | — | 67 | 225 | 158 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 240 | 240 | 0 |
| this | (register, 0x4000, 8) | ? | — | 78 | 245 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | typedef int32 sdword | 1 |
| this | CProjectile * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 20

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64093c | — |
| stmt_0 | StmtNode | assignment | 0x640948 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x1000022b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x640948 | 1 |
| expr_3 | ExprNode | (unique, 0x1000022b, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x640950 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d3a0, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x640950 | 3 |
| expr_7 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x64095c | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x64095c | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x64095c | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64095c | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64095c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | store | 0x64096c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (unique, 0x10000237, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64096c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x930480, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x64096c | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x64096c | 12 |
| expr_25 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64096c | 13 |
| expr_27 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x64096c | 14 |
| expr_29 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x64096c | 15 |
| expr_31 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x64096c | 16 |
| expr_33 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_34 | StmtNode | store | 0x640980 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3a51b718, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x640980 | 18 |
| expr_37 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x640980 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x640980 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0xc4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x640984 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x1000023f, 8), (const, 0x80000000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x640984 | 22 |
| expr_45 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | store | 0x640990 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x640990 | 24 |
| expr_49 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x640990 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x640990 | 26 |
| expr_53 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0xb0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x640990 | 27 |
| expr_55 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x640990 | 28 |
| expr_57 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x640990 | 29 |
| expr_59 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0xb4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x640990 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x640994 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x3f7fff58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x640994 | 32 |
| expr_65 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x640994 | 33 |
| expr_67 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x640994 | 34 |
| expr_69 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0xbc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x640994 | 35 |
| expr_71 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x640994 | 36 |
| expr_73 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x640994 | 37 |
| expr_75 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0xc0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x640994 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x3f400000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x640998 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000247, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x640998 | 40 |
| expr_81 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x640998 | 41 |
| expr_83 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x640998 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x640998 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x640998 | 44 |
| expr_89 | ExprNode | (unique, 0x10000247, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | call | 0x64099c | 45 |
| expr_91 | ExprNode | None (ram, 0x31b510, 8), (unique, 0x1000024f, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x64099c | 46 |
| expr_93 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6409a0 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6409a0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6409a0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6409a0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000123, 8), (const, 0x64, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6409a4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6409a4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6409a4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6409a4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6409a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6409a4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6409b0 | 57 |
| expr_115 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000257, 4), (const, 0x800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6409b0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000257, 4) (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | store | 0x6409b4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6409b4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6409b4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6409b4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x64, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6409b4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x59b00, 4) | — | — |
| stmt_128 | StmtNode | load | 0x6409b8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6409b8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6409bc | 66 |
| expr_133 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6409c4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6409c4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6409c4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016b, 8), (const, 0x1a0, 8) | — | — |
| stmt_140 | StmtNode | return | 0x6409d0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640948 | (register, 0x4098, 8) = int_zext((unique, 0x1000022b, 4)) | (register, 0x4098, 8) | (unique, 0x1000022b, 4) | inferred |
| 1 | 0x640948 | (unique, 0x1000022b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000022b, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x640950 | (ram, 0x31d3a0, 8)((unique, 0x1000022f, 8)) |  | (ram, 0x31d3a0, 8), (unique, 0x1000022f, 8) | inferred |
| 3 | 0x640950 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x64095c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x64095c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x64095c | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 7 | 0x64095c | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 8 | 0x64095c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x28, 8) | inferred |
| 9 | 0x64096c | *((unique, 0x100001b3, 8)) = (unique, 0x10000237, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (unique, 0x10000237, 8) | exact |
| 10 | 0x64096c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x930480, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x930480, 8) | inferred |
| 11 | 0x64096c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x64096c | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x64096c | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 14 | 0x64096c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 15 | 0x64096c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 16 | 0x64096c | (unique, 0x10000237, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000001b, 8) | inferred |
| 17 | 0x640980 | *((unique, 0xc000, 8)) = (const, 0x3a51b718, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3a51b718, 4) | exact |
| 18 | 0x640980 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x640980 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 20 | 0x640980 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000073, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0xc4, 8) | inferred |
| 21 | 0x640984 | (register, 0x4040, 8) = int_or((unique, 0x1000023f, 8), (const, 0x80000000, 8)) | (register, 0x4040, 8) | (unique, 0x1000023f, 8), (const, 0x80000000, 8) | inferred |
| 22 | 0x640984 | (unique, 0x1000023f, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000023f, 8) | (register, 0x4058, 8) | inferred |
| 23 | 0x640990 | *((unique, 0x100001db, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x3f800000, 4) | exact |
| 24 | 0x640990 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x640990 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 26 | 0x640990 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0xb0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0xb0, 8) | inferred |
| 27 | 0x640990 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x640990 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 29 | 0x640990 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0xb4, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0xb4, 8) | inferred |
| 30 | 0x640990 | *((unique, 0x100001f3, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x3f800000, 4) | exact |
| 31 | 0x640994 | *((unique, 0x1000020b, 8)) = (const, 0x3f7fff58, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x3f7fff58, 4) | exact |
| 32 | 0x640994 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x640994 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 34 | 0x640994 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0xbc, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0xbc, 8) | inferred |
| 35 | 0x640994 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x640994 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 37 | 0x640994 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0xc0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0xc0, 8) | inferred |
| 38 | 0x640994 | *((unique, 0x10000223, 8)) = (const, 0x3f400000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x3f400000, 4) | exact |
| 39 | 0x640998 | *((unique, 0xc200, 8)) = (unique, 0x10000247, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000247, 8) | exact |
| 40 | 0x640998 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x640998 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 42 | 0x640998 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 43 | 0x640998 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x28, 8) | inferred |
| 44 | 0x640998 | (unique, 0x10000247, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000247, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x64099c | (ram, 0x31b510, 8)((unique, 0x1000024f, 8), (const, 0x0, 1)) |  | (ram, 0x31b510, 8), (unique, 0x1000024f, 8), (const, 0x0, 1) | inferred |
| 46 | 0x64099c | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x6409a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6409a0 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6409a0 | (unique, 0x10000123, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6409a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000123, 8), (const, 0x64, 8) | inferred |
| 51 | 0x6409a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 52 | 0x6409a4 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6409a4 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6409a4 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6409a4 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6409a4 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6409b0 | (unique, 0x59b00, 4) = int_or((unique, 0x10000257, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000257, 4), (const, 0x800000, 4) | inferred |
| 58 | 0x6409b0 | (unique, 0x10000257, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000257, 4) | (unique, 0x48f00, 4) | inferred |
| 59 | 0x6409b4 | *((unique, 0xc000, 8)) = (unique, 0x1000025b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025b, 4) | exact |
| 60 | 0x6409b4 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6409b4 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6409b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x64, 8) | inferred |
| 63 | 0x6409b4 | (unique, 0x1000025b, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000025b, 4) | (unique, 0x59b00, 4) | inferred |
| 64 | 0x6409b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6409b8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6409bc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 67 | 0x6409c4 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 68 | 0x6409c4 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6409c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016b, 8), (const, 0x1a0, 8) | inferred |
| 70 | 0x6409d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64093c\n0x6409d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64093c | 0x6409d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64093c\n0x6409d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64093c | 0x6409d3 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | typedef int32 sdword |
| parameter | this | CProjectile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d3a0, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001db, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b510, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CProjectile["CProjectile"]
    CProjectile_caller["CProjectile"]
    CProjectile_caller --> CProjectile
    CObject_callee["CObject"]
    CProjectile -->|"call"| CObject_callee
    SetIsStatic_callee["SetIsStatic"]
    CProjectile -->|"call"| SetIsStatic_callee
    None_callee[""]
    CProjectile --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CProjectile` | `CProjectile` | `0x32a5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CObject` | `CObject` | `0x31d3a0` | `0x640950` | No | Yes | CObject |
| `SetIsStatic` | `CObject` | `0x31b510` | `0x64099c` | No | Yes | SetIsStatic |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6409bc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946398` | — | — | DATA | No | Yes |
| `0x32a5dc` | CProjectile::CProjectile | CProjectile | COMPUTED_CALL | Yes | Yes |
| `0x87af30` | — | — | INDIRECTION | No | Yes |
| `0x8da870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CProjectile::CProjectile | CProjectile | WRITE | Yes | Yes |

## Class Context: `CProjectile`

```mermaid
classDiagram
    class CProjectile {
        CObject super_CObject
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CProjectile()
        CProjectile()
        virtual ~CProjectile()
        virtual ~CProjectile()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930470`
