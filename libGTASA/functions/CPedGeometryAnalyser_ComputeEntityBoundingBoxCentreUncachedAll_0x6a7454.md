# Function: `ComputeEntityBoundingBoxCentreUncachedAll`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxCentreUncachedAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7454` |
| **Signature** | `void ComputeEntityBoundingBoxCentreUncachedAll(float fHeight, CEntity * entity, CVector * vCentre)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6a7454` .. `0x6a74d3` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:272
DWARF DIE: d96e0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a7454
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxCentreUncachedAll(float fHeight, CEntity * entity, CVector * vCentre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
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

/* PedGeometryAnalyser.cpp:272
   DWARF DIE: d96e0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxCentreUncachedAll
               (float fHeight,CEntity *entity,CVector *vCentre)

{
  CVector local_50;
  float local_44;
  float fStack_40;
  float local_38;
  float fStack_34;
  float local_2c;
  float fStack_28;
  
                    /* Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): 0] */
                    /* Begin: inline void ComputeEntityBoundingBoxCorners(float fHeight, CEntity *
                       entity, CVector * corners) */
  ComputeEntityBoundingBoxCornersUncached(fHeight,entity,&local_50);
                    /* Begin: inline void ComputeEntityBoundingBoxCentreUncached(float fHeight,
                       CVector * corners, CVector * vCentre) */
  (vCentre->super_RwV3d).z = fHeight;
  (vCentre->super_RwV3d).x = (local_50.super_RwV3d.x + 0.0 + local_44 + local_38 + local_2c) * 0.25;
  (vCentre->super_RwV3d).y =
       (local_50.super_RwV3d.y + 0.0 + fStack_40 + fStack_34 + fStack_28) * 0.25;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7454` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a7474` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (re...` | Direct function call |
| 2 | `0x6a7474` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6a7474` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6a7474` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6a7474` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6a7474` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6a7474` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6a7474` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6a7474` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6a7478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x6a7478` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a7478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a7488` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Floating-point addition |
| 14 | `0x6a748c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Floating-point addition |
| 15 | `0x6a7494` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| 16 | `0x6a7498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 17 | `0x6a74a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 18 | `0x6a74a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| 19 | `0x6a74ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| 20 | `0x6a74b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| 21 | `0x6a74b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 22 | `0x6a74b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 23 | `0x6a74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x6a74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x6a74bc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a74bc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a74bc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a74bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000039, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a74d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 220 | 220 | 0 |
| fStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 121 | 220 | 99 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 217 | 217 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 101 | 217 | 116 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 219 | 219 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 116 | 219 | 103 |
| fHeight | (register, 0x5000, 4) | ? | — | 24 | 26 | 2 |
| vCentre | (register, 0x4008, 8) | ? | — | 226 | 229 | 3 |
| entity | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 218 | 218 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 106 | 218 | 112 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 213 | 213 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 57 | 213 | 156 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 215 | 215 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 79 | 215 | 136 |
| fStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 216 | 216 | 0 |
| fStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 84 | 216 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHeight | float | 1 |
| vCentre | CVector * | 1 |
| entity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 27

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a7454 | — |
| stmt_0 | StmtNode | assignment | 0x6a7454 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a7474 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (regis... | — | — |
| stmt_4 | StmtNode | assignment | 0x6a7474 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a7474 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a7474 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a7474 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a7474 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a7474 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a7474 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a7474 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6a7478 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a7478 | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a7478 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a7488 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a748c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a7494 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a7498 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a74a0 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a74a4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a74ac | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a74b0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a74b4 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a74b8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6a74bc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | store | 0x6a74bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a74bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a74bc | 26 |
| expr_53 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a74bc | 27 |
| expr_55 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a74bc | 28 |
| expr_57 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000039, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6a74d0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7454 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6a7474 | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 2 | 0x6a7474 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x18, 4) | inferred |
| 3 | 0x6a7474 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x18, 4) | inferred |
| 4 | 0x6a7474 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x18, 4) | inferred |
| 5 | 0x6a7474 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x18, 4) | inferred |
| 6 | 0x6a7474 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x18, 4) | inferred |
| 7 | 0x6a7474 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x18, 4) | inferred |
| 8 | 0x6a7474 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x18, 4) | inferred |
| 9 | 0x6a7474 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x18, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x18, 4) | inferred |
| 10 | 0x6a7478 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x6a7478 | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a7478 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6a7488 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | inferred |
| 14 | 0x6a748c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6a7494 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 16 | 0x6a7498 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 17 | 0x6a74a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 18 | 0x6a74a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 19 | 0x6a74ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 20 | 0x6a74b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 21 | 0x6a74b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 22 | 0x6a74b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 23 | 0x6a74bc | *((unique, 0x10000051, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5020, 4) | exact |
| 24 | 0x6a74bc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 25 | 0x6a74bc | (unique, 0x10000031, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6a74bc | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6a74bc | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6a74bc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000039, 8), (const, 0x4, 8) | inferred |
| 29 | 0x6a74d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7454\n0x6a74d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7454 | 0x6a74d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7454\n0x6a74d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a7454 | 0x6a74d3 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHeight | float |
| parameter | vCentre | CVector * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingBoxCentreUncachedAll["ComputeEntityBoundingBoxCentreUncachedAll"]
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingBoxCentreUncachedAll -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a7474` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d2d0` | — | — | INDIRECTION | No | Yes |
| `0x8e4040` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

