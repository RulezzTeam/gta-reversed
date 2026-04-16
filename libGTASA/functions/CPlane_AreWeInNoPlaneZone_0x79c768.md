# Function: `AreWeInNoPlaneZone`

> **Qualified Name:** `CPlane::AreWeInNoPlaneZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79c768` |
| **Signature** | `bool AreWeInNoPlaneZone(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x79c768` .. `0x79c867` |

## Function Metadata

**Comment:**

Planes.cpp:1911
DWARF DIE: 116968d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79c768
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: bool AreWeInNoPlaneZone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1911
   DWARF DIE: 116968d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPlane::AreWeInNoPlaneZone(void)

{
  CSimpleTransform *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  
                    /* Unresolved local var: CVector TestCoors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar2 = (pCVar1->m_translate).super_RwV3d.y;
  uVar3 = (pCVar1->m_translate).super_RwV3d.z;
  fVar4 = (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if (200.0 <= SQRT(((float)uVar2 + 675.0) * ((float)uVar2 + 675.0) +
                    (fVar4 + 1073.0) * (fVar4 + 1073.0) +
                    ((float)uVar3 + -50.0) * ((float)uVar3 + -50.0))) {
    if ((((-2743.0 < fVar4) && (fVar4 < -2626.0)) && (1300.0 < (float)uVar2)) &&
       ((float)uVar2 < 2200.0)) {
      return true;
    }
    if (((-1668.0 < fVar4) && (fVar4 < -1122.0)) &&
       ((541.0 < (float)uVar2 && ((float)uVar2 < 1118.0)))) {
      return true;
    }
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79c780` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79c780` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79c780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79c788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79c78c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x79c790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x79c790` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000f5, 8), (unique, 0x100000fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x79c790` | **COPY** | `(unique, 0x100000f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x79c790` | **COPY** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000105, 8)` | Direct copy/assignment of a value |
| 9 | `0x79c790` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x79c794` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79c794` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x79c794` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79c794` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79c794` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79c794` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79c794` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 17 | `0x79c794` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 18 | `0x79c798` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 19 | `0x79c798` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79c798` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79c798` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79c7a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000010d, 4), (const, 0x4428c000, 4)` | Floating-point addition |
| 23 | `0x79c7a4` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(unique, 0x10000111, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 24 | `0x79c7a4` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 25 | `0x79c7a4` | **CAST** | `(unique, 0x10000111, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 26 | `0x79c7a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x44862000, 4)` | Floating-point addition |
| 27 | `0x79c7ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 28 | `0x79c7ac` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 29 | `0x79c7b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 30 | `0x79c7b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x79c7b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 32 | `0x79c7bc` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 33 | `0x79c7c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43480000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 34 | `0x79c7c4` | **CBRANCH** | `` | `(ram, 0x79c7d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x79c7cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x79c7cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x79c7cc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 38 | `0x79c7dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc52b7000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 39 | `0x79c7dc` | **CBRANCH** | `` | `(ram, 0x79c818, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x79c7e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc5242000, 4)` | Floating-point less-than |
| 41 | `0x79c7ec` | **CBRANCH** | `` | `(ram, 0x79c818, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x79c7fc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44a28000, 4), (unique, 0x10000115, 4)` | Floating-point less-than |
| 43 | `0x79c7fc` | **CBRANCH** | `` | `(ram, 0x79c818, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x79c7fc` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 45 | `0x79c808` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000119, 4), (const, 0x45098000, 4)` | Floating-point less-than |
| 46 | `0x79c808` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 47 | `0x79c80c` | **CBRANCH** | `` | `(ram, 0x79c818, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x79c814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x79c814` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x79c814` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 51 | `0x79c824` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc4d08000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 52 | `0x79c824` | **CBRANCH** | `` | `(ram, 0x79c860, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x79c830` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc48c4000, 4)` | Floating-point less-than |
| 54 | `0x79c834` | **CBRANCH** | `` | `(ram, 0x79c860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x79c844` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44074000, 4), (unique, 0x1000011d, 4)` | Floating-point less-than |
| 56 | `0x79c844` | **CBRANCH** | `` | `(ram, 0x79c860, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x79c844` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 58 | `0x79c850` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000121, 4), (const, 0x448bc000, 4)` | Floating-point less-than |
| 59 | `0x79c850` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 60 | `0x79c854` | **CBRANCH** | `` | `(ram, 0x79c860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x79c85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x79c85c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x79c85c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 64 | `0x79c864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x79c864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x79c864` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 309 | 531 | 222 |
| pCVar1 | (unique, 0x100000f5, 8) | ? | — | 309 | 537 | 228 |
| pCVar1 | (unique, 0x100000fd, 8) | ? | — | 309 | 538 | 229 |
| uVar2 | (register, 0x5000, 4) | ? | — | 535 | 545 | 10 |
| uVar3 | (register, 0x5004, 4) | ? | — | 536 | 541 | 5 |
| fVar4 | (register, 0x5020, 4) | ? | — | 52 | 456 | 404 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x79c790 | PTRSUB@0x79c794, PTRSUB@0x79c794, PTRSUB@0x79c798 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79c768 | — |
| block_1 | BlockNode | B1 | 0x79c790 | — |
| block_2 | BlockNode | B2 | 0x79c790 | — |
| block_3 | BlockNode | B3 | 0x79c7c8 | — |
| block_4 | BlockNode | B4 | 0x79c7d0 | — |
| block_5 | BlockNode | B5 | 0x79c7e0 | — |
| block_6 | BlockNode | B6 | 0x79c7f0 | — |
| block_7 | BlockNode | B7 | 0x79c800 | — |
| block_8 | BlockNode | B8 | 0x79c810 | — |
| block_9 | BlockNode | B9 | 0x79c818 | — |
| block_10 | BlockNode | B10 | 0x79c828 | — |
| block_11 | BlockNode | B11 | 0x79c838 | — |
| block_12 | BlockNode | B12 | 0x79c848 | — |
| block_13 | BlockNode | B13 | 0x79c858 | — |
| block_14 | BlockNode | B14 | 0x79c860 | — |
| stmt_0 | StmtNode | assignment | 0x79c780 | 0 |
| expr_1 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79c780 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79c780 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79c788 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79c78c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x79c790 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x79c790 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000f5, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79c790 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79c790 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000105, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79c790 | 9 |
| expr_19 | ExprNode | (unique, 0x10000105, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79c794 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79c794 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79c794 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79c794 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79c794 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79c794 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x79c794 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_34 | StmtNode | load | 0x79c794 | 17 |
| expr_35 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_36 | StmtNode | load | 0x79c798 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79c798 | 19 |
| expr_39 | ExprNode | (unique, 0x10000094, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79c798 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79c798 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79c7a4 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (unique, 0x1000010d, 4), (const, 0x4428c000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x79c7a4 | 23 |
| expr_47 | ExprNode | (register, 0x5064, 4) (unique, 0x10000111, 4), (const, 0xc2480000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x79c7a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010d, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79c7a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000111, 4) (register, 0x5004, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x79c7a8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x44862000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x79c7ac | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x79c7ac | 28 |
| expr_57 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x79c7b0 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79c7b0 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x79c7b8 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79c7bc | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79c7c0 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (const, 0x43480000, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x79c7c4 | 34 |
| expr_69 | ExprNode | None (ram, 0x79c7d0, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | return | 0x79c7cc | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x79c7cc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x79c7cc | 37 |
| expr_75 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79c7dc | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (const, 0xc52b7000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x79c7dc | 39 |
| expr_79 | ExprNode | None (ram, 0x79c818, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x79c7e8 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc5242000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x79c7ec | 41 |
| expr_83 | ExprNode | None (ram, 0x79c818, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x79c7fc | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (const, 0x44a28000, 4), (unique, 0x10000115, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x79c7fc | 43 |
| expr_87 | ExprNode | None (ram, 0x79c818, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x79c7fc | 44 |
| expr_89 | ExprNode | (unique, 0x10000115, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x79c808 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (unique, 0x10000119, 4), (const, 0x45098000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x79c808 | 46 |
| expr_93 | ExprNode | (unique, 0x10000119, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x79c80c | 47 |
| expr_95 | ExprNode | None (ram, 0x79c818, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | return | 0x79c814 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x79c814 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x79c814 | 50 |
| expr_101 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79c824 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (const, 0xc4d08000, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x79c824 | 52 |
| expr_105 | ExprNode | None (ram, 0x79c860, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x79c830 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc48c4000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x79c834 | 54 |
| expr_109 | ExprNode | None (ram, 0x79c860, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x79c844 | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (const, 0x44074000, 4), (unique, 0x1000011d, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x79c844 | 56 |
| expr_113 | ExprNode | None (ram, 0x79c860, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x79c844 | 57 |
| expr_115 | ExprNode | (unique, 0x1000011d, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x79c850 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (unique, 0x10000121, 4), (const, 0x448bc000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79c850 | 59 |
| expr_119 | ExprNode | (unique, 0x10000121, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x79c854 | 60 |
| expr_121 | ExprNode | None (ram, 0x79c860, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | return | 0x79c85c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x79c85c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x79c85c | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_128 | StmtNode | return | 0x79c864 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x79c864 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x79c864 | 66 |
| expr_133 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79c780 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 1 | 0x79c780 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79c780 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x79c788 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 4 | 0x79c78c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79c790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x79c790 | (unique, 0x3b500, 8) = phi((unique, 0x100000f5, 8), (unique, 0x100000fd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000f5, 8), (unique, 0x100000fd, 8) | inferred |
| 7 | 0x79c790 | (unique, 0x100000f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f5, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x79c790 | (unique, 0x100000fd, 8) = copy((unique, 0x10000105, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000105, 8) | inferred |
| 9 | 0x79c790 | (unique, 0x10000105, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000105, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x79c794 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 11 | 0x79c794 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 12 | 0x79c794 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x4, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8) | inferred |
| 13 | 0x79c794 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79c794 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79c794 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x79c794 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 17 | 0x79c794 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 18 | 0x79c798 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 19 | 0x79c798 | (unique, 0x10000094, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x79c798 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 21 | 0x79c798 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 22 | 0x79c7a4 | (register, 0x5060, 4) = float_add((unique, 0x1000010d, 4), (const, 0x4428c000, 4)) | (register, 0x5060, 4) | (unique, 0x1000010d, 4), (const, 0x4428c000, 4) | inferred |
| 23 | 0x79c7a4 | (register, 0x5064, 4) = float_add((unique, 0x10000111, 4), (const, 0xc2480000, 4)) | (register, 0x5064, 4) | (unique, 0x10000111, 4), (const, 0xc2480000, 4) | inferred |
| 24 | 0x79c7a4 | (unique, 0x1000010d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000010d, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x79c7a4 | (unique, 0x10000111, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000111, 4) | (register, 0x5004, 4) | inferred |
| 26 | 0x79c7a8 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x44862000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x44862000, 4) | inferred |
| 27 | 0x79c7ac | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x79c7ac | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 29 | 0x79c7b0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x79c7b0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x79c7b8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 32 | 0x79c7bc | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 33 | 0x79c7c0 | (register, 0x100, 1) = float_lessequal((const, 0x43480000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x43480000, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x79c7c4 | if ((register, 0x100, 1)) goto (ram, 0x79c7d0, 1) |  | (ram, 0x79c7d0, 1), (register, 0x100, 1) | inferred |
| 35 | 0x79c7cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x79c7cc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x79c7cc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 38 | 0x79c7dc | (unique, 0x2b00, 1) = float_less((const, 0xc52b7000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0xc52b7000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x79c7dc | if ((unique, 0x2b00, 1)) goto (ram, 0x79c818, 1) |  | (ram, 0x79c818, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x79c7e8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc5242000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc5242000, 4) | inferred |
| 41 | 0x79c7ec | if ((register, 0x100, 1)) goto (ram, 0x79c818, 1) |  | (ram, 0x79c818, 1), (register, 0x100, 1) | inferred |
| 42 | 0x79c7fc | (unique, 0x2b00, 1) = float_less((const, 0x44a28000, 4), (unique, 0x10000115, 4)) | (unique, 0x2b00, 1) | (const, 0x44a28000, 4), (unique, 0x10000115, 4) | inferred |
| 43 | 0x79c7fc | if ((unique, 0x2b00, 1)) goto (ram, 0x79c818, 1) |  | (ram, 0x79c818, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x79c7fc | (unique, 0x10000115, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000115, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x79c808 | (register, 0x100, 1) = float_less((unique, 0x10000119, 4), (const, 0x45098000, 4)) | (register, 0x100, 1) | (unique, 0x10000119, 4), (const, 0x45098000, 4) | inferred |
| 46 | 0x79c808 | (unique, 0x10000119, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000119, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x79c80c | if ((register, 0x100, 1)) goto (ram, 0x79c818, 1) |  | (ram, 0x79c818, 1), (register, 0x100, 1) | inferred |
| 48 | 0x79c814 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x79c814 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x79c814 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 51 | 0x79c824 | (unique, 0x2b00, 1) = float_less((const, 0xc4d08000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0xc4d08000, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x79c824 | if ((unique, 0x2b00, 1)) goto (ram, 0x79c860, 1) |  | (ram, 0x79c860, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x79c830 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc48c4000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc48c4000, 4) | inferred |
| 54 | 0x79c834 | if ((register, 0x100, 1)) goto (ram, 0x79c860, 1) |  | (ram, 0x79c860, 1), (register, 0x100, 1) | inferred |
| 55 | 0x79c844 | (unique, 0x2b00, 1) = float_less((const, 0x44074000, 4), (unique, 0x1000011d, 4)) | (unique, 0x2b00, 1) | (const, 0x44074000, 4), (unique, 0x1000011d, 4) | inferred |
| 56 | 0x79c844 | if ((unique, 0x2b00, 1)) goto (ram, 0x79c860, 1) |  | (ram, 0x79c860, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x79c844 | (unique, 0x1000011d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000011d, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x79c850 | (register, 0x100, 1) = float_less((unique, 0x10000121, 4), (const, 0x448bc000, 4)) | (register, 0x100, 1) | (unique, 0x10000121, 4), (const, 0x448bc000, 4) | inferred |
| 59 | 0x79c850 | (unique, 0x10000121, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000121, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x79c854 | if ((register, 0x100, 1)) goto (ram, 0x79c860, 1) |  | (ram, 0x79c860, 1), (register, 0x100, 1) | inferred |
| 61 | 0x79c85c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x79c85c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x79c85c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 64 | 0x79c864 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x79c864 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x79c864 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x79c768\n0x79c790"]
    BB1["Block 1\n0x79c790\n0x79c790"]
    BB2["Block 2\n0x79c790\n0x79c7c4"]
    BB3["Block 3\n0x79c7c8\n0x79c7cc"]
    BB4["Block 4\n0x79c7d0\n0x79c7dc"]
    BB5["Block 5\n0x79c7e0\n0x79c7ec"]
    BB6["Block 6\n0x79c7f0\n0x79c7fc"]
    BB7["Block 7\n0x79c800\n0x79c80c"]
    BB8["Block 8\n0x79c810\n0x79c814"]
    BB9["Block 9\n0x79c818\n0x79c824"]
    BB10["Block 10\n0x79c828\n0x79c834"]
    BB11["Block 11\n0x79c838\n0x79c844"]
    BB12["Block 12\n0x79c848\n0x79c854"]
    BB13["Block 13\n0x79c858\n0x79c85c"]
    BB14["Block 14\n0x79c860\n0x79c864"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79c768 | 0x79c790 | 0 | 2 |
| 1 | 0x79c790 | 0x79c790 | 1 | 1 |
| 2 | 0x79c790 | 0x79c7c4 | 2 | 2 |
| 3 | 0x79c7c8 | 0x79c7cc | 1 | 0 |
| 4 | 0x79c7d0 | 0x79c7dc | 1 | 2 |
| 5 | 0x79c7e0 | 0x79c7ec | 1 | 2 |
| 6 | 0x79c7f0 | 0x79c7fc | 1 | 2 |
| 7 | 0x79c800 | 0x79c80c | 1 | 2 |
| 8 | 0x79c810 | 0x79c814 | 1 | 0 |
| 9 | 0x79c818 | 0x79c824 | 4 | 2 |
| 10 | 0x79c828 | 0x79c834 | 1 | 2 |
| 11 | 0x79c838 | 0x79c844 | 1 | 2 |
| 12 | 0x79c848 | 0x79c854 | 1 | 2 |
| 13 | 0x79c858 | 0x79c85c | 1 | 0 |
| 14 | 0x79c860 | 0x79c864 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x79c768\n0x79c7c7"]
    BB1["Block 1\n0x79c7c8\n0x79c7cf"]
    BB2["Block 2\n0x79c7d0\n0x79c7df"]
    BB3["Block 3\n0x79c7e0\n0x79c7ef"]
    BB4["Block 4\n0x79c7f0\n0x79c7ff"]
    BB5["Block 5\n0x79c800\n0x79c80f"]
    BB6["Block 6\n0x79c810\n0x79c817"]
    BB7["Block 7\n0x79c818\n0x79c827"]
    BB8["Block 8\n0x79c828\n0x79c837"]
    BB9["Block 9\n0x79c838\n0x79c847"]
    BB10["Block 10\n0x79c848\n0x79c857"]
    BB11["Block 11\n0x79c858\n0x79c85f"]
    BB12["Block 12\n0x79c860\n0x79c867"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79c768 | 0x79c7c7 | 24 |
| 1 | 0x79c7c8 | 0x79c7cf | 2 |
| 2 | 0x79c7d0 | 0x79c7df | 4 |
| 3 | 0x79c7e0 | 0x79c7ef | 4 |
| 4 | 0x79c7f0 | 0x79c7ff | 4 |
| 5 | 0x79c800 | 0x79c80f | 4 |
| 6 | 0x79c810 | 0x79c817 | 2 |
| 7 | 0x79c818 | 0x79c827 | 4 |
| 8 | 0x79c828 | 0x79c837 | 4 |
| 9 | 0x79c838 | 0x79c847 | 4 |
| 10 | 0x79c848 | 0x79c857 | 4 |
| 11 | 0x79c858 | 0x79c85f | 2 |
| 12 | 0x79c860 | 0x79c867 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 9 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885440` | — | — | INDIRECTION | No | Yes |
| `0x905920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPlane::AreWeInNoPlaneZone | CPlane | DATA | Yes | Yes |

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
