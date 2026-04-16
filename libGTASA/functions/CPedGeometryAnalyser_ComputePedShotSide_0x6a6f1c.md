# Function: `ComputePedShotSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputePedShotSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6f1c` |
| **Signature** | `int ComputePedShotSide(CPed * ped, CVector * ShotOrigin)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6a6f1c` .. `0x6a6f9b` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:149
DWARF DIE: d9646b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a6f1c
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputePedShotSide(CPed * ped, CVector * ShotOrigin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:149
   DWARF DIE: d9646b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CPedGeometryAnalyser::ComputePedShotSide(CPed *ped,CVector *ShotOrigin)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float theta@[???]
                       Unresolved local var: float angle@[???]
                       Unresolved local var: int quadrant@[???]
                       Unresolved local var: CVector2D vec2DPedDist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  fVar3 = atan2f(-((ShotOrigin->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x),
                 (ShotOrigin->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y);
  fVar4 = (fVar3 - ped->m_fCurrentHeading) + 0.7853982;
  fVar3 = fVar4 + 6.2831855;
  if (0.0 <= fVar4) {
    fVar3 = fVar4;
  }
  return (int)(fVar3 / 1.5707964);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a6f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a6f2c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a6f2c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a6f2c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a6f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a6f30` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a6f30` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a6f30` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a6f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a6f34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 10 | `0x6a6f34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x6a6f34` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a6f34` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a6f34` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a6f34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000047, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a6f38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a6f3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6a6f40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6a6f40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000107, 8), (unique, 0x1000010f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6a6f40` | **COPY** | `(unique, 0x10000107, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x6a6f40` | **COPY** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000011f, 8)` | Direct copy/assignment of a value |
| 21 | `0x6a6f40` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x6a6f44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 23 | `0x6a6f44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x6a6f44` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a6f44` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a6f44` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a6f44` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a6f44` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a6f44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a6f48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 31 | `0x6a6f4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 32 | `0x6a6f50` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 33 | `0x6a6f54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 34 | `0x6a6f58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6a6f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a6f68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 37 | `0x6a6f74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f490fdb, 4)` | Floating-point addition |
| 38 | `0x6a6f7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 39 | `0x6a6f80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x6a6f88` | **CBRANCH** | `` | `(ram, 0x6a6f8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6a6f88` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 42 | `0x6a6f88` | **COPY** | `(unique, 0x1000011b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 43 | `0x6a6f8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point division |
| 44 | `0x6a6f8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6a6f90` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 46 | `0x6a6f98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 176 | 243 | 67 |
| pCVar1 | (unique, 0x10000107, 8) | ? | — | 176 | 263 | 87 |
| pCVar1 | (unique, 0x1000010f, 8) | ? | — | 176 | 264 | 88 |
| fVar3 | (unique, 0x10000117, 4) | ? | — | 199 | 265 | 66 |
| fVar3 | (unique, 0x1000011b, 4) | ? | — | 199 | 266 | 67 |
| fVar3 | (register, 0x5000, 4) | ? | — | 162 | 199 | 37 |
| fVar3 | (register, 0x5000, 4) | ? | — | 87 | 102 | 15 |
| ped | (register, 0x4000, 8) | ? | — | 234 | 245 | 11 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 18 | 241 | 223 |
| ShotOrigin | (register, 0x4008, 8) | ? | — | 238 | 239 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 114 | 266 | 152 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| ShotOrigin | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a6f40 | PTRSUB@0x6a6f44, PTRSUB@0x6a6f44 |
| fVar3 | (register, 0x5000, 4) | 0x6a6f8c | FLOAT_DIV@0x6a6f8c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a6f1c | — |
| block_1 | BlockNode | B1 | 0x6a6f40 | — |
| block_2 | BlockNode | B2 | 0x6a6f40 | — |
| block_3 | BlockNode | B3 | 0x6a6f88 | — |
| block_4 | BlockNode | B4 | 0x6a6f8c | — |
| stmt_0 | StmtNode | load | 0x6a6f2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a6f2c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a6f2c | 2 |
| expr_5 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a6f2c | 3 |
| expr_7 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a6f2c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a6f30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a6f30 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a6f30 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a6f30 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6a6f34 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6a6f34 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a6f34 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a6f34 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a6f34 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a6f34 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000047, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a6f38 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a6f3c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6a6f40 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a6f40 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000107, 8), (unique, 0x1000010f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a6f40 | 19 |
| expr_39 | ExprNode | (unique, 0x10000107, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a6f40 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a6f40 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6a6f44 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a6f44 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a6f44 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a6f44 | 25 |
| expr_51 | ExprNode | (unique, 0x10000067, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a6f44 | 26 |
| expr_53 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a6f44 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a6f44 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a6f44 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b7, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a6f48 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a6f4c | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a6f50 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x6a6f54 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_68 | StmtNode | load | 0x6a6f58 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a6f58 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a6f68 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a6f74 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a6f7c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a6f80 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6a6f88 | 40 |
| expr_81 | ExprNode | None (ram, 0x6a6f8c, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a6f88 | 41 |
| expr_83 | ExprNode | (unique, 0x10000117, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a6f88 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011b, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a6f8c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a6f8c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x10000117, 4), (unique, 0x1000011b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a6f90 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | return | 0x6a6f98 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a6f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a6f2c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a6f2c | (unique, 0x1000007f, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a6f2c | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a6f2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6a6f30 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a6f30 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a6f30 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a6f30 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a6f34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 10 | 0x6a6f34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x6a6f34 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a6f34 | (unique, 0x10000047, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a6f34 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a6f34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000047, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6a6f38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x6a6f3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6a6f40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6a6f40 | (unique, 0x3b500, 8) = phi((unique, 0x10000107, 8), (unique, 0x1000010f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000107, 8), (unique, 0x1000010f, 8) | inferred |
| 19 | 0x6a6f40 | (unique, 0x10000107, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000107, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x6a6f40 | (unique, 0x1000010f, 8) = copy((unique, 0x1000011f, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000011f, 8) | inferred |
| 21 | 0x6a6f40 | (unique, 0x1000011f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011f, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x6a6f44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 23 | 0x6a6f44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x6a6f44 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6a6f44 | (unique, 0x10000067, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6a6f44 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6a6f44 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6a6f44 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6a6f44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b7, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6a6f48 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x6a6f4c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x6a6f50 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x6a6f54 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x6a6f58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6a6f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 36 | 0x6a6f68 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x6a6f74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f490fdb, 4) | inferred |
| 38 | 0x6a6f7c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 39 | 0x6a6f80 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x6a6f88 | if ((register, 0x100, 1)) goto (ram, 0x6a6f8c, 1) |  | (ram, 0x6a6f8c, 1), (register, 0x100, 1) | inferred |
| 41 | 0x6a6f88 | (unique, 0x10000117, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000117, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x6a6f88 | (unique, 0x1000011b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000011b, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x6a6f8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 44 | 0x6a6f8c | (register, 0x5000, 4) = phi((unique, 0x10000117, 4), (unique, 0x1000011b, 4)) | (register, 0x5000, 4) | (unique, 0x10000117, 4), (unique, 0x1000011b, 4) | inferred |
| 45 | 0x6a6f90 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x6a6f98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6f1c\n0x6a6f40"]
    BB1["Block 1\n0x6a6f40\n0x6a6f40"]
    BB2["Block 2\n0x6a6f40\n0x6a6f88"]
    BB3["Block 3\n0x6a6f88\n0x6a6f88"]
    BB4["Block 4\n0x6a6f8c\n0x6a6f98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6f1c | 0x6a6f40 | 0 | 2 |
| 1 | 0x6a6f40 | 0x6a6f40 | 1 | 1 |
| 2 | 0x6a6f40 | 0x6a6f88 | 2 | 2 |
| 3 | 0x6a6f88 | 0x6a6f88 | 1 | 1 |
| 4 | 0x6a6f8c | 0x6a6f98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6f1c\n0x6a6f9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a6f1c | 0x6a6f9b | 32 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | ShotOrigin | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputePedShotSide["ComputePedShotSide"]
    ComputePedShotSide_caller["ComputePedShotSide"]
    ComputePedShotSide_caller --> ComputePedShotSide
    atan2f_callee["atan2f"]
    ComputePedShotSide -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedShotSide` | `CPedGeometryAnalyser` | `0x3315b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6a6f54` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b88` | — | — | DATA | No | Yes |
| `0x3315bc` | CPedGeometryAnalyser::ComputePedShotSide | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d288` | — | — | INDIRECTION | No | Yes |
| `0x8e3f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGeometryAnalyser::ComputePedShotSide | CPedGeometryAnalyser | WRITE | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

