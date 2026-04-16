# Function: `GetPrincipleAxis`

> **Qualified Name:** `CCollision::GetPrincipleAxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2fa0` |
| **Signature** | `int32 GetPrincipleAxis(CVector * pNormal)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4a2fa0` .. `0x4a2fd3` |

## Function Metadata

**Comment:**

Collision.cpp:7519
DWARF DIE: 4a7179
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a2fa0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: int32 GetPrincipleAxis(CVector * pNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* Collision.cpp:7519
   DWARF DIE: 4a7179
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CCollision::GetPrincipleAxis(CVector *pNormal)

{
  int32 iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int32 iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: CVector a@[???] */
  fVar7 = ABS((pNormal->super_RwV3d).y);
  fVar8 = ABS((pNormal->super_RwV3d).z);
  fVar6 = ABS((pNormal->super_RwV3d).x);
  iVar5 = 2;
  if (fVar7 <= fVar8) {
    iVar5 = 4;
  }
  bVar2 = false;
  bVar3 = true;
  bVar4 = false;
  if (fVar8 < fVar6) {
    bVar2 = false;
    bVar3 = false;
    bVar4 = true;
    if (!NAN(fVar6) && !NAN(fVar7)) {
      bVar2 = fVar6 < fVar7;
      bVar3 = fVar6 == fVar7;
      bVar4 = false;
    }
  }
  iVar1 = 0;
  if (bVar3 || bVar2 != bVar4) {
    iVar1 = iVar5;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 1 | `0x4a2fa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a2fa0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a2fa0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a2fa0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a2fa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000024, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a2fa4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4a2fa4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a2fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a2fb0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 10 | `0x4a2fb4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 11 | `0x4a2fb8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 12 | `0x4a2fc0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 13 | `0x4a2fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a2fc0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a2fc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 16 | `0x4a2fc0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 17 | `0x4a2fc8` | **FLOAT_LESS** | `(unique, 0x138c00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 18 | `0x4a2fc8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x4a2fc8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x4a2fc8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x4a2fc8` | **CBRANCH** | `` | `(ram, 0x4a2fcc, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4a2fc8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x4a2fc8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x4a2fc8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x4a2fc8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 26 | `0x4a2fc8` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 27 | `0x4a2fc8` | **CBRANCH** | `` | `(ram, 0x4a2fcc, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4a2fc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 29 | `0x4a2fc8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 30 | `0x4a2fc8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x4a2fc8` | **BOOL_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000017, 1), (unique, 0x10000018, 1)` | Boolean AND |
| 32 | `0x4a2fc8` | **BOOL_NEGATE** | `(unique, 0x10000017, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 33 | `0x4a2fc8` | **BOOL_NEGATE** | `(unique, 0x10000018, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 34 | `0x4a2fcc` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 35 | `0x4a2fcc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4a2fcc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4a2fcc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4a2fcc` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4a2fcc` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4a2fcc` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4a2fcc` | **BOOL_OR** | `(unique, 0x10000019, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 42 | `0x4a2fcc` | **COPY** | `(unique, 0x1000005c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 43 | `0x4a2fcc` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 44 | `0x4a2fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x4a2fd0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x101, 1) | ? | — | 109 | 153 | 44 |
| bVar3 | (register, 0x101, 1) | ? | — | 73 | 109 | 36 |
| bVar3 | (register, 0x101, 1) | ? | — | 80 | 109 | 29 |
| bVar3 | (register, 0x101, 1) | ? | — | 88 | 109 | 21 |
| bVar4 | (register, 0x103, 1) | ? | — | 92 | 115 | 23 |
| bVar4 | (register, 0x103, 1) | ? | — | 77 | 115 | 38 |
| bVar4 | (register, 0x103, 1) | ? | — | 82 | 115 | 33 |
| bVar4 | (register, 0x103, 1) | ? | — | 90 | 115 | 25 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 104 | 118 | 14 |
| iVar1 | (unique, 0x1000005c, 4) | ? | — | 104 | 164 | 60 |
| iVar1 | (unique, 0x10000060, 4) | ? | — | 104 | 165 | 61 |
| bVar2 | (register, 0x100, 1) | ? | — | 92 | 106 | 14 |
| bVar2 | (register, 0x100, 1) | ? | — | 71 | 106 | 35 |
| bVar2 | (register, 0x100, 1) | ? | — | 79 | 106 | 27 |
| bVar2 | (register, 0x100, 1) | ? | — | 87 | 106 | 19 |
| fVar7 | (register, 0x5020, 4) | ? | — | 20 | 88 | 68 |
| fVar8 | (register, 0x5040, 4) | ? | — | 25 | 69 | 44 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 105 | 165 | 60 |
| iVar5 | (register, 0x4040, 4) | ? | — | 105 | 119 | 14 |
| iVar5 | (register, 0x4048, 4) | ? | — | 105 | 121 | 16 |
| fVar6 | (register, 0x5000, 4) | ? | — | 30 | 88 | 58 |
| pNormal | (register, 0x4000, 8) | ? | — | 156 | 159 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNormal | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x101, 1) | 0x4a2fcc | BOOL_OR@0x4a2fcc |
| bVar4 | (register, 0x103, 1) | 0x4a2fcc | INT_NOTEQUAL@0x4a2fcc |
| iVar1 | (unique, 0x3b200, 4) | 0x4a2fcc | COPY@0x4a2fd0 |
| bVar2 | (register, 0x100, 1) | 0x4a2fcc | INT_NOTEQUAL@0x4a2fcc |
| iVar5 | (unique, 0x3b200, 4) | 0x4a2fc0 | COPY@0x4a2fcc |

### SSA Def-Use Graph

Nodes: 22 | Edges: 52

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a2fa0 | — |
| block_1 | BlockNode | B1 | 0x4a2fc0 | — |
| block_2 | BlockNode | B2 | 0x4a2fc0 | — |
| block_3 | BlockNode | B3 | 0x4a2fc8 | — |
| block_4 | BlockNode | B4 | 0x4a2fc8 | — |
| block_5 | BlockNode | B5 | 0x4a2fcc | — |
| block_6 | BlockNode | B6 | 0x4a2fcc | — |
| block_7 | BlockNode | B7 | 0x4a2fcc | — |
| stmt_0 | StmtNode | load | 0x4a2fa0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a2fa0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a2fa0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2fa0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2fa0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a2fa0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000024, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a2fa4 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a2fa4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2fa4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2fb0 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a2fb4 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a2fb8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a2fc0 | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4a2fc0 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a2fc0 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2fc0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2fc0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2fc8 | 17 |
| expr_35 | ExprNode | (unique, 0x138c00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2fc8 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2fc8 | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a2fc8 | 20 |
| expr_41 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4a2fc8 | 21 |
| expr_43 | ExprNode | None (ram, 0x4a2fcc, 1), (unique, 0x138c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a2fc8 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2fc8 | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a2fc8 | 24 |
| expr_49 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2fc8 | 25 |
| expr_51 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a2fc8 | 26 |
| expr_53 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4a2fc8 | 27 |
| expr_55 | ExprNode | None (ram, 0x4a2fcc, 1), (unique, 0x10000016, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a2fc8 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2fc8 | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a2fc8 | 30 |
| expr_61 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2fc8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000017, 1), (unique, 0x10000018, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2fc8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000017, 1) (unique, 0x1b500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a2fc8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1b600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a2fcc | 34 |
| expr_69 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a2fcc | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4a2fcc | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (unique, 0x10000019, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a2fcc | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a2fcc | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4a2fcc | 39 |
| expr_79 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x4a2fcc | 40 |
| expr_81 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x4a2fcc | 41 |
| expr_83 | ExprNode | (unique, 0x10000019, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a2fcc | 42 |
| expr_85 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a2fcc | 43 |
| expr_87 | ExprNode | (unique, 0x10000060, 4) (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | return | 0x4a2fd0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a2fd0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2fa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 1 | 0x4a2fa0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a2fa0 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a2fa0 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a2fa0 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a2fa0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000024, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4a2fa4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4a2fa4 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a2fa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4a2fb0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x4a2fb4 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 11 | 0x4a2fb8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x4a2fc0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x4a2fc0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x4a2fc0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x4a2fc0 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 16 | 0x4a2fc0 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 17 | 0x4a2fc8 | (unique, 0x138c00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x138c00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4a2fc8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x4a2fc8 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x4a2fc8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x4a2fc8 | if ((unique, 0x138c00, 1)) goto (ram, 0x4a2fcc, 1) |  | (ram, 0x4a2fcc, 1), (unique, 0x138c00, 1) | inferred |
| 22 | 0x4a2fc8 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x4a2fc8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x4a2fc8 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x4a2fc8 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 26 | 0x4a2fc8 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 27 | 0x4a2fc8 | if ((unique, 0x10000016, 1)) goto (ram, 0x4a2fcc, 1) |  | (ram, 0x4a2fcc, 1), (unique, 0x10000016, 1) | inferred |
| 28 | 0x4a2fc8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x4a2fc8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x4a2fc8 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x4a2fc8 | (unique, 0x10000016, 1) = bool_and((unique, 0x10000017, 1), (unique, 0x10000018, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000017, 1), (unique, 0x10000018, 1) | inferred |
| 32 | 0x4a2fc8 | (unique, 0x10000017, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000017, 1) | (unique, 0x1b500, 1) | inferred |
| 33 | 0x4a2fc8 | (unique, 0x10000018, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000018, 1) | (unique, 0x1b600, 1) | inferred |
| 34 | 0x4a2fcc | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 35 | 0x4a2fcc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4a2fcc | if ((unique, 0x10000019, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000019, 1) | inferred |
| 37 | 0x4a2fcc | (unique, 0x3b200, 4) = phi((unique, 0x1000005c, 4), (unique, 0x10000060, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | inferred |
| 38 | 0x4a2fcc | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 39 | 0x4a2fcc | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 40 | 0x4a2fcc | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 41 | 0x4a2fcc | (unique, 0x10000019, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000019, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 42 | 0x4a2fcc | (unique, 0x1000005c, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000005c, 4) | (unique, 0x3b200, 4) | inferred |
| 43 | 0x4a2fcc | (unique, 0x10000060, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000060, 4) | (unique, 0x3b200, 4) | inferred |
| 44 | 0x4a2fd0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x4a2fd0 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2fa0\n0x4a2fc0"]
    BB1["Block 1\n0x4a2fc0\n0x4a2fc0"]
    BB2["Block 2\n0x4a2fc0\n0x4a2fc8"]
    BB3["Block 3\n0x4a2fc8\n0x4a2fc8"]
    BB4["Block 4\n0x4a2fc8\n0x4a2fc8"]
    BB5["Block 5\n0x4a2fcc\n0x4a2fcc"]
    BB6["Block 6\n0x4a2fcc\n0x4a2fcc"]
    BB7["Block 7\n0x4a2fcc\n0x4a2fd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2fa0 | 0x4a2fc0 | 0 | 2 |
| 1 | 0x4a2fc0 | 0x4a2fc0 | 1 | 1 |
| 2 | 0x4a2fc0 | 0x4a2fc8 | 2 | 2 |
| 3 | 0x4a2fc8 | 0x4a2fc8 | 1 | 2 |
| 4 | 0x4a2fc8 | 0x4a2fc8 | 1 | 1 |
| 5 | 0x4a2fcc | 0x4a2fcc | 3 | 2 |
| 6 | 0x4a2fcc | 0x4a2fcc | 1 | 1 |
| 7 | 0x4a2fcc | 0x4a2fd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2fa0\n0x4a2fd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a2fa0 | 0x4a2fd3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNormal | CVector * |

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
| `0x870ee8` | — | — | INDIRECTION | No | Yes |
| `0x8b14d0` | — | — | DATA | No | Yes |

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

