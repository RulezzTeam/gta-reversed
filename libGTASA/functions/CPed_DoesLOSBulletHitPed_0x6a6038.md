# Function: `DoesLOSBulletHitPed`

> **Qualified Name:** `CPed::DoesLOSBulletHitPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6038` |
| **Signature** | `uint8 DoesLOSBulletHitPed(CPed * this, CColPoint * colPoint)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6a6038` .. `0x6a60ef` |

## Function Metadata

**Comment:**

PedFight.cpp:285
DWARF DIE: d8acb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint8 DoesLOSBulletHitPed(CPed * this, CColPoint * colPoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a6038
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: uint8 DoesLOSBulletHitPed(CPed * this, CColPoint * colPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CColPoint * | CColPoint
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedFight.cpp:285
   DWARF DIE: d8acb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint8 DoesLOSBulletHitPed(CPed * this, CColPoint * colPoint) */

uint8 __thiscall CPed::DoesLOSBulletHitPed(CPed *this,CColPoint *colPoint)

{
  RwInt32 RVar1;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar2;
  uint8 uVar3;
  float fVar4;
  RwV3d local_40;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???] */
  local_40.x = 0.0;
  local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_40.z = 0.0;
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  RVar1 = RpHAnimIDGetIndex(hierarchy,this->m_aPedFrames[2]->boneTag);
  pRVar2 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  uVar3 = '\x01';
  RwV3dTransformPoints(&local_40,&local_40,1,pRVar2 + RVar1);
  if (this->m_nPedState != PED_FALL) {
    fVar4 = (colPoint->m_vecPosition).super_RwV3d.z;
    if (local_40.z <= fVar4) {
      uVar3 = (fVar4 < local_40.z + 0.2) << 1;
    }
    else {
      uVar3 = '\x01';
    }
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a6038` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a6038` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a6050` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 3 | `0x6a6050` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x6a6050` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6a6054` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6a6058` | **LOAD** | `(unique, 0x100000cd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6a6058` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a6058` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a6058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a6058` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 11 | `0x6a6060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6a6060` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6a6060` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6a6064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6a6064` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a6064` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6a606c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6a606c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a6070` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 20 | `0x6a6070` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6a6070` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6a607c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6a607c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6a607c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6a6080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6a6084` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6a6094` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x6a6098` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 29 | `0x6a6098` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6a6098` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6a609c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6a609c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a60a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6a60a4` | **CBRANCH** | `` | `(ram, 0x6a60d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6a60a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6a60a8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a60a8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a60a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a60b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x6a60b4` | **CBRANCH** | `` | `(ram, 0x6a60c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6a60b8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x6a60bc` | **BRANCH** | `` | `(ram, 0x6a60d8, 1)` | Unconditional jump to target address |
| 43 | `0x6a60c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 44 | `0x6a60cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 45 | `0x6a60d4` | **INT_LEFT** | `(unique, 0x4fd00, 1)` | `(register, 0x100, 1), (const, 0x1, 1)` | Left bit shift |
| 46 | `0x6a60d8` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (unique, 0x4fd00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6a60ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x6a60ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x4fd00, 1) | ? | — | 396 | 397 | 1 |
| uVar3 | (register, 0x40a0, 1) | ? | — | 227 | 396 | 169 |
| uVar3 | (register, 0x40a0, 1) | ? | — | 393 | 396 | 3 |
| uVar3 | (register, 0x40a0, 1) | ? | — | 394 | 396 | 2 |
| fVar4 | (register, 0x5000, 4) | ? | — | 80 | 345 | 265 |
| hierarchy | (register, 0x4000, 8) | ? | — | 37 | 49 | 12 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 49 | 409 | 360 |
| RVar1 | (register, 0x4000, 4) | ? | — | 45 | 50 | 5 |
| this | (register, 0x4000, 8) | ? | — | 404 | 410 | 6 |
| colPoint | (register, 0x4008, 8) | ? | — | 411 | 411 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 352 | 420 | 68 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 352 | 353 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 353 | 354 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 354 | 355 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 355 | 355 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| colPoint | CColPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 1) | 0x6a60d8 | COPY@0x6a60ec |

### SSA Def-Use Graph

Nodes: 15 | Edges: 31

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a6038 | — |
| block_1 | BlockNode | B1 | 0x6a60a8 | — |
| block_2 | BlockNode | B2 | 0x6a60c0 | — |
| block_3 | BlockNode | B3 | 0x6a60b8 | — |
| block_4 | BlockNode | B4 | 0x6a60d8 | — |
| stmt_0 | StmtNode | assignment | 0x6a6038 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a6038 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a6050 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x6a6050 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a6050 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a6054 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6a6058 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a6058 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a6058 | 8 |
| expr_17 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a6058 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a6058 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6a6060 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a6060 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a6060 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6a6064 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a6064 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a6064 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a606c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a606c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6a6070 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_40 | StmtNode | assignment | 0x6a6070 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a6070 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6a607c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a607c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a607c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a6080 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a6084 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x6a6094 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6a6098 | 28 |
| expr_57 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_58 | StmtNode | assignment | 0x6a6098 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a6098 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6a609c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a609c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a60a0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6a60a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x6a60d8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6a60a8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a60a8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a60a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a60a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a60b0 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6a60b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6a60c0, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a60b8 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6a60bc | 42 |
| expr_85 | ExprNode | None (ram, 0x6a60d8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a60c8 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a60cc | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a60d4 | 45 |
| expr_91 | ExprNode | (unique, 0x4fd00, 1) (register, 0x100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a60d8 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (unique, ... | — | — |
| stmt_94 | StmtNode | return | 0x6a60ec | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a60ec | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a6038 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6a6038 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x6a6050 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 3 | 0x6a6050 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x6a6050 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6a6054 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6a6058 | (unique, 0x100000cd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000cd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6a6058 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a6058 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a6058 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6a6058 | (register, 0x4000, 8) = cast((unique, 0x100000cd, 8)) | (register, 0x4000, 8) | (unique, 0x100000cd, 8) | inferred |
| 11 | 0x6a6060 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6a6060 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x25, 4) | inferred |
| 13 | 0x6a6060 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | inferred |
| 14 | 0x6a6064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6a6064 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 16 | 0x6a6064 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6a606c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6a606c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6a6070 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 20 | 0x6a6070 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2d, 4) | inferred |
| 21 | 0x6a6070 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x6a607c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6a607c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x31, 4) | inferred |
| 24 | 0x6a607c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x31, 4) | inferred |
| 25 | 0x6a6080 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x6a6084 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 27 | 0x6a6094 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x6a6098 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 29 | 0x6a6098 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x40, 4) | inferred |
| 30 | 0x6a6098 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x40, 4) | inferred |
| 31 | 0x6a609c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6a609c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 33 | 0x6a60a0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 34 | 0x6a60a4 | if ((register, 0x108, 1)) goto (ram, 0x6a60d8, 1) |  | (ram, 0x6a60d8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6a60a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6a60a8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6a60a8 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6a60a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6a60b0 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x6a60b4 | if ((register, 0x100, 1)) goto (ram, 0x6a60c0, 1) |  | (ram, 0x6a60c0, 1), (register, 0x100, 1) | inferred |
| 41 | 0x6a60b8 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x6a60bc | branch((ram, 0x6a60d8, 1)) |  | (ram, 0x6a60d8, 1) | inferred |
| 43 | 0x6a60c8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffc8, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3e4ccccd, 4) | inferred |
| 44 | 0x6a60cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x6a60d4 | (unique, 0x4fd00, 1) = int_left((register, 0x100, 1), (const, 0x1, 1)) | (unique, 0x4fd00, 1) | (register, 0x100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x6a60d8 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (unique, 0x4fd00, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (unique, 0x4fd00, 1) | inferred |
| 47 | 0x6a60ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x6a60ec | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6038\n0x6a60a4"]
    BB1["Block 1\n0x6a60a8\n0x6a60b4"]
    BB2["Block 2\n0x6a60c0\n0x6a60d4"]
    BB3["Block 3\n0x6a60b8\n0x6a60bc"]
    BB4["Block 4\n0x6a60d8\n0x6a60ec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6038 | 0x6a60a4 | 0 | 2 |
| 1 | 0x6a60a8 | 0x6a60b4 | 1 | 2 |
| 2 | 0x6a60c0 | 0x6a60d4 | 1 | 1 |
| 3 | 0x6a60b8 | 0x6a60bc | 1 | 1 |
| 4 | 0x6a60d8 | 0x6a60ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6038\n0x6a60a7"]
    BB1["Block 1\n0x6a60a8\n0x6a60b7"]
    BB2["Block 2\n0x6a60b8\n0x6a60bf"]
    BB3["Block 3\n0x6a60c0\n0x6a60d7"]
    BB4["Block 4\n0x6a60d8\n0x6a60ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a6038 | 0x6a60a7 | 28 |
| 1 | 0x6a60a8 | 0x6a60b7 | 4 |
| 2 | 0x6a60b8 | 0x6a60bf | 2 |
| 3 | 0x6a60c0 | 0x6a60d7 | 6 |
| 4 | 0x6a60d8 | 0x6a60ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesLOSBulletHitPed["DoesLOSBulletHitPed"]
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    DoesLOSBulletHitPed -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    DoesLOSBulletHitPed -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    DoesLOSBulletHitPed -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    DoesLOSBulletHitPed -->|"call"| RwV3dTransformPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6a6060` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6a6070` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6a607c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x6a6098` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d260` | — | — | INDIRECTION | No | Yes |
| `0x8e3e48` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
