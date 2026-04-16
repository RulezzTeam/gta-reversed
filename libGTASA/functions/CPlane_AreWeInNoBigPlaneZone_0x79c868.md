# Function: `AreWeInNoBigPlaneZone`

> **Qualified Name:** `CPlane::AreWeInNoBigPlaneZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79c868` |
| **Signature** | `bool AreWeInNoBigPlaneZone(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x79c868` .. `0x79c8f3` |

## Function Metadata

**Comment:**

Planes.cpp:1936
DWARF DIE: 1169723
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79c868
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: bool AreWeInNoBigPlaneZone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1936
   DWARF DIE: 1169723
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPlane::AreWeInNoBigPlaneZone(void)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: CVector TestCoors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar2 = (pCVar1->m_translate).super_RwV3d.x;
  fVar3 = (pCVar1->m_translate).super_RwV3d.y;
  fVar5 = fVar2 + -1522.0;
  fVar4 = fVar3 + 1237.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if (SQRT(fVar4 * fVar4 + fVar5 * fVar5) < 800.0) {
    return true;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = fVar3 + -659.0;
  fVar2 = fVar2 + 1836.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  return SQRT(fVar3 * fVar3 + fVar2 * fVar2) < 800.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79c880` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79c880` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79c880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79c888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79c88c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x79c890` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x79c890` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000088, 8), (unique, 0x10000090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x79c890` | **COPY** | `(unique, 0x10000088, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x79c890` | **COPY** | `(unique, 0x10000090, 8)` | `(unique, 0x10000098, 8)` | Direct copy/assignment of a value |
| 9 | `0x79c890` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x79c894` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 11 | `0x79c894` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x79c894` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79c894` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79c894` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79c894` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79c894` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79c894` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79c89c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0xc4be4000, 4)` | Floating-point addition |
| 19 | `0x79c8a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x449aa000, 4)` | Floating-point addition |
| 20 | `0x79c8a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 21 | `0x79c8ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 22 | `0x79c8ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x79c8b0` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 24 | `0x79c8b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x44480000, 4)` | Floating-point less-than |
| 25 | `0x79c8b8` | **CBRANCH** | `` | `(ram, 0x79c8c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x79c8c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x79c8c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x79c8c0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 29 | `0x79c8d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc424c000, 4)` | Floating-point addition |
| 30 | `0x79c8d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44e58000, 4)` | Floating-point addition |
| 31 | `0x79c8dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 32 | `0x79c8e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x79c8e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x79c8e4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 35 | `0x79c8e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x44480000, 4)` | Floating-point less-than |
| 36 | `0x79c8f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x79c8f0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 38 | `0x79c8f0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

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
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | ? | — | 60 | 81 | 21 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 157 | 196 | 39 |
| pCVar1 | (unique, 0x10000088, 8) | ? | — | 157 | 204 | 47 |
| pCVar1 | (unique, 0x10000090, 8) | ? | — | 157 | 205 | 48 |
| fVar2 | (register, 0x5020, 4) | ? | — | 124 | 134 | 10 |
| fVar2 | (register, 0x5020, 4) | ? | — | 48 | 124 | 76 |
| fVar3 | (register, 0x5040, 4) | ? | — | 119 | 129 | 10 |
| fVar3 | (register, 0x5040, 4) | ? | — | 54 | 119 | 65 |
| fVar4 | (register, 0x5060, 4) | ? | — | 65 | 76 | 11 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x79c890 | PTRSUB@0x79c894, PTRSUB@0x79c894 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79c868 | — |
| block_1 | BlockNode | B1 | 0x79c890 | — |
| block_2 | BlockNode | B2 | 0x79c890 | — |
| block_3 | BlockNode | B3 | 0x79c8c4 | — |
| block_4 | BlockNode | B4 | 0x79c8bc | — |
| stmt_0 | StmtNode | assignment | 0x79c880 | 0 |
| expr_1 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79c880 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79c880 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001e, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79c888 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79c88c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x79c890 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x79c890 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000088, 8), (unique, 0x10000090, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79c890 | 7 |
| expr_15 | ExprNode | (unique, 0x10000088, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79c890 | 8 |
| expr_17 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79c890 | 9 |
| expr_19 | ExprNode | (unique, 0x10000098, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x79c894 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_22 | StmtNode | load | 0x79c894 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79c894 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79c894 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79c894 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79c894 | 15 |
| expr_31 | ExprNode | (unique, 0x10000068, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79c894 | 16 |
| expr_33 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79c894 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79c89c | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0xc4be4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x79c8a0 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x449aa000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x79c8a8 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x79c8ac | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x79c8ac | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x79c8b0 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x79c8b4 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x44480000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x79c8b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x79c8c4, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | return | 0x79c8c0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x79c8c0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x79c8c0 | 28 |
| expr_57 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79c8d4 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc424c000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79c8d8 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44e58000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x79c8dc | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79c8e0 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79c8e0 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79c8e4 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79c8e8 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x44480000, 4) | — | — |
| stmt_72 | StmtNode | return | 0x79c8f0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x79c8f0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x79c8f0 | 38 |
| expr_77 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79c880 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 1 | 0x79c880 | (unique, 0x1000001e, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79c880 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001e, 8), (const, 0x8, 8) | inferred |
| 3 | 0x79c888 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 4 | 0x79c88c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79c890 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x79c890 | (unique, 0x3b500, 8) = phi((unique, 0x10000088, 8), (unique, 0x10000090, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000088, 8), (unique, 0x10000090, 8) | inferred |
| 7 | 0x79c890 | (unique, 0x10000088, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000088, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x79c890 | (unique, 0x10000090, 8) = copy((unique, 0x10000098, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000098, 8) | inferred |
| 9 | 0x79c890 | (unique, 0x10000098, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000098, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x79c894 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 11 | 0x79c894 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x79c894 | (unique, 0x10000047, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79c894 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79c894 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79c894 | (unique, 0x10000068, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79c894 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 17 | 0x79c894 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 18 | 0x79c89c | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (const, 0xc4be4000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0xc4be4000, 4) | inferred |
| 19 | 0x79c8a0 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0x449aa000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x449aa000, 4) | inferred |
| 20 | 0x79c8a8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x79c8ac | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x79c8ac | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x79c8b0 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 24 | 0x79c8b4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x44480000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x44480000, 4) | inferred |
| 25 | 0x79c8b8 | if ((register, 0x100, 1)) goto (ram, 0x79c8c4, 1) |  | (ram, 0x79c8c4, 1), (register, 0x100, 1) | inferred |
| 26 | 0x79c8c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x79c8c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x79c8c0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 29 | 0x79c8d4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc424c000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc424c000, 4) | inferred |
| 30 | 0x79c8d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x44e58000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44e58000, 4) | inferred |
| 31 | 0x79c8dc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x79c8e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x79c8e0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x79c8e4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x79c8e8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x44480000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x44480000, 4) | inferred |
| 36 | 0x79c8f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x79c8f0 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 38 | 0x79c8f0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x79c868\n0x79c890"]
    BB1["Block 1\n0x79c890\n0x79c890"]
    BB2["Block 2\n0x79c890\n0x79c8b8"]
    BB3["Block 3\n0x79c8c4\n0x79c8f0"]
    BB4["Block 4\n0x79c8bc\n0x79c8c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79c868 | 0x79c890 | 0 | 2 |
| 1 | 0x79c890 | 0x79c890 | 1 | 1 |
| 2 | 0x79c890 | 0x79c8b8 | 2 | 2 |
| 3 | 0x79c8c4 | 0x79c8f0 | 1 | 0 |
| 4 | 0x79c8bc | 0x79c8c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x79c868\n0x79c8bb"]
    BB1["Block 1\n0x79c8bc\n0x79c8c3"]
    BB2["Block 2\n0x79c8c4\n0x79c8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79c868 | 0x79c8bb | 21 |
| 1 | 0x79c8bc | 0x79c8c3 | 2 |
| 2 | 0x79c8c4 | 0x79c8f3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885448` | — | — | INDIRECTION | No | Yes |
| `0x905938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPlane::AreWeInNoBigPlaneZone | CPlane | DATA | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
