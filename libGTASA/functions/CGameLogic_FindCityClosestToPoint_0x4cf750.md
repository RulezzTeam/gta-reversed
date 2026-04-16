# Function: `FindCityClosestToPoint`

> **Qualified Name:** `CGameLogic::FindCityClosestToPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf750` |
| **Signature** | `Int32 FindCityClosestToPoint(CGameLogic * this, CVector Point)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4cf750` .. `0x4cf7c3` |

## Function Metadata

**Comment:**

gamelogic.cpp:2151
DWARF DIE: 55fa7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf750
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: Int32 FindCityClosestToPoint(CGameLogic * this, CVector Point)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CGameLogic * | CGameLogic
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

/* gamelogic.cpp:2151
   DWARF DIE: 55fa7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 __thiscall CGameLogic::FindCityClosestToPoint(CGameLogic *this,CVector Point)

{
  Int32 IVar1;
  Int32 IVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: Int32 NearestCity@[???]
                       Unresolved local var: float TestDist@[???]
                       Unresolved local var: float NearestDist@[???] */
  fVar4 = Point.super_RwV3d.y;
  fVar3 = Point.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar5 = SQRT((fVar4 + -2140.0) * (fVar4 + -2140.0) + (fVar3 + -2161.0) * (fVar3 + -2161.0));
  fVar6 = SQRT((fVar4 + 1137.0) * (fVar4 + 1137.0) + (fVar3 + -1670.0) * (fVar3 + -1670.0));
  IVar2 = 3;
  fVar7 = (float)NEON_fminnm(fVar5,fVar6);
  if (fVar6 <= fVar5) {
    IVar2 = 1;
  }
  IVar1 = 2;
  if (fVar7 <= SQRT((fVar4 + -884.0) * (fVar4 + -884.0) + (fVar3 + 1810.0) * (fVar3 + 1810.0))) {
    IVar1 = IVar2;
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf750` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4cf750` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cf76c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc5071000, 4)` | Floating-point addition |
| 3 | `0x4cf76c` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5000, 4), (const, 0xc4d0c000, 4)` | Floating-point addition |
| 4 | `0x4cf77c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc505c000, 4)` | Floating-point addition |
| 5 | `0x4cf77c` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x5020, 4), (const, 0x448e2000, 4)` | Floating-point addition |
| 6 | `0x4cf780` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc45d0000, 4)` | Floating-point addition |
| 7 | `0x4cf784` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 8 | `0x4cf784` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 9 | `0x4cf788` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44e24000, 4)` | Floating-point addition |
| 10 | `0x4cf78c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 11 | `0x4cf790` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 12 | `0x4cf790` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 13 | `0x4cf790` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point addition |
| 14 | `0x4cf790` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x4804, 4)` | Floating-point addition |
| 15 | `0x4cf794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x4cf794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x4cf798` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 18 | `0x4cf798` | **FLOAT_SQRT** | `(register, 0x5024, 4)` | `(register, 0x5064, 4)` | Floating-point square root |
| 19 | `0x4cf7a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 20 | `0x4cf7a4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 21 | `0x4cf7a8` | **CALLOTHER** | `(unique, 0x1000001e, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5024, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x4cf7a8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| 23 | `0x4cf7ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 24 | `0x4cf7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4cf7b0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x4cf7b0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4cf7b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 28 | `0x4cf7bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4cf7bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000001a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4cf7bc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 31 | `0x4cf7bc` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 32 | `0x4cf7bc` | **COPY** | `(unique, 0x1000001a, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 33 | `0x4cf7c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x4cf7c0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 20 | 137 | 117 |
| IVar2 | (unique, 0x3c500, 4) | ? | — | 139 | 183 | 44 |
| IVar2 | (unique, 0x3c500, 4) | ? | — | 112 | 139 | 27 |
| IVar2 | (register, 0x4040, 4) | ? | — | 139 | 163 | 24 |
| IVar1 | (unique, 0x3b200, 4) | ? | — | 138 | 148 | 10 |
| IVar1 | (unique, 0x10000016, 4) | ? | — | 138 | 182 | 44 |
| IVar1 | (unique, 0x1000001a, 4) | ? | — | 138 | 183 | 45 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar7 | (register, 0x5060, 4) | ? | — | 170 | 184 | 14 |
| fVar6 | (register, 0x5024, 4) | ? | — | 78 | 166 | 88 |
| fVar5 | (register, 0x5020, 4) | ? | — | 77 | 166 | 89 |
| fVar4 | (register, 0x5020, 4) | ? | — | 43 | 136 | 93 |
| Point | (VARIABLE, 0x0, 12) | ? | — | 136 | 137 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGameLogic * | 1 |
| Point | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar2 | (unique, 0x3c500, 4) | 0x4cf7b0 | COPY@0x4cf7bc |
| IVar1 | (unique, 0x3b200, 4) | 0x4cf7bc | COPY@0x4cf7c0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf750 | — |
| block_1 | BlockNode | B1 | 0x4cf7b0 | — |
| block_2 | BlockNode | B2 | 0x4cf7b0 | — |
| block_3 | BlockNode | B3 | 0x4cf7bc | — |
| block_4 | BlockNode | B4 | 0x4cf7bc | — |
| stmt_0 | StmtNode | assignment | 0x4cf750 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cf750 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cf76c | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xc5071000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf76c | 3 |
| expr_7 | ExprNode | (register, 0x5044, 4) (register, 0x5000, 4), (const, 0xc4d0c000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cf77c | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0xc505c000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cf77c | 5 |
| expr_11 | ExprNode | (register, 0x5064, 4) (register, 0x5020, 4), (const, 0x448e2000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cf780 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc45d0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cf784 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf784 | 8 |
| expr_17 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cf788 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44e24000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf78c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cf790 | 11 |
| expr_23 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cf790 | 12 |
| expr_25 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cf790 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x4800, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf790 | 14 |
| expr_29 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x4804, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf794 | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cf794 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cf798 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cf798 | 18 |
| expr_37 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf7a0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf7a4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4cf7a8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001e, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf7a8 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (unique, 0x1000001e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cf7ac | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4cf7b0 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cf7b0 | 25 |
| expr_51 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cf7b0 | 26 |
| expr_53 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cf7b4 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4cf7bc | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cf7bc | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000016, 4), (unique, 0x1000001a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cf7bc | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cf7bc | 31 |
| expr_63 | ExprNode | (unique, 0x10000016, 4) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cf7bc | 32 |
| expr_65 | ExprNode | (unique, 0x1000001a, 4) (unique, 0x3c500, 4) | — | — |
| stmt_66 | StmtNode | return | 0x4cf7c0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cf7c0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf750 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4cf750 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4cf76c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xc5071000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc5071000, 4) | inferred |
| 3 | 0x4cf76c | (register, 0x5044, 4) = float_add((register, 0x5000, 4), (const, 0xc4d0c000, 4)) | (register, 0x5044, 4) | (register, 0x5000, 4), (const, 0xc4d0c000, 4) | inferred |
| 4 | 0x4cf77c | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0xc505c000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0xc505c000, 4) | inferred |
| 5 | 0x4cf77c | (register, 0x5064, 4) = float_add((register, 0x5020, 4), (const, 0x448e2000, 4)) | (register, 0x5064, 4) | (register, 0x5020, 4), (const, 0x448e2000, 4) | inferred |
| 6 | 0x4cf780 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc45d0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc45d0000, 4) | inferred |
| 7 | 0x4cf784 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x4cf784 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 9 | 0x4cf788 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x44e24000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44e24000, 4) | inferred |
| 10 | 0x4cf78c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x4cf790 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x4cf790 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 13 | 0x4cf790 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x4800, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x4800, 4) | inferred |
| 14 | 0x4cf790 | (register, 0x5064, 4) = float_add((register, 0x5064, 4), (register, 0x4804, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x4804, 4) | inferred |
| 15 | 0x4cf794 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4cf794 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x4cf798 | (register, 0x5020, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 18 | 0x4cf798 | (register, 0x5024, 4) = float_sqrt((register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4) | inferred |
| 19 | 0x4cf7a0 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 20 | 0x4cf7a4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x4cf7a8 | (unique, 0x1000001e, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5024, 4)) | (unique, 0x1000001e, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 22 | 0x4cf7a8 | (register, 0x5060, 4) = cast((unique, 0x1000001e, 4)) | (register, 0x5060, 4) | (unique, 0x1000001e, 4) | inferred |
| 23 | 0x4cf7ac | (register, 0x100, 1) = float_lessequal((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x4cf7b0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 25 | 0x4cf7b0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x4cf7b0 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 27 | 0x4cf7b4 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x4cf7bc | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 29 | 0x4cf7bc | (unique, 0x3b200, 4) = phi((unique, 0x10000016, 4), (unique, 0x1000001a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000016, 4), (unique, 0x1000001a, 4) | inferred |
| 30 | 0x4cf7bc | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 31 | 0x4cf7bc | (unique, 0x10000016, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000016, 4) | (register, 0x4048, 4) | inferred |
| 32 | 0x4cf7bc | (unique, 0x1000001a, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000001a, 4) | (unique, 0x3c500, 4) | inferred |
| 33 | 0x4cf7c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x4cf7c0 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf750\n0x4cf7b0"]
    BB1["Block 1\n0x4cf7b0\n0x4cf7b0"]
    BB2["Block 2\n0x4cf7b0\n0x4cf7bc"]
    BB3["Block 3\n0x4cf7bc\n0x4cf7bc"]
    BB4["Block 4\n0x4cf7bc\n0x4cf7c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf750 | 0x4cf7b0 | 0 | 2 |
| 1 | 0x4cf7b0 | 0x4cf7b0 | 1 | 1 |
| 2 | 0x4cf7b0 | 0x4cf7bc | 2 | 2 |
| 3 | 0x4cf7bc | 0x4cf7bc | 1 | 1 |
| 4 | 0x4cf7bc | 0x4cf7c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf750\n0x4cf7c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf750 | 0x4cf7c3 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGameLogic * |
| parameter | Point | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCityClosestToPoint["FindCityClosestToPoint"]
    FindCityClosestToPoint_caller["FindCityClosestToPoint"]
    FindCityClosestToPoint_caller --> FindCityClosestToPoint
    None_callee[""]
    FindCityClosestToPoint -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCityClosestToPoint` | `CGameLogic` | `0x3261b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4cf7a8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944188` | — | — | DATA | No | Yes |
| `0x3261bc` | CGameLogic::FindCityClosestToPoint | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871db8` | — | — | INDIRECTION | No | Yes |
| `0x8b5630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x840000` | — | CGameLogic::FindCityClosestToPoint | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

