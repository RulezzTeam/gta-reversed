# Function: `IsPedHeadAbovePos`

> **Qualified Name:** `CPed::IsPedHeadAbovePos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a60f0` |
| **Signature** | `uint8 IsPedHeadAbovePos(CPed * this, float fTestHeight)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6a60f0` .. `0x6a6193` |

## Function Metadata

**Comment:**

PedFight.cpp:314
DWARF DIE: d8af56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint8 IsPedHeadAbovePos(CPed * this, float fTestHeight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a60f0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: uint8 IsPedHeadAbovePos(CPed * this, float fTestHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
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
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedFight.cpp:314
   DWARF DIE: d8af56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint8 IsPedHeadAbovePos(CPed * this, float fTestHeight) */

uint8 __thiscall CPed::IsPedHeadAbovePos(CPed *this,float fTestHeight)

{
  CSimpleTransform *pCVar1;
  RwInt32 RVar2;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar3;
  CMatrix *pCVar4;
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
  RVar2 = RpHAnimIDGetIndex(hierarchy,this->m_aPedFrames[2]->boneTag);
  pRVar3 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RwV3dTransformPoints(&local_40,&local_40,1,pRVar3 + RVar2);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  return (pCVar1->m_translate).super_RwV3d.z + fTestHeight < local_40.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a60f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a60f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a610c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 3 | `0x6a610c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x6a610c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6a6110` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6a6114` | **LOAD** | `(unique, 0x10000156, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6a6114` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a6114` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a6114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a6114` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 11 | `0x6a611c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6a611c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6a611c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6a6120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6a6120` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a6120` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6a6128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6a6128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a612c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 20 | `0x6a612c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6a612c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6a6138` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6a6138` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6a6138` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6a613c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6a6140` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6a6150` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 28 | `0x6a6150` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6a6150` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6a6154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6a6154` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a6154` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a6154` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a6154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a6158` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a6158` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a6158` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a6158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a6164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a6168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6a616c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6a616c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000146, 8), (unique, 0x1000014e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6a616c` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x6a616c` | **COPY** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000015e, 8)` | Direct copy/assignment of a value |
| 45 | `0x6a616c` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x6a6170` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6a6170` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a6170` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a6170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a617c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 51 | `0x6a6188` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than |
| 52 | `0x6a6190` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x6a6190` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 65 | 358 | 293 |
| hierarchy | (register, 0x4000, 8) | ? | — | 37 | 49 | 12 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 49 | 353 | 304 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 166 | 359 | 193 |
| pCVar1 | (unique, 0x10000146, 8) | ? | — | 166 | 381 | 215 |
| pCVar1 | (unique, 0x1000014e, 8) | ? | — | 166 | 382 | 216 |
| RVar2 | (register, 0x4000, 4) | ? | — | 45 | 50 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 308 | 378 | 70 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 308 | 309 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 309 | 310 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 310 | 311 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 311 | 311 | 0 |
| fTestHeight | (register, 0x5000, 4) | ? | — | 120 | 120 | 0 |
| this | (register, 0x4000, 8) | ? | — | 348 | 356 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTestHeight | float | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a616c | PTRSUB@0x6a6170 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a60f0 | — |
| block_1 | BlockNode | B1 | 0x6a616c | — |
| block_2 | BlockNode | B2 | 0x6a616c | — |
| stmt_0 | StmtNode | assignment | 0x6a60f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a60f0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a610c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x6a610c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a610c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a6110 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6a6114 | 6 |
| expr_13 | ExprNode | (unique, 0x10000156, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a6114 | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a6114 | 8 |
| expr_17 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a6114 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a6114 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000156, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6a611c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a611c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a611c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6a6120 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a6120 | 15 |
| expr_31 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a6120 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a6128 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a6128 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6a612c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_40 | StmtNode | assignment | 0x6a612c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a612c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6a6138 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a6138 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a6138 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a613c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a6140 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | call | 0x6a6150 | 27 |
| expr_55 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_56 | StmtNode | assignment | 0x6a6150 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a6150 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6a6154 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a6154 | 31 |
| expr_63 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a6154 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a6154 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a6154 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a6158 | 35 |
| expr_71 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a6158 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a6158 | 37 |
| expr_75 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a6158 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a6164 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a6168 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6a616c | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a616c | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a616c | 43 |
| expr_87 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a616c | 44 |
| expr_89 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a616c | 45 |
| expr_91 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6a6170 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a6170 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a6170 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a6170 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a617c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a6188 | 51 |
| expr_103 | ExprNode | (unique, 0x5a00, 1) (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_104 | StmtNode | return | 0x6a6190 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a6190 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a60f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6a60f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x6a610c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 3 | 0x6a610c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x6a610c | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6a6110 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6a6114 | (unique, 0x10000156, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000156, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6a6114 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a6114 | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a6114 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6a6114 | (register, 0x4000, 8) = cast((unique, 0x10000156, 8)) | (register, 0x4000, 8) | (unique, 0x10000156, 8) | inferred |
| 11 | 0x6a611c | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6a611c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x25, 4) | inferred |
| 13 | 0x6a611c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | inferred |
| 14 | 0x6a6120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6a6120 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 16 | 0x6a6120 | (unique, 0xc200, 8) = ptradd((unique, 0x10000066, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6a6128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6a6128 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6a612c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 20 | 0x6a612c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2d, 4) | inferred |
| 21 | 0x6a612c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x6a6138 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6a6138 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x31, 4) | inferred |
| 24 | 0x6a6138 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x31, 4) | inferred |
| 25 | 0x6a613c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x6a6140 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 27 | 0x6a6150 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 28 | 0x6a6150 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x6a6150 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x6a6154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6a6154 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6a6154 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6a6154 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6a6154 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6a6158 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6a6158 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6a6158 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6a6158 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6a6164 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x6a6168 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a616c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6a616c | (unique, 0x3b500, 8) = phi((unique, 0x10000146, 8), (unique, 0x1000014e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | inferred |
| 43 | 0x6a616c | (unique, 0x10000146, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6a616c | (unique, 0x1000014e, 8) = copy((unique, 0x1000015e, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000015e, 8) | inferred |
| 45 | 0x6a616c | (unique, 0x1000015e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x6a6170 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6a6170 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a6170 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6a6170 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6a617c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x6a6188 | (unique, 0x5a00, 1) = float_less((register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 52 | 0x6a6190 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x6a6190 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a60f0\n0x6a616c"]
    BB1["Block 1\n0x6a616c\n0x6a616c"]
    BB2["Block 2\n0x6a616c\n0x6a6190"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a60f0 | 0x6a616c | 0 | 2 |
| 1 | 0x6a616c | 0x6a616c | 1 | 1 |
| 2 | 0x6a616c | 0x6a6190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a60f0\n0x6a6193"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a60f0 | 0x6a6193 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTestHeight | float |
| parameter | this | CPed * |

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
    IsPedHeadAbovePos["IsPedHeadAbovePos"]
    IsPedHeadAbovePos_caller["IsPedHeadAbovePos"]
    IsPedHeadAbovePos_caller --> IsPedHeadAbovePos
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    IsPedHeadAbovePos -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    IsPedHeadAbovePos -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    IsPedHeadAbovePos -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    IsPedHeadAbovePos -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedHeadAbovePos` | `CPed` | `0x327d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6a611c` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6a612c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6a6138` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x6a6150` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f78` | — | — | DATA | No | Yes |
| `0x327d9c` | CPed::IsPedHeadAbovePos | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d268` | — | — | INDIRECTION | No | Yes |
| `0x8e3e70` | — | — | DATA | No | Yes |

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
