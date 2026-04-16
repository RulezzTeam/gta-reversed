# Function: `Normalise`

> **Qualified Name:** `CVector::Normalise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6390c8` |
| **Signature** | `void Normalise(CVector * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVector` |
| **Class** | `CVector` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6390c8` .. `0x639113` |

## Function Metadata

**Comment:**

Vector.cpp:61
DWARF DIE: b7e911
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Normalise(CVector * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6390c8
 * Qualified namespace: CVector
 * Class / struct (namespace): CVector
 * Signature: void Normalise(CVector * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* Vector.cpp:61
   DWARF DIE: b7e911
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Normalise(CVector * this) */

void __thiscall CVector::Normalise(CVector *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float MagSqr@[???]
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
    return;
  }
  (this->super_RwV3d).x = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6390c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 1 | `0x6390c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x6390c8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6390c8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6390c8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6390c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6390cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6390cc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6390cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6390d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 10 | `0x6390d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 11 | `0x6390d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x6390d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x6390d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x6390e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 15 | `0x6390e0` | **CBRANCH** | `` | `(ram, 0x639108, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6390e4` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 17 | `0x6390ec` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 18 | `0x6390f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x6390f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x6390f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x6390fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x5040, 4)` | Store value to memory address |
| 22 | `0x6390fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x6390fc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6390fc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6390fc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6390fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x639100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x639100` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x639100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x639104` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x63910c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 32 | `0x63910c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63910c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x639110` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5060, 4) | ? | — | 26 | 43 | 17 |
| fVar4 | (register, 0x5060, 4) | ? | — | 53 | 68 | 15 |
| fVar1 | (register, 0x5000, 4) | ? | — | 7 | 63 | 56 |
| this | (register, 0x4000, 8) | ? | — | 104 | 114 | 10 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1 | 58 | 57 |
| fVar2 | (register, 0x5020, 4) | ? | — | 13 | 68 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6390c8 | — |
| block_1 | BlockNode | B1 | 0x639108 | — |
| block_2 | BlockNode | B2 | 0x6390e4 | — |
| stmt_0 | StmtNode | load | 0x6390c8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6390c8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6390c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6390c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6390c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6390c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6390cc | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6390cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6390cc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6390d0 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6390d4 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6390d4 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6390d8 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6390d8 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6390e0 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6390e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x639108, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6390e4 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6390ec | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6390f0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6390f4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6390f8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6390fc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | store | 0x6390fc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6390fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6390fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6390fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6390fc | 26 |
| expr_53 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x639100 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x639100 | 28 |
| expr_57 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x639100 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | return | 0x639104 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x63910c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63910c | 32 |
| expr_65 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63910c | 33 |
| expr_67 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x639110 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6390c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 1 | 0x6390c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x6390c8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6390c8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6390c8 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6390c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6390cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6390cc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6390cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6390d0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x6390d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x6390d4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x6390d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x6390d8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x6390e0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x6390e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x639108, 1) |  | (ram, 0x639108, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x6390e4 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 17 | 0x6390ec | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x6390f0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x6390f4 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x6390f8 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x6390fc | *((unique, 0x10000079, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x5040, 4) | exact |
| 22 | 0x6390fc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 23 | 0x6390fc | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6390fc | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6390fc | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6390fc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 27 | 0x639100 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 28 | 0x639100 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x639100 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 30 | 0x639104 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x63910c | *((unique, 0x10000091, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x3f800000, 4) | exact |
| 32 | 0x63910c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63910c | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 34 | 0x639110 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6390c8\n0x6390e0"]
    BB1["Block 1\n0x639108\n0x639110"]
    BB2["Block 2\n0x6390e4\n0x639104"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6390c8 | 0x6390e0 | 0 | 2 |
| 1 | 0x639108 | 0x639110 | 1 | 0 |
| 2 | 0x6390e4 | 0x639104 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6390c8\n0x6390e3"]
    BB1["Block 1\n0x6390e4\n0x639107"]
    BB2["Block 2\n0x639108\n0x639113"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6390c8 | 0x6390e3 | 7 |
| 1 | 0x6390e4 | 0x639107 | 9 |
| 2 | 0x639108 | 0x639113 | 3 |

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
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000091, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Normalise["Normalise"]
    Normalise_caller["Normalise"]
    Normalise_caller --> Normalise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d00` | — | — | DATA | No | Yes |
| `0x32b8ac` | CVector::Normalise | CVector | COMPUTED_CALL | Yes | Yes |
| `0x87ab40` | — | — | INDIRECTION | No | Yes |
| `0x8d9720` | — | — | DATA | No | Yes |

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

