# Function: `SetCameraRange`

> **Qualified Name:** `CWaterLevel::SetCameraRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bc5cc` |
| **Signature** | `void SetCameraRange(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7bc5cc` .. `0x7bc677` |

## Function Metadata

**Comment:**

WaterLevel.cpp:3941
DWARF DIE: 11e742a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bc5cc
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void SetCameraRange(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:3941
   DWARF DIE: 11e742a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::SetCameraRange(void)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar3 = (pCVar1->m_translate).super_RwV3d.x;
  fVar2 = (float)DETAILEDWATERDIST;
  CameraRangeMinX = (int)((fVar3 - fVar2) * 0.5) << 1;
  CameraRangeMaxX = (int)((fVar3 + fVar2) * 0.5) << 1;
  fVar3 = (pCVar1->m_translate).super_RwV3d.y;
  CameraRangeMinY = (int)((fVar3 - fVar2) * 0.5) << 1;
  CameraRangeMaxY = (int)((fVar3 + fVar2) * 0.5) << 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bc5e4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7bc5e4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7bc5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7bc5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7bc5f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7bc5f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7bc5f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000081, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7bc5f4` | **COPY** | `(unique, 0x10000079, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x7bc5f4` | **COPY** | `(unique, 0x10000081, 8)` | `(unique, 0x10000089, 8)` | Direct copy/assignment of a value |
| 9 | `0x7bc5f4` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x7bc5f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 11 | `0x7bc5f8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7bc5f8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7bc5f8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7bc600` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x98df70, 4)` | P-code operation |
| 15 | `0x7bc608` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 16 | `0x7bc60c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 17 | `0x7bc610` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 18 | `0x7bc614` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 19 | `0x7bc618` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 20 | `0x7bc624` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 21 | `0x7bc628` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x7bc62c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 23 | `0x7bc630` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 24 | `0x7bc634` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 25 | `0x7bc638` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7bc638` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7bc638` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7bc638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7bc648` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 30 | `0x7bc64c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 31 | `0x7bc650` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 32 | `0x7bc658` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 33 | `0x7bc65c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 34 | `0x7bc660` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 35 | `0x7bc664` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 36 | `0x7bc668` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 37 | `0x7bc66c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 38 | `0x7bc670` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 39 | `0x7bc674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x7bc674` | **COPY** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4)` | Direct copy/assignment of a value |
| 41 | `0x7bc674` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 42 | `0x7bc674` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 43 | `0x7bc674` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 44 | `0x7bc674` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 45 | `0x7bc674` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_LEFT | Left bit shift |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 142 | 194 | 52 |
| pCVar1 | (unique, 0x10000079, 8) | ? | — | 142 | 201 | 59 |
| pCVar1 | (unique, 0x10000081, 8) | ? | — | 142 | 202 | 60 |
| fVar2 | (register, 0x5000, 4) | ? | — | 54 | 111 | 57 |
| fVar3 | (register, 0x5020, 4) | ? | — | 48 | 80 | 32 |
| fVar3 | (register, 0x5020, 4) | ? | — | 97 | 111 | 14 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7bc5f4 | PTRSUB@0x7bc5f8, PTRSUB@0x7bc638 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bc5cc | — |
| block_1 | BlockNode | B1 | 0x7bc5f4 | — |
| block_2 | BlockNode | B2 | 0x7bc5f4 | — |
| stmt_0 | StmtNode | assignment | 0x7bc5e4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bc5e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bc5e4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bc5e8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bc5f0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7bc5f4 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bc5f4 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000079, 8), (unique, 0x10000081, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bc5f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000079, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bc5f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000089, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bc5f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000089, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7bc5f8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bc5f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bc5f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bc5f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bc600 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x98df70, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bc608 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bc60c | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bc610 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 4) (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bc614 | 18 |
| expr_37 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bc618 | 19 |
| expr_39 | ExprNode | (ram, 0xdbe8a4, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bc624 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bc628 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bc62c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bc630 | 23 |
| expr_47 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bc634 | 24 |
| expr_49 | ExprNode | (ram, 0xdbe8a8, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7bc638 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bc638 | 26 |
| expr_53 | ExprNode | (unique, 0x10000041, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bc638 | 27 |
| expr_55 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bc638 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bc648 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bc64c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bc650 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bc658 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bc65c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bc660 | 34 |
| expr_69 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bc664 | 35 |
| expr_71 | ExprNode | (ram, 0xdbe8ac, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bc668 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bc66c | 37 |
| expr_75 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bc670 | 38 |
| expr_77 | ExprNode | (ram, 0xdbe8b0, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_78 | StmtNode | return | 0x7bc674 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bc674 | 40 |
| expr_81 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bc674 | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bc674 | 42 |
| expr_85 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bc674 | 43 |
| expr_87 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bc674 | 44 |
| expr_89 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bc674 | 45 |
| expr_91 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bc5e4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 1 | 0x7bc5e4 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7bc5e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7bc5e8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7bc5f0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 5 | 0x7bc5f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7bc5f4 | (unique, 0x3b500, 8) = phi((unique, 0x10000079, 8), (unique, 0x10000081, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000079, 8), (unique, 0x10000081, 8) | inferred |
| 7 | 0x7bc5f4 | (unique, 0x10000079, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000079, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x7bc5f4 | (unique, 0x10000081, 8) = copy((unique, 0x10000089, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000089, 8) | inferred |
| 9 | 0x7bc5f4 | (unique, 0x10000089, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000089, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7bc5f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 11 | 0x7bc5f8 | (unique, 0x10000039, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7bc5f8 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7bc5f8 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7bc600 | (register, 0x5000, 4) = int2float((ram, 0x98df70, 4)) | (register, 0x5000, 4) | (ram, 0x98df70, 4) | inferred |
| 15 | 0x7bc608 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x7bc60c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 17 | 0x7bc610 | (register, 0x4050, 4) = trunc((register, 0x5060, 4)) | (register, 0x4050, 4) | (register, 0x5060, 4) | inferred |
| 18 | 0x7bc614 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 19 | 0x7bc618 | (ram, 0xdbe8a4, 4) = copy((unique, 0x4fd00, 4)) | (ram, 0xdbe8a4, 4) | (unique, 0x4fd00, 4) | inferred |
| 20 | 0x7bc624 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7bc628 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x7bc62c | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x7bc630 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 24 | 0x7bc634 | (ram, 0xdbe8a8, 4) = copy((unique, 0x4fd00, 4)) | (ram, 0xdbe8a8, 4) | (unique, 0x4fd00, 4) | inferred |
| 25 | 0x7bc638 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7bc638 | (unique, 0x10000041, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7bc638 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7bc638 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7bc648 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x7bc64c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x7bc650 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 32 | 0x7bc658 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x7bc65c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 34 | 0x7bc660 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 35 | 0x7bc664 | (ram, 0xdbe8ac, 4) = copy((unique, 0x4fd00, 4)) | (ram, 0xdbe8ac, 4) | (unique, 0x4fd00, 4) | inferred |
| 36 | 0x7bc668 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x7bc66c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 38 | 0x7bc670 | (ram, 0xdbe8b0, 4) = copy((unique, 0x4fd00, 4)) | (ram, 0xdbe8b0, 4) | (unique, 0x4fd00, 4) | inferred |
| 39 | 0x7bc674 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x7bc674 | (ram, 0x98df70, 4) = copy((ram, 0x98df70, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4) | inferred |
| 41 | 0x7bc674 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 42 | 0x7bc674 | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 43 | 0x7bc674 | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 44 | 0x7bc674 | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 45 | 0x7bc674 | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc5cc\n0x7bc5f4"]
    BB1["Block 1\n0x7bc5f4\n0x7bc5f4"]
    BB2["Block 2\n0x7bc5f4\n0x7bc674"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bc5cc | 0x7bc5f4 | 0 | 2 |
| 1 | 0x7bc5f4 | 0x7bc5f4 | 1 | 1 |
| 2 | 0x7bc5f4 | 0x7bc674 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc5cc\n0x7bc677"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bc5cc | 0x7bc677 | 43 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e30` | — | — | INDIRECTION | No | Yes |
| `0x9083d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CWaterLevel::SetCameraRange | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

