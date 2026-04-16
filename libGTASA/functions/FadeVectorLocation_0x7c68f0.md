# Function: `FadeVectorLocation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c68f0` |
| **Signature** | `float FadeVectorLocation(CVector Location, float Range)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7c68f0` .. `0x7c6957` |

## Function Metadata

**Comment:**

Coronas.cpp:1596
DWARF DIE: 120f07e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c68f0
 * Signature: float FadeVectorLocation(CVector Location, float Range)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:1596
   DWARF DIE: 120f07e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float FadeVectorLocation(CVector Location,float Range)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar2 = (pCVar1->m_translate).super_RwV3d.x - Location.super_RwV3d.x;
  fVar3 = (pCVar1->m_translate).super_RwV3d.y - Location.super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
  if (fVar2 < Range + 100.0) {
    fVar3 = 0.0;
    if (Range < fVar2) {
      fVar3 = (fVar2 - Range) / 100.0;
    }
    return fVar3;
  }
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c68f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7c68f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7c68fc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c68fc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c68fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c6900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c6904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7c6908` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c6908` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c6908` | **COPY** | `(unique, 0x10000094, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x7c6908` | **COPY** | `(unique, 0x1000009c, 8)` | `(unique, 0x100000a4, 8)` | Direct copy/assignment of a value |
| 11 | `0x7c6908` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x7c690c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 13 | `0x7c690c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x7c690c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c690c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c690c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c690c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c690c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7c690c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000074, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c6914` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x7c6918` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 22 | `0x7c6920` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 23 | `0x7c6924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x7c6924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x7c6928` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 26 | `0x7c692c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 27 | `0x7c6930` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 28 | `0x7c6934` | **CBRANCH** | `` | `(ram, 0x7c6950, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7c693c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7c6940` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 31 | `0x7c6940` | **CBRANCH** | `` | `(ram, 0x7c694c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7c6944` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 33 | `0x7c6948` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 34 | `0x7c694c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 35 | `0x7c694c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c694c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 37 | `0x7c6950` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 38 | `0x7c6954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 39 | `0x7c6954` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Location | (VARIABLE, 0x0, 12) | ? | — | 135 | 136 | 1 |
| Range | (register, 0x5060, 4) | ? | — | 74 | 114 | 40 |
| fVar3 | (register, 0x5000, 4) | ? | — | 125 | 146 | 21 |
| fVar3 | (register, 0x5000, 4) | ? | — | 106 | 146 | 40 |
| fVar3 | (register, 0x5000, 4) | ? | — | 119 | 146 | 27 |
| fVar3 | (register, 0x5040, 4) | ? | — | 51 | 62 | 11 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 137 | 183 | 46 |
| pCVar1 | (unique, 0x10000094, 8) | ? | — | 137 | 191 | 54 |
| pCVar1 | (unique, 0x1000009c, 8) | ? | — | 137 | 192 | 55 |
| fVar2 | (register, 0x5000, 4) | ? | — | 46 | 67 | 21 |
| fVar2 | (register, 0x5040, 4) | ? | — | 69 | 153 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Location | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Range | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x7c694c | RETURN@0x7c694c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c6908 | PTRSUB@0x7c690c, PTRSUB@0x7c690c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 28

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c68f0 | — |
| block_1 | BlockNode | B1 | 0x7c6908 | — |
| block_2 | BlockNode | B2 | 0x7c6908 | — |
| block_3 | BlockNode | B3 | 0x7c6950 | — |
| block_4 | BlockNode | B4 | 0x7c6938 | — |
| block_5 | BlockNode | B5 | 0x7c6944 | — |
| block_6 | BlockNode | B6 | 0x7c694c | — |
| stmt_0 | StmtNode | assignment | 0x7c68f0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c68f0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c68fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c68fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c68fc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c6900 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c6904 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7c6908 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c6908 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c6908 | 9 |
| expr_19 | ExprNode | (unique, 0x10000094, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c6908 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c6908 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7c690c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7c690c | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c690c | 14 |
| expr_29 | ExprNode | (unique, 0x10000053, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c690c | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c690c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c690c | 17 |
| expr_35 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c690c | 18 |
| expr_37 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c690c | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000074, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c6914 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c6918 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c6920 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c6924 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c6924 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c6928 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c692c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x42c80000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c6930 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7c6934 | 28 |
| expr_57 | ExprNode | None (ram, 0x7c6950, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c693c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c6940 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7c6940 | 31 |
| expr_63 | ExprNode | None (ram, 0x7c694c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c6944 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c6948 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_68 | StmtNode | return | 0x7c694c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c694c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c694c | 36 |
| expr_73 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c6950 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_76 | StmtNode | return | 0x7c6954 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c6954 | 39 |
| expr_79 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c68f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x7c68f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x7c68fc | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 3 | 0x7c68fc | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c68fc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7c6900 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 6 | 0x7c6904 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7c6908 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7c6908 | (unique, 0x3b500, 8) = phi((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 9 | 0x7c6908 | (unique, 0x10000094, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000094, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7c6908 | (unique, 0x1000009c, 8) = copy((unique, 0x100000a4, 8)) | (unique, 0x1000009c, 8) | (unique, 0x100000a4, 8) | inferred |
| 11 | 0x7c6908 | (unique, 0x100000a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a4, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x7c690c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 13 | 0x7c690c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x7c690c | (unique, 0x10000053, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7c690c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7c690c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c690c | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7c690c | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7c690c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000074, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7c6914 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7c6918 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x7c6920 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x7c6924 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x7c6924 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x7c6928 | (register, 0x5040, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x7c692c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 27 | 0x7c6930 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x7c6934 | if ((register, 0x100, 1)) goto (ram, 0x7c6950, 1) |  | (ram, 0x7c6950, 1), (register, 0x100, 1) | inferred |
| 29 | 0x7c693c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x7c6940 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x7c6940 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c694c, 1) |  | (ram, 0x7c694c, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x7c6944 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x7c6948 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 34 | 0x7c694c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 35 | 0x7c694c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x7c694c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 37 | 0x7c6950 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 38 | 0x7c6954 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 39 | 0x7c6954 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7c68f0\n0x7c6908"]
    BB1["Block 1\n0x7c6908\n0x7c6908"]
    BB2["Block 2\n0x7c6908\n0x7c6934"]
    BB3["Block 3\n0x7c6950\n0x7c6954"]
    BB4["Block 4\n0x7c6938\n0x7c6940"]
    BB5["Block 5\n0x7c6944\n0x7c6948"]
    BB6["Block 6\n0x7c694c\n0x7c694c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c68f0 | 0x7c6908 | 0 | 2 |
| 1 | 0x7c6908 | 0x7c6908 | 1 | 1 |
| 2 | 0x7c6908 | 0x7c6934 | 2 | 2 |
| 3 | 0x7c6950 | 0x7c6954 | 1 | 0 |
| 4 | 0x7c6938 | 0x7c6940 | 1 | 2 |
| 5 | 0x7c6944 | 0x7c6948 | 1 | 1 |
| 6 | 0x7c694c | 0x7c694c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7c68f0\n0x7c6937"]
    BB1["Block 1\n0x7c6938\n0x7c6943"]
    BB2["Block 2\n0x7c6944\n0x7c694b"]
    BB3["Block 3\n0x7c694c\n0x7c694f"]
    BB4["Block 4\n0x7c6950\n0x7c6957"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c68f0 | 0x7c6937 | 18 |
| 1 | 0x7c6938 | 0x7c6943 | 3 |
| 2 | 0x7c6944 | 0x7c694b | 2 |
| 3 | 0x7c694c | 0x7c694f | 1 |
| 4 | 0x7c6950 | 0x7c6957 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Location | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Range | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886128` | — | — | INDIRECTION | No | Yes |
| `0x9092c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FadeVectorLocation | — | DATA | Yes | Yes |
