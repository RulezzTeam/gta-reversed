# Function: `NormaliseAndMag`

> **Qualified Name:** `CVector::NormaliseAndMag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639114` |
| **Signature** | `float NormaliseAndMag(CVector * this)` |
| **Return Type** | `float` |
| **Namespace** | `CVector` |
| **Class** | `CVector` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x639114` .. `0x639167` |

## Function Metadata

**Comment:**

Vector.cpp:78
DWARF DIE: b7e9c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float NormaliseAndMag(CVector * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639114
 * Qualified namespace: CVector
 * Class / struct (namespace): CVector
 * Signature: float NormaliseAndMag(CVector * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* Vector.cpp:78
   DWARF DIE: b7e9c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float NormaliseAndMag(CVector * this) */

float __thiscall CVector::NormaliseAndMag(CVector *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float MagSqr@[???]
                       Unresolved local var: float rsqr@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar3 = (this->super_RwV3d).x;
  fVar1 = (this->super_RwV3d).y;
  fVar2 = (this->super_RwV3d).z;
  fVar4 = fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2;
  if (0.0 < fVar4) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
    fVar4 = 1.0 / SQRT(fVar4);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    (this->super_RwV3d).x = fVar3 * fVar4;
    (this->super_RwV3d).y = fVar4 * fVar1;
    (this->super_RwV3d).z = fVar4 * fVar2;
    return 1.0 / fVar4;
  }
  (this->super_RwV3d).x = 1.0;
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639114` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 1 | `0x639114` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x639114` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x639114` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x639114` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x639114` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x639118` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x639118` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x639118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63911c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 10 | `0x639120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 11 | `0x639120` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x639124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x639124` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x63912c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 15 | `0x63912c` | **CBRANCH** | `` | `(ram, 0x639158, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x639130` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 17 | `0x639138` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 18 | `0x63913c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x639140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x639144` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x639148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x5040, 4)` | Store value to memory address |
| 22 | `0x639148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x639148` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x639148` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x639148` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x639148` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63914c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 28 | `0x639150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 29 | `0x639150` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x639150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x639154` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 32 | `0x63915c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 33 | `0x639160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 34 | `0x639160` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x639160` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x639164` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5060, 4) | ? | — | 26 | 43 | 17 |
| fVar4 | (register, 0x5060, 4) | ? | — | 53 | 77 | 24 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1 | 58 | 57 |
| fVar2 | (register, 0x5020, 4) | ? | — | 13 | 68 | 55 |
| fVar1 | (register, 0x5000, 4) | ? | — | 7 | 63 | 56 |
| this | (register, 0x4000, 8) | ? | — | 114 | 124 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 27

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639114 | — |
| block_1 | BlockNode | B1 | 0x639158 | — |
| block_2 | BlockNode | B2 | 0x639130 | — |
| stmt_0 | StmtNode | load | 0x639114 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_2 | StmtNode | load | 0x639114 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x639114 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x639114 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x639114 | 4 |
| expr_9 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x639114 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x639118 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x639118 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x639118 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63911c | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x639120 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x639120 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x639124 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x639124 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63912c | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x63912c | 15 |
| expr_31 | ExprNode | None (ram, 0x639158, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x639130 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x639138 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63913c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x639140 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x639144 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | store | 0x639148 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | store | 0x639148 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x639148 | 23 |
| expr_47 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x639148 | 24 |
| expr_49 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x639148 | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x639148 | 26 |
| expr_53 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63914c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | store | 0x639150 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x639150 | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x639150 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | return | 0x639154 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63915c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | store | 0x639160 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x639160 | 34 |
| expr_69 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x639160 | 35 |
| expr_71 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x639164 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639114 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 1 | 0x639114 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x639114 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x639114 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x639114 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x639114 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 6 | 0x639118 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x639118 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x639118 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 9 | 0x63911c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x639120 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x639120 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x639124 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x639124 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x63912c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x63912c | if ((unique, 0x2b00, 1)) goto (ram, 0x639158, 1) |  | (ram, 0x639158, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x639130 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 17 | 0x639138 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x63913c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x639140 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x639144 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x639148 | *((unique, 0x10000079, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x5040, 4) | exact |
| 22 | 0x639148 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 23 | 0x639148 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x639148 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x639148 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 26 | 0x639148 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 27 | 0x63914c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x639150 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 29 | 0x639150 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x639150 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 31 | 0x639154 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 32 | 0x63915c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 33 | 0x639160 | *((unique, 0x10000091, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x3f800000, 4) | exact |
| 34 | 0x639160 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x639160 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 36 | 0x639164 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x639114\n0x63912c"]
    BB1["Block 1\n0x639158\n0x639164"]
    BB2["Block 2\n0x639130\n0x639154"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639114 | 0x63912c | 0 | 2 |
| 1 | 0x639158 | 0x639164 | 1 | 0 |
| 2 | 0x639130 | 0x639154 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x639114\n0x63912f"]
    BB1["Block 1\n0x639130\n0x639157"]
    BB2["Block 2\n0x639158\n0x639167"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639114 | 0x63912f | 7 |
| 1 | 0x639130 | 0x639157 | 10 |
| 2 | 0x639158 | 0x639167 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| global_write | addr: (unique, 0x10000091, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    NormaliseAndMag["NormaliseAndMag"]
    NormaliseAndMag_caller["NormaliseAndMag"]
    NormaliseAndMag_caller --> NormaliseAndMag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NormaliseAndMag` | `CVector` | `0x3280f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945128` | — | — | DATA | No | Yes |
| `0x3280fc` | CVector::NormaliseAndMag | CVector | COMPUTED_CALL | Yes | Yes |
| `0x87ab48` | — | — | INDIRECTION | No | Yes |
| `0x8d9738` | — | — | DATA | No | Yes |

## Class Context: `CVector`

```mermaid
classDiagram
    class CVector {
        RwV3d super_RwV3d
        NormaliseAndMag()
        FromMultiply()
        Normalise()
        FromMultiply3X3()
        FromMultiply()
    }
    note "No inheritance relations found"
```

