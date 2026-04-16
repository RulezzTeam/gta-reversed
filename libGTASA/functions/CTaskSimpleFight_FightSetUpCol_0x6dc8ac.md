# Function: `FightSetUpCol`

> **Qualified Name:** `CTaskSimpleFight::FightSetUpCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dc8ac` |
| **Signature** | `void FightSetUpCol(CTaskSimpleFight * this, float fRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6dc8ac` .. `0x6dc953` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1500
DWARF DIE: ea6922
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FightSetUpCol(CTaskSimpleFight * this, float fRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dc8ac
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void FightSetUpCol(CTaskSimpleFight * this, float fRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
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
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: float | float
 */

/* TaskAttack.cpp:1500
   DWARF DIE: ea6922
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FightSetUpCol(CTaskSimpleFight * this, float fRadius) */

void __thiscall CTaskSimpleFight::FightSetUpCol(CTaskSimpleFight *this,float fRadius)

{
  RwV3d local_30;
  
  if (m_sStrikeColModel.m_pColData == (CCollisionData *)0x0) {
    m_sStrikeColModel.m_pColData = &m_sStrikeColData;
    m_sStrikeColData.m_pSphereArray = m_sStrikeSpheres;
    m_sStrikeColData.m_nNoOfSpheres = 1;
  }
  local_30.x = 0.0;
  local_30.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
  CColSphere::Set(m_sStrikeColData.m_pSphereArray,fRadius,(CVector *)&local_30,'\0','\0',0xff);
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x = -fRadius;
  m_sStrikeColModel.super_CBoundingBox.m_sphereBound.m_fRadius = fRadius;
                    /* Begin: inline void SetBoundOffset(CBoundingBox * this, CVector * v) */
  m_sStrikeColModel.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.x = 0.0;
  m_sStrikeColModel.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.y = 0.0;
  m_sStrikeColModel.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.z = 0.0;
                    /* Begin: inline void SetBoundBoxMin(CBoundingBox * this, CVector * vec) */
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.y =
       m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x;
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.z =
       m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x;
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.x = fRadius;
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.y = fRadius;
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.z = fRadius;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dc8ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6dc8d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9cad8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x6dc8d0` | **CBRANCH** | `` | `(ram, 0x6dc8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6dc8f8` | **PTRSUB** | `(ram, 0xd9cad8, 8)` | `(const, 0x0, 8), (const, 0xd9cae0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6dc8fc` | **PTRSUB** | `(ram, 0xd9cae8, 8)` | `(const, 0x0, 8), (const, 0xd9cb38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dc900` | **COPY** | `(ram, 0xd9cae0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 6 | `0x6dc904` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6dc904` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6dc904` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6dc918` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 10 | `0x6dc918` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x6dc918` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x6dc91c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x6dc920` | **CALL** | `` | `(ram, 0x32b450, 8), (ram, 0xd9cae8, 8), (register, 0x5000, 4), (uniqu...` | Direct function call |
| 14 | `0x6dc920` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6dc920` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6dc920` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6dc920` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 29 | `0x6dc924` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 30 | `0x6dc928` | **COPY** | `(ram, 0xd9cacc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 31 | `0x6dc92c` | **COPY** | `(ram, 0xd9cac0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x6dc930` | **PIECE** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac8, 4), (ram, 0xd9cac4, 4)` | Concatenate two values into a larger one |
| 33 | `0x6dc930` | **COPY** | `(ram, 0xd9cac4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x6dc930` | **COPY** | `(ram, 0xd9cac8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x6dc934` | **COPY** | `(ram, 0xd9caa8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 36 | `0x6dc934` | **COPY** | `(ram, 0xd9caac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 37 | `0x6dc938` | **COPY** | `(ram, 0xd9cab0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 38 | `0x6dc938` | **COPY** | `(ram, 0xd9cab4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 39 | `0x6dc93c` | **COPY** | `(ram, 0xd9cab8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 40 | `0x6dc93c` | **COPY** | `(ram, 0xd9cabc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 41 | `0x6dc950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x6dc950` | **COPY** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4)` | Direct copy/assignment of a value |
| 43 | `0x6dc950` | **COPY** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4)` | Direct copy/assignment of a value |
| 44 | `0x6dc950` | **COPY** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4)` | Direct copy/assignment of a value |
| 45 | `0x6dc950` | **COPY** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4)` | Direct copy/assignment of a value |
| 46 | `0x6dc950` | **COPY** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4)` | Direct copy/assignment of a value |
| 47 | `0x6dc950` | **COPY** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4)` | Direct copy/assignment of a value |
| 48 | `0x6dc950` | **COPY** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4)` | Direct copy/assignment of a value |
| 49 | `0x6dc950` | **COPY** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8)` | Direct copy/assignment of a value |
| 50 | `0x6dc950` | **COPY** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4)` | Direct copy/assignment of a value |
| 51 | `0x6dc950` | **COPY** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8)` | Direct copy/assignment of a value |
| 52 | `0x6dc950` | **COPY** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2)` | Direct copy/assignment of a value |
| 53 | `0x6dc950` | **COPY** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 174 | 208 | 34 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 174 | 174 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fRadius | (register, 0x5000, 4) | ? | — | 52 | 78 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |
| fRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dc8ac | — |
| block_1 | BlockNode | B1 | 0x6dc8e4 | — |
| block_2 | BlockNode | B2 | 0x6dc904 | — |
| stmt_0 | StmtNode | assignment | 0x6dc8ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dc8d0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xd9cad8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6dc8d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x6dc8e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dc8f8 | 3 |
| expr_7 | ExprNode | (ram, 0xd9cad8, 8) (const, 0x0, 8), (const, 0xd9cae0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dc8fc | 4 |
| expr_9 | ExprNode | (ram, 0xd9cae8, 8) (const, 0x0, 8), (const, 0xd9cb38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dc900 | 5 |
| expr_11 | ExprNode | (ram, 0xd9cae0, 2) (const, 0x1, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dc904 | 6 |
| expr_13 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dc904 | 7 |
| expr_15 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dc904 | 8 |
| expr_17 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dc918 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6dc918 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dc918 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dc91c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x6dc920 | 13 |
| expr_27 | ExprNode | None (ram, 0x32b450, 8), (ram, 0xd9cae8, 8), (register, 0x5000, 4), (unique, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x6dc920 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dc920 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dc920 | 16 |
| expr_33 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dc920 | 17 |
| expr_35 | ExprNode | (ram, 0xd9caac, 4) (ram, 0xd9caac, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dc920 | 18 |
| expr_37 | ExprNode | (ram, 0xd9cab0, 4) (ram, 0xd9cab0, 4), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dc920 | 19 |
| expr_39 | ExprNode | (ram, 0xd9cab4, 4) (ram, 0xd9cab4, 4), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dc920 | 20 |
| expr_41 | ExprNode | (ram, 0xd9cab8, 4) (ram, 0xd9cab8, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dc920 | 21 |
| expr_43 | ExprNode | (ram, 0xd9cabc, 4) (ram, 0xd9cabc, 4), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dc920 | 22 |
| expr_45 | ExprNode | (ram, 0xd9cac0, 4) (ram, 0xd9cac0, 4), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dc920 | 23 |
| expr_47 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac4, 8), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dc920 | 24 |
| expr_49 | ExprNode | (ram, 0xd9cacc, 4) (ram, 0xd9cacc, 4), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dc920 | 25 |
| expr_51 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dc920 | 26 |
| expr_53 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dc920 | 27 |
| expr_55 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x34, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dc920 | 28 |
| expr_57 | ExprNode | (unique, 0x10000019, 8) (register, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dc924 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dc928 | 30 |
| expr_61 | ExprNode | (ram, 0xd9cacc, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dc92c | 31 |
| expr_63 | ExprNode | (ram, 0xd9cac0, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dc930 | 32 |
| expr_65 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac8, 4), (ram, 0xd9cac4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dc930 | 33 |
| expr_67 | ExprNode | (ram, 0xd9cac4, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dc930 | 34 |
| expr_69 | ExprNode | (ram, 0xd9cac8, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dc934 | 35 |
| expr_71 | ExprNode | (ram, 0xd9caa8, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dc934 | 36 |
| expr_73 | ExprNode | (ram, 0xd9caac, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dc938 | 37 |
| expr_75 | ExprNode | (ram, 0xd9cab0, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dc938 | 38 |
| expr_77 | ExprNode | (ram, 0xd9cab4, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dc93c | 39 |
| expr_79 | ExprNode | (ram, 0xd9cab8, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dc93c | 40 |
| expr_81 | ExprNode | (ram, 0xd9cabc, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x6dc950 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dc950 | 42 |
| expr_85 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dc950 | 43 |
| expr_87 | ExprNode | (ram, 0xd9caac, 4) (ram, 0xd9caac, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dc950 | 44 |
| expr_89 | ExprNode | (ram, 0xd9cab0, 4) (ram, 0xd9cab0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6dc950 | 45 |
| expr_91 | ExprNode | (ram, 0xd9cab4, 4) (ram, 0xd9cab4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dc950 | 46 |
| expr_93 | ExprNode | (ram, 0xd9cab8, 4) (ram, 0xd9cab8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dc950 | 47 |
| expr_95 | ExprNode | (ram, 0xd9cabc, 4) (ram, 0xd9cabc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6dc950 | 48 |
| expr_97 | ExprNode | (ram, 0xd9cac0, 4) (ram, 0xd9cac0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dc950 | 49 |
| expr_99 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dc950 | 50 |
| expr_101 | ExprNode | (ram, 0xd9cacc, 4) (ram, 0xd9cacc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6dc950 | 51 |
| expr_103 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dc950 | 52 |
| expr_105 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x6dc950 | 53 |
| expr_107 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dc8ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x6dc8d0 | (unique, 0x31600, 1) = int_equal((ram, 0xd9cad8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9cad8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6dc8d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6dc8e4, 1) |  | (ram, 0x6dc8e4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x6dc8f8 | (ram, 0xd9cad8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cae0, 8)) | (ram, 0xd9cad8, 8) | (const, 0x0, 8), (const, 0xd9cae0, 8) | inferred |
| 4 | 0x6dc8fc | (ram, 0xd9cae8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb38, 8)) | (ram, 0xd9cae8, 8) | (const, 0x0, 8), (const, 0xd9cb38, 8) | inferred |
| 5 | 0x6dc900 | (ram, 0xd9cae0, 2) = copy((const, 0x1, 2)) | (ram, 0xd9cae0, 2) | (const, 0x1, 2) | inferred |
| 6 | 0x6dc904 | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 7 | 0x6dc904 | (ram, 0xd9cae0, 2) = phi((ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2) | inferred |
| 8 | 0x6dc904 | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 9 | 0x6dc918 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 10 | 0x6dc918 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x6dc918 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x6dc91c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x6dc920 | (ram, 0x32b450, 8)((ram, 0xd9cae8, 8), (register, 0x5000, 4), (unique, 0x10000019, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (ram, 0xd9cae8, 8), (register, 0x5000, 4), (uni... | inferred |
| 14 | 0x6dc920 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x34, 4) | inferred |
| 15 | 0x6dc920 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x34, 4) | inferred |
| 16 | 0x6dc920 | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0x34, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0x34, 4) | inferred |
| 17 | 0x6dc920 | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0x34, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0x34, 4) | inferred |
| 18 | 0x6dc920 | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0x34, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0x34, 4) | inferred |
| 19 | 0x6dc920 | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0x34, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0x34, 4) | inferred |
| 20 | 0x6dc920 | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0x34, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0x34, 4) | inferred |
| 21 | 0x6dc920 | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0x34, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0x34, 4) | inferred |
| 22 | 0x6dc920 | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x34, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x34, 4) | inferred |
| 23 | 0x6dc920 | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x34, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x34, 4) | inferred |
| 24 | 0x6dc920 | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0x34, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0x34, 4) | inferred |
| 25 | 0x6dc920 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x34, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x34, 4) | inferred |
| 26 | 0x6dc920 | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x34, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x34, 4) | inferred |
| 27 | 0x6dc920 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x34, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x34, 4) | inferred |
| 28 | 0x6dc920 | (unique, 0x10000019, 8) = cast((register, 0x8, 8)) | (unique, 0x10000019, 8) | (register, 0x8, 8) | inferred |
| 29 | 0x6dc924 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x6dc928 | (ram, 0xd9cacc, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9cacc, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x6dc92c | (ram, 0xd9cac0, 4) = copy((const, 0x0, 4)) | (ram, 0xd9cac0, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x6dc930 | (ram, 0xd9cac4, 8) = piece((ram, 0xd9cac8, 4), (ram, 0xd9cac4, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac8, 4), (ram, 0xd9cac4, 4) | inferred |
| 33 | 0x6dc930 | (ram, 0xd9cac4, 4) = copy((const, 0x0, 4)) | (ram, 0xd9cac4, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x6dc930 | (ram, 0xd9cac8, 4) = copy((const, 0x0, 4)) | (ram, 0xd9cac8, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x6dc934 | (ram, 0xd9caa8, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9caa8, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x6dc934 | (ram, 0xd9caac, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9caac, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x6dc938 | (ram, 0xd9cab0, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9cab0, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x6dc938 | (ram, 0xd9cab4, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9cab4, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x6dc93c | (ram, 0xd9cab8, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9cab8, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x6dc93c | (ram, 0xd9cabc, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9cabc, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x6dc950 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x6dc950 | (ram, 0xd9caa8, 4) = copy((ram, 0xd9caa8, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4) | inferred |
| 43 | 0x6dc950 | (ram, 0xd9caac, 4) = copy((ram, 0xd9caac, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4) | inferred |
| 44 | 0x6dc950 | (ram, 0xd9cab0, 4) = copy((ram, 0xd9cab0, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4) | inferred |
| 45 | 0x6dc950 | (ram, 0xd9cab4, 4) = copy((ram, 0xd9cab4, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4) | inferred |
| 46 | 0x6dc950 | (ram, 0xd9cab8, 4) = copy((ram, 0xd9cab8, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4) | inferred |
| 47 | 0x6dc950 | (ram, 0xd9cabc, 4) = copy((ram, 0xd9cabc, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4) | inferred |
| 48 | 0x6dc950 | (ram, 0xd9cac0, 4) = copy((ram, 0xd9cac0, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4) | inferred |
| 49 | 0x6dc950 | (ram, 0xd9cac4, 8) = copy((ram, 0xd9cac4, 8)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8) | inferred |
| 50 | 0x6dc950 | (ram, 0xd9cacc, 4) = copy((ram, 0xd9cacc, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4) | inferred |
| 51 | 0x6dc950 | (ram, 0xd9cad8, 8) = copy((ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8) | inferred |
| 52 | 0x6dc950 | (ram, 0xd9cae0, 2) = copy((ram, 0xd9cae0, 2)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2) | inferred |
| 53 | 0x6dc950 | (ram, 0xd9cae8, 8) = copy((ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6dc8ac\n0x6dc8d0"]
    BB1["Block 1\n0x6dc8e4\n0x6dc900"]
    BB2["Block 2\n0x6dc904\n0x6dc950"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dc8ac | 0x6dc8d0 | 0 | 2 |
| 1 | 0x6dc8e4 | 0x6dc900 | 1 | 1 |
| 2 | 0x6dc904 | 0x6dc950 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6dc8ac\n0x6dc8d3"]
    BB1["Block 1\n0x6dc8d4\n0x6dc8e3"]
    BB2["Block 2\n0x6dc8e4\n0x6dc903"]
    BB3["Block 3\n0x6dc904\n0x6dc953"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dc8ac | 0x6dc8d3 | 10 |
| 1 | 0x6dc8d4 | 0x6dc8e3 | 4 |
| 2 | 0x6dc8e4 | 0x6dc903 | 8 |
| 3 | 0x6dc904 | 0x6dc953 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |
| parameter | fRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FightSetUpCol["FightSetUpCol"]
    FightSetUpCol_caller["FightSetUpCol"]
    FightSetUpCol_caller --> FightSetUpCol
    Set_callee["Set"]
    FightSetUpCol -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FightSetUpCol` | `CTaskSimpleFight` | `0x32d700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x6dc920` | No | Yes | Set |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c30` | — | — | DATA | No | Yes |
| `0x32d70c` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | COMPUTED_CALL | Yes | Yes |
| `0x87ecc0` | — | — | INDIRECTION | No | Yes |
| `0x8eac68` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
