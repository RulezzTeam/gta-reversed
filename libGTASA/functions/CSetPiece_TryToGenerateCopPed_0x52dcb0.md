# Function: `TryToGenerateCopPed`

> **Qualified Name:** `CSetPiece::TryToGenerateCopPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52dcb0` |
| **Signature** | `CCopPed * TryToGenerateCopPed(CSetPiece * this, CVector2D Coors)` |
| **Return Type** | `CCopPed *` |
| **Namespace** | `CSetPiece` |
| **Class** | `CSetPiece` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x52dcb0` .. `0x52ddab` |

## Function Metadata

**Comment:**

setpieces.cpp:547
DWARF DIE: 74137f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CCopPed * TryToGenerateCopPed(CSetPiece * this, CVector2D Coors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52dcb0
 * Qualified namespace: CSetPiece
 * Class / struct (namespace): CSetPiece
 * Signature: CCopPed * TryToGenerateCopPed(CSetPiece * this, CVector2D Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * CALLEE: operator_new @ 0x322f20 | CPed
 * CALLEE: CCopPed @ 0x327000 | CCopPed
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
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
 * TYPE: CSetPiece * | CSetPiece
 * TYPE: short[2] | short[2
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CCopPed * | CCopPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* setpieces.cpp:547
   DWARF DIE: 74137f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CCopPed * TryToGenerateCopPed(CSetPiece * this, CVector2D Coors) */

CCopPed * __thiscall CSetPiece::TryToGenerateCopPed(CSetPiece *this,CVector2D Coors)

{
  bool bVar1;
  CCopPed *this_00;
  short local_64 [2];
  CColPoint CStack_60;
  CVector local_30;
  CEntity *pCStack_18;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector PlaceCoors@[???]
                       Unresolved local var: Int16 Num@[???]
                       Unresolved local var: CCopPed * pCopPed@[???] */
  local_30.super_RwV3d.y = Coors.y;
  local_30.super_RwV3d.x = Coors.x;
  local_30.super_RwV3d.z = 1000.0;
  bVar1 = CWorld::ProcessVerticalLine
                    (&local_30,-1000.0,&CStack_60,&pCStack_18,true,false,false,false,true,false,
                     (CStoredCollPoly *)0x0);
  if (bVar1) {
    local_30.super_RwV3d.z = CStack_60.m_vecPosition.super_RwV3d.z + 0.9;
  }
  CWorld::FindObjectsKindaColliding
            (&local_30,0.6,false,local_64,0x10,(CEntity **)0x0,false,true,true,false,false);
  this_00 = (CCopPed *)0x0;
  if (local_64[0] == 0) {
    this_00 = CPed::operator_new(0x9c8);
    CCopPed::CCopPed(this_00,COPTYPE_NORMAL);
    ((this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tx =
         local_30.super_RwV3d.x;
    ((this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
         local_30.super_RwV3d.y;
    ((this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
         local_30.super_RwV3d.z;
    CWorld::Add((CEntity *)this_00);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52dcb0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x52dcb0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x52dcc4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 3 | `0x52dcd4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52dcd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52dcdc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x52dcfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), (u...` | Direct function call |
| 7 | `0x52dcfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52dcfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x52dcfc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x52dcfc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x52dcfc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x52dd00` | **CBRANCH** | `` | `(ram, 0x52dd18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x52dd10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 14 | `0x52dd18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x52dd20` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x52dd24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x52dd48` | **CALL** | `` | `(ram, 0x325800, 8), (register, 0x4000, 8), (const, 0x3f19999a, 4), (c...` | Direct function call |
| 18 | `0x52dd48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x52dd48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x52dd48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52dd48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x52dd50` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x52dd54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 24 | `0x52dd54` | **CBRANCH** | `` | `(ram, 0x52dd98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x52dd5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x9c8, 8)` | Direct function call |
| 26 | `0x52dd5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x52dd5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x52dd5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x52dd68` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 30 | `0x52dd68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x52dd68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x52dd68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x52dd70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x52dd70` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x52dd70` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x52dd70` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x52dd70` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x52dd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x52dd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4)` | Store value to memory address |
| 40 | `0x52dd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x52dd80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x52dd80` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x52dd80` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x52dd80` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x52dd80` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x52dd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x52dd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd4, 4)` | Store value to memory address |
| 48 | `0x52dd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x52dd8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x52dd8c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x52dd8c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x52dd8c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x52dd8c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x52dd8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x52dd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 56 | `0x52dd90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x52dd94` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000190, 8)` | Direct function call |
| 58 | `0x52dd94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x52dd94` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x52dd94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x52dd94` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x52dd98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 63 | `0x52dd98` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x52dda8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 8) | ? | — | 186 | 187 | 1 |
| local_30 | (register, 0x5000, 4) | ? | — | 187 | 420 | 233 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 420 | 421 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 421 | 422 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 422 | 423 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 136 | 424 | 288 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 424 | 424 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 408 | 408 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 408 | 409 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 119 | 409 | 290 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 414 | 414 | 0 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 75 | 414 | 339 |
| this_00 | (register, 0x4000, 8) | ? | — | 123 | 495 | 372 |
| this_00 | (register, 0x4098, 8) | ? | — | 153 | 308 | 155 |
| this_00 | (register, 0x4098, 8) | ? | — | 118 | 308 | 190 |
| bVar1 | (register, 0x4000, 1) | ? | — | 56 | 61 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| this | CSetPiece * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CSetPiece * | (register, 0x4000, 8) |
| this_00 | CCopPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x52dd98 | COPY@0x52dd98 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 35

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52dcb0 | — |
| block_1 | BlockNode | B1 | 0x52dd04 | — |
| block_2 | BlockNode | B2 | 0x52dd18 | — |
| block_3 | BlockNode | B3 | 0x52dd58 | — |
| block_4 | BlockNode | B4 | 0x52dd98 | — |
| stmt_0 | StmtNode | assignment | 0x52dcb0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52dcb0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52dcc4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x447a0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52dcd4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52dcd8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52dcdc | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x52dcfc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc4... | — | — |
| stmt_14 | StmtNode | assignment | 0x52dcfc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52dcfc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52dcfc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x52dcfc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52dcfc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x52dd00 | 12 |
| expr_25 | ExprNode | None (ram, 0x52dd18, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x52dd10 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3f666666, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52dd18 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5... | — | — |
| stmt_30 | StmtNode | assignment | 0x52dd20 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52dd24 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_34 | StmtNode | call | 0x52dd48 | 17 |
| expr_35 | ExprNode | None (ram, 0x325800, 8), (register, 0x4000, 8), (const, 0x3f19999a, 4), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x52dd48 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x72, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52dd48 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x72, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52dd48 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x72, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52dd48 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52dd50 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52dd54 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffff9c, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x52dd54 | 24 |
| expr_49 | ExprNode | None (ram, 0x52dd98, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | call | 0x52dd5c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x322f20, 8), (const, 0x9c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52dd5c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x7b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x52dd5c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x7b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x52dd5c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | — | — |
| stmt_58 | StmtNode | call | 0x52dd68 | 29 |
| expr_59 | ExprNode | None (ram, 0x327000, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52dd68 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x80, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52dd68 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x80, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x52dd68 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | — | — |
| stmt_66 | StmtNode | load | 0x52dd70 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52dd70 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52dd70 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52dd70 | 36 |
| expr_73 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52dd70 | 37 |
| expr_75 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52dd70 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | store | 0x52dd78 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52dd78 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | load | 0x52dd80 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52dd80 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52dd80 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x52dd80 | 44 |
| expr_89 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x52dd80 | 45 |
| expr_91 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x52dd80 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | store | 0x52dd84 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x52dd84 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | load | 0x52dd8c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x52dd8c | 50 |
| expr_101 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x52dd8c | 51 |
| expr_103 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x52dd8c | 52 |
| expr_105 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x52dd8c | 53 |
| expr_107 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x52dd8c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | store | 0x52dd90 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x52dd90 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | call | 0x52dd94 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000190, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x52dd94 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x52dd94 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x52dd94 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x52dd94 | 61 |
| expr_123 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x52dd98 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52dd98 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x52dda8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52dcb0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x52dcb0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x52dcc4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x447a0000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x447a0000, 4) | inferred |
| 3 | 0x52dcd4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 4 | 0x52dcd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x52dcdc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x52dcfc | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), ... | inferred |
| 7 | 0x52dcfc | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x38, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x38, 4) | inferred |
| 8 | 0x52dcfc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | inferred |
| 9 | 0x52dcfc | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x38, 4) | inferred |
| 10 | 0x52dcfc | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x38, 4) | inferred |
| 11 | 0x52dcfc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x38, 4) | inferred |
| 12 | 0x52dd00 | if ((register, 0x4000, 1)) goto (ram, 0x52dd18, 1) |  | (ram, 0x52dd18, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x52dd10 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa8, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3f666666, 4) | inferred |
| 14 | 0x52dd18 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x52dd20 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 16 | 0x52dd24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 17 | 0x52dd48 | (ram, 0x325800, 8)((register, 0x4000, 8), (const, 0x3f19999a, 4), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0x10, 2), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (register, 0x4000, 8), (const, 0x3f19999a, 4), ... | inferred |
| 18 | 0x52dd48 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x72, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x72, 4) | inferred |
| 19 | 0x52dd48 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x72, 4) | inferred |
| 20 | 0x52dd48 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x72, 4) | inferred |
| 21 | 0x52dd48 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | inferred |
| 22 | 0x52dd50 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x52dd54 | (unique, 0x31300, 1) = int_equal((stack, 0xffffffffffffff9c, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffff9c, 2), (const, 0x0, 2) | inferred |
| 24 | 0x52dd54 | if ((unique, 0x31300, 1)) goto (ram, 0x52dd98, 1) |  | (ram, 0x52dd98, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x52dd5c | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x9c8, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x9c8, 8) | inferred |
| 26 | 0x52dd5c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x7b, 4) | inferred |
| 27 | 0x52dd5c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x7b, 4) | inferred |
| 28 | 0x52dd5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | inferred |
| 29 | 0x52dd68 | (ram, 0x327000, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x327000, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x52dd68 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x80, 4) | inferred |
| 31 | 0x52dd68 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x80, 4) | inferred |
| 32 | 0x52dd68 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | inferred |
| 33 | 0x52dd70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x52dd70 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x52dd70 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x52dd70 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x52dd70 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 38 | 0x52dd70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x18, 8) | inferred |
| 39 | 0x52dd78 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd0, 4) | exact |
| 40 | 0x52dd78 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 41 | 0x52dd80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x52dd80 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x52dd80 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x52dd80 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x52dd80 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 46 | 0x52dd80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x18, 8) | inferred |
| 47 | 0x52dd84 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd4, 4) | exact |
| 48 | 0x52dd84 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 49 | 0x52dd8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x52dd8c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x52dd8c | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x52dd8c | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 53 | 0x52dd8c | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 54 | 0x52dd8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x18, 8) | inferred |
| 55 | 0x52dd90 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | exact |
| 56 | 0x52dd90 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 57 | 0x52dd94 | (ram, 0x32b1e0, 8)((unique, 0x10000190, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000190, 8) | inferred |
| 58 | 0x52dd94 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x98, 4) | inferred |
| 59 | 0x52dd94 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x98, 4) | inferred |
| 60 | 0x52dd94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x98, 4) | inferred |
| 61 | 0x52dd94 | (unique, 0x10000190, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x52dd98 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 63 | 0x52dd98 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x52dda8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52dcb0\n0x52dd00"]
    BB1["Block 1\n0x52dd04\n0x52dd14"]
    BB2["Block 2\n0x52dd18\n0x52dd54"]
    BB3["Block 3\n0x52dd58\n0x52dd94"]
    BB4["Block 4\n0x52dd98\n0x52dda8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52dcb0 | 0x52dd00 | 0 | 2 |
| 1 | 0x52dd04 | 0x52dd14 | 1 | 1 |
| 2 | 0x52dd18 | 0x52dd54 | 2 | 2 |
| 3 | 0x52dd58 | 0x52dd94 | 1 | 1 |
| 4 | 0x52dd98 | 0x52dda8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52dcb0\n0x52dd03"]
    BB1["Block 1\n0x52dd04\n0x52dd17"]
    BB2["Block 2\n0x52dd18\n0x52dd57"]
    BB3["Block 3\n0x52dd58\n0x52dd97"]
    BB4["Block 4\n0x52dd98\n0x52ddab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52dcb0 | 0x52dd03 | 21 |
| 1 | 0x52dd04 | 0x52dd17 | 5 |
| 2 | 0x52dd18 | 0x52dd57 | 16 |
| 3 | 0x52dd58 | 0x52dd97 | 16 |
| 4 | 0x52dd98 | 0x52ddab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | this | CSetPiece * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x325800, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x327000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryToGenerateCopPed["TryToGenerateCopPed"]
    Update_caller["Update"]
    Update_caller --> TryToGenerateCopPed
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    TryToGenerateCopPed -->|"call"| ProcessVerticalLine_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    TryToGenerateCopPed -->|"call"| FindObjectsKindaColliding_callee
    operator_new_callee["operator_new"]
    TryToGenerateCopPed -->|"call"| operator_new_callee
    CCopPed_callee["CCopPed"]
    TryToGenerateCopPed -->|"call"| CCopPed_callee
    Add_callee["Add"]
    TryToGenerateCopPed -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CSetPiece` | `0x52cddc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x52dcfc` | No | Yes | ProcessVerticalLine |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x52dd48` | No | Yes | FindObjectsKindaColliding |
| `operator_new` | `CPed` | `0x322f20` | `0x52dd5c` | No | Yes | operator_new |
| `CCopPed` | `CCopPed` | `0x327000` | `0x52dd68` | No | Yes | CCopPed |
| `Add` | `CWorld` | `0x32b1e0` | `0x52dd94` | No | Yes | Add |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8731a8` | — | — | INDIRECTION | No | Yes |
| `0x8badb8` | — | — | DATA | No | Yes |
| `0x52d234` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d3a8` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d4f4` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CSetPiece`

```mermaid
classDiagram
    class CSetPiece {
        UInt32 LastActivationTime
        Int16 iActivationAreaMinX
        Int16 iActivationAreaMinY
        Int16 iActivationAreaMaxX
        Int16 iActivationAreaMaxY
        Update()
        TryToGenerateCopCar()
        TryToGenerateCopPed()
    }
    note "No inheritance relations found"
```

