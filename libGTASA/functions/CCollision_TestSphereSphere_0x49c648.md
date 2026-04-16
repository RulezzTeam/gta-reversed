# Function: `TestSphereSphere`

> **Qualified Name:** `CCollision::TestSphereSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c648` |
| **Signature** | `bool TestSphereSphere(CColSphere * sphereA, CColSphere * sphereB)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x49c648` .. `0x49c68b` |

## Function Metadata

**Comment:**

Collision.cpp:1028
DWARF DIE: 49d9bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c648
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestSphereSphere(CColSphere * sphereA, CColSphere * sphereB)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColSphere * | CColSphere
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* Collision.cpp:1028
   DWARF DIE: 49d9bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::TestSphereSphere(CColSphere *sphereA,CColSphere *sphereB)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar2 = (sphereA->super_CSphere).m_vecCentre.super_RwV3d.y;
  uVar4 = (sphereA->super_CSphere).m_vecCentre.super_RwV3d.z;
  uVar5 = (sphereB->super_CSphere).m_vecCentre.super_RwV3d.y;
  uVar6 = (sphereB->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar1 = (sphereA->super_CSphere).m_vecCentre.super_RwV3d.x -
          (sphereB->super_CSphere).m_vecCentre.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar3 = (sphereA->super_CSphere).m_fRadius + (sphereB->super_CSphere).m_fRadius;
  return ((float)uVar2 - (float)uVar5) * ((float)uVar2 - (float)uVar5) + fVar1 * fVar1 +
         ((float)uVar4 - (float)uVar6) * ((float)uVar4 - (float)uVar6) < fVar3 * fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 1 | `0x49c648` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c648` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000006, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c648` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49c648` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49c64c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 6 | `0x49c64c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c64c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c64c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c64c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c650` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c650` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49c650` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49c650` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49c650` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49c650` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c650` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c650` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c650` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 19 | `0x49c650` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 20 | `0x49c654` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49c654` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49c654` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c654` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49c654` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49c654` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c654` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c654` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c654` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 29 | `0x49c654` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 30 | `0x49c658` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x49c658` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49c658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000036, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49c65c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x49c65c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49c65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49c660` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 37 | `0x49c664` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000016a, 4)` | Floating-point subtraction |
| 38 | `0x49c664` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4)` | Floating-point subtraction |
| 39 | `0x49c664` | **CAST** | `(unique, 0x10000166, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 40 | `0x49c664` | **CAST** | `(unique, 0x1000016a, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 41 | `0x49c664` | **CAST** | `(unique, 0x1000016e, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 42 | `0x49c664` | **CAST** | `(unique, 0x10000172, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 43 | `0x49c668` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x49c668` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 45 | `0x49c66c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 46 | `0x49c670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x49c670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x49c678` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 49 | `0x49c67c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x49c680` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 51 | `0x49c688` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x49c688` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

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
| sphereA | (register, 0x4000, 8) | ? | — | 112 | 144 | 32 |
| sphereB | (register, 0x4008, 8) | ? | — | 113 | 155 | 42 |
| uVar5 | (register, 0x5060, 4) | ? | — | 160 | 163 | 3 |
| uVar6 | (register, 0x5064, 4) | ? | — | 161 | 165 | 4 |
| fVar3 | (register, 0x5040, 4) | ? | — | 49 | 66 | 17 |
| uVar4 | (register, 0x5044, 4) | ? | — | 150 | 164 | 14 |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 54 | 20 |
| uVar2 | (register, 0x5040, 4) | ? | — | 149 | 162 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sphereA | CColSphere * | 1 |
| sphereB | CColSphere * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c648 | — |
| stmt_0 | StmtNode | load | 0x49c648 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c648 | 1 |
| expr_3 | ExprNode | (unique, 0x10000006, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c648 | 2 |
| expr_5 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000006, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c648 | 3 |
| expr_7 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c648 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x49c64c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c64c | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c64c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c64c | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c64c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c650 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c650 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c650 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c650 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c650 | 14 |
| expr_29 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c650 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c650 | 16 |
| expr_33 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c650 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49c650 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_38 | StmtNode | load | 0x49c650 | 19 |
| expr_39 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c654 | 20 |
| expr_41 | ExprNode | (unique, 0x10000126, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c654 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c654 | 22 |
| expr_45 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c654 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49c654 | 24 |
| expr_49 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c654 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c654 | 26 |
| expr_53 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c654 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x49c654 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_58 | StmtNode | load | 0x49c654 | 29 |
| expr_59 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_60 | StmtNode | load | 0x49c658 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c658 | 31 |
| expr_63 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c658 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000036, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | load | 0x49c65c | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c65c | 34 |
| expr_69 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c65c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c660 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c664 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (unique, 0x10000166, 4), (unique, 0x1000016a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c664 | 38 |
| expr_77 | ExprNode | (register, 0x5024, 4) (unique, 0x1000016e, 4), (unique, 0x10000172, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c664 | 39 |
| expr_79 | ExprNode | (unique, 0x10000166, 4) (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49c664 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016a, 4) (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c664 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016e, 4) (register, 0x5044, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c664 | 42 |
| expr_85 | ExprNode | (unique, 0x10000172, 4) (register, 0x5064, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c668 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c668 | 44 |
| expr_89 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c66c | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49c670 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c670 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49c678 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49c67c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49c680 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | return | 0x49c688 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c688 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c648 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 1 | 0x49c648 | (unique, 0x10000006, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000006, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49c648 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000006, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000006, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c648 | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49c648 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49c64c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 6 | 0x49c64c | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49c64c | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49c64c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49c64c | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49c650 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49c650 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49c650 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49c650 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x4, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x4, 8) | inferred |
| 14 | 0x49c650 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49c650 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49c650 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49c650 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 18 | 0x49c650 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 19 | 0x49c650 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 20 | 0x49c654 | (unique, 0x10000126, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49c654 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49c654 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49c654 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x4, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x4, 8) | inferred |
| 24 | 0x49c654 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49c654 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49c654 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49c654 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 28 | 0x49c654 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 29 | 0x49c654 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 30 | 0x49c658 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x49c658 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x49c658 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000036, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000036, 8), (const, 0xc, 8) | inferred |
| 33 | 0x49c65c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x49c65c | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49c65c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0xc, 8) | inferred |
| 36 | 0x49c660 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x49c664 | (register, 0x5020, 4) = float_sub((unique, 0x10000166, 4), (unique, 0x1000016a, 4)) | (register, 0x5020, 4) | (unique, 0x10000166, 4), (unique, 0x1000016a, 4) | inferred |
| 38 | 0x49c664 | (register, 0x5024, 4) = float_sub((unique, 0x1000016e, 4), (unique, 0x10000172, 4)) | (register, 0x5024, 4) | (unique, 0x1000016e, 4), (unique, 0x10000172, 4) | inferred |
| 39 | 0x49c664 | (unique, 0x10000166, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000166, 4) | (register, 0x5040, 4) | inferred |
| 40 | 0x49c664 | (unique, 0x1000016a, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000016a, 4) | (register, 0x5060, 4) | inferred |
| 41 | 0x49c664 | (unique, 0x1000016e, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000016e, 4) | (register, 0x5044, 4) | inferred |
| 42 | 0x49c664 | (unique, 0x10000172, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000172, 4) | (register, 0x5064, 4) | inferred |
| 43 | 0x49c668 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x49c668 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 45 | 0x49c66c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x49c670 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x49c670 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x49c678 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 49 | 0x49c67c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x49c680 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x49c688 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x49c688 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c648\n0x49c688"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c648 | 0x49c688 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c648\n0x49c68b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c648 | 0x49c68b | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sphereA | CColSphere * |
| parameter | sphereB | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870d88` | — | — | INDIRECTION | No | Yes |
| `0x8b0e68` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

