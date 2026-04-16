# Function: `IntersectPoint`

> **Qualified Name:** `CColSphere::IntersectPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5010` |
| **Signature** | `bool IntersectPoint(CColSphere * this, CVector * v)` |
| **Return Type** | `bool` |
| **Namespace** | `CColSphere` |
| **Class** | `CColSphere` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4a5010` .. `0x4a504b` |

## Function Metadata

**Comment:**

ColSphere.cpp:106
DWARF DIE: 4b4b45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IntersectPoint(CColSphere * this, CVector * v)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5010
 * Qualified namespace: CColSphere
 * Class / struct (namespace): CColSphere
 * Signature: bool IntersectPoint(CColSphere * this, CVector * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CColSphere * | CColSphere
 */

/* ColSphere.cpp:106
   DWARF DIE: 4b4b45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IntersectPoint(CColSphere * this, CVector * v) */

bool __thiscall CColSphere::IntersectPoint(CColSphere *this,CVector *v)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar2 = (this->super_CSphere).m_vecCentre.super_RwV3d.y;
  uVar4 = (this->super_CSphere).m_vecCentre.super_RwV3d.z;
  uVar5 = (v->super_RwV3d).y;
  uVar6 = (v->super_RwV3d).z;
  fVar1 = (this->super_CSphere).m_vecCentre.super_RwV3d.x - (v->super_RwV3d).x;
  fVar3 = (this->super_CSphere).m_fRadius;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  return ((float)uVar2 - (float)uVar5) * ((float)uVar2 - (float)uVar5) + fVar1 * fVar1 +
         ((float)uVar4 - (float)uVar6) * ((float)uVar4 - (float)uVar6) < fVar3 * fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5010` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 1 | `0x4a5010` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a5010` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000006, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a5010` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a5010` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a5014` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 6 | `0x4a5014` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a5014` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a5018` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a5018` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a5018` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a5018` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a5018` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a5018` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a5018` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a5018` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a5018` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 17 | `0x4a5018` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 18 | `0x4a501c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a501c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a501c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a501c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a501c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 23 | `0x4a501c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 24 | `0x4a5020` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x4a5024` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | Floating-point subtraction |
| 26 | `0x4a5024` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000010a, 4)` | Floating-point subtraction |
| 27 | `0x4a5024` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 28 | `0x4a5024` | **CAST** | `(unique, 0x10000102, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 29 | `0x4a5024` | **CAST** | `(unique, 0x10000106, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 30 | `0x4a5024` | **CAST** | `(unique, 0x1000010a, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 31 | `0x4a5028` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4a5028` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a5028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000036, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a502c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x4a502c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 36 | `0x4a5030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x4a5030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x4a5038` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 39 | `0x4a503c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x4a5040` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 41 | `0x4a5048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x4a5048` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x5040, 4) | ? | — | 129 | 138 | 9 |
| fVar3 | (register, 0x5040, 4) | ? | — | 33 | 55 | 22 |
| v | (register, 0x4008, 8) | ? | — | 102 | 133 | 31 |
| this | (register, 0x4000, 8) | ? | — | 101 | 124 | 23 |
| fVar1 | (register, 0x5000, 4) | ? | — | 22 | 43 | 21 |
| uVar6 | (register, 0x5064, 4) | ? | — | 137 | 141 | 4 |
| uVar4 | (register, 0x5044, 4) | ? | — | 130 | 140 | 10 |
| uVar5 | (register, 0x5060, 4) | ? | — | 136 | 139 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | CVector * | 1 |
| this | CColSphere * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a5010 | — |
| stmt_0 | StmtNode | load | 0x4a5010 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5010 | 1 |
| expr_3 | ExprNode | (unique, 0x10000006, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a5010 | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000006, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a5010 | 3 |
| expr_7 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a5010 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4a5014 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5014 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a5014 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5018 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a5018 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5018 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5018 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5018 | 12 |
| expr_25 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5018 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5018 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a5018 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4a5018 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4a5018 | 17 |
| expr_35 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a501c | 18 |
| expr_37 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a501c | 19 |
| expr_39 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a501c | 20 |
| expr_41 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a501c | 21 |
| expr_43 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4a501c | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4a501c | 23 |
| expr_47 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a5020 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a5024 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x100000fe, 4), (unique, 0x10000102, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5024 | 26 |
| expr_53 | ExprNode | (register, 0x5024, 4) (unique, 0x10000106, 4), (unique, 0x1000010a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5024 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fe, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a5024 | 28 |
| expr_57 | ExprNode | (unique, 0x10000102, 4) (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a5024 | 29 |
| expr_59 | ExprNode | (unique, 0x10000106, 4) (register, 0x5044, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5024 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010a, 4) (register, 0x5064, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4a5028 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a5028 | 32 |
| expr_65 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a5028 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000036, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a502c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a502c | 35 |
| expr_71 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a5030 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a5030 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a5038 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a503c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a5040 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | return | 0x4a5048 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5048 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5010 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 1 | 0x4a5010 | (unique, 0x10000006, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000006, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a5010 | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000006, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000006, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a5010 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a5010 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a5014 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 6 | 0x4a5014 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a5014 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a5018 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a5018 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a5018 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a5018 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x4, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4a5018 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a5018 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a5018 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a5018 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4a5018 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 17 | 0x4a5018 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 18 | 0x4a501c | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a501c | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x4, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a501c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a501c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4a501c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 23 | 0x4a501c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 24 | 0x4a5020 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x4a5024 | (register, 0x5020, 4) = float_sub((unique, 0x100000fe, 4), (unique, 0x10000102, 4)) | (register, 0x5020, 4) | (unique, 0x100000fe, 4), (unique, 0x10000102, 4) | inferred |
| 26 | 0x4a5024 | (register, 0x5024, 4) = float_sub((unique, 0x10000106, 4), (unique, 0x1000010a, 4)) | (register, 0x5024, 4) | (unique, 0x10000106, 4), (unique, 0x1000010a, 4) | inferred |
| 27 | 0x4a5024 | (unique, 0x100000fe, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000fe, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x4a5024 | (unique, 0x10000102, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000102, 4) | (register, 0x5060, 4) | inferred |
| 29 | 0x4a5024 | (unique, 0x10000106, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000106, 4) | (register, 0x5044, 4) | inferred |
| 30 | 0x4a5024 | (unique, 0x1000010a, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000010a, 4) | (register, 0x5064, 4) | inferred |
| 31 | 0x4a5028 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4a5028 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a5028 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000036, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000036, 8), (const, 0xc, 8) | inferred |
| 34 | 0x4a502c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x4a502c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 36 | 0x4a5030 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x4a5030 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x4a5038 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 39 | 0x4a503c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x4a5040 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x4a5048 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x4a5048 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5010\n0x4a5048"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5010 | 0x4a5048 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5010\n0x4a504b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a5010 | 0x4a504b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | CVector * |
| parameter | this | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IntersectPoint["IntersectPoint"]
    IntersectPoint_caller["IntersectPoint"]
    IntersectPoint_caller --> IntersectPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IntersectPoint` | `CColSphere` | `0x32dac0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e10` | — | — | DATA | No | Yes |
| `0x32dacc` | CColSphere::IntersectPoint | CColSphere | COMPUTED_CALL | Yes | Yes |
| `0x871058` | — | — | INDIRECTION | No | Yes |
| `0x8b1a38` | — | — | DATA | No | Yes |

## Class Context: `CColSphere`

```mermaid
classDiagram
    class CColSphere {
        CSphere super_CSphere
        ColData m_data
        IntersectEdge()
        IntersectRay()
        IntersectSphere()
        Set()
        IntersectPoint()
    }
    note "No inheritance relations found"
```

