# Function: `LaRiotsActiveHere`

> **Qualified Name:** `CGameLogic::LaRiotsActiveHere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf7c4` |
| **Signature** | `bool LaRiotsActiveHere(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x4cf7c4` .. `0x4cf8cf` |

## Function Metadata

**Comment:**

gamelogic.cpp:2176
DWARF DIE: 55fb44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf7c4
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool LaRiotsActiveHere(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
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
 */

/* gamelogic.cpp:2176
   DWARF DIE: 55fb44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGameLogic::LaRiotsActiveHere(void)

{
  float fVar1;
  float fVar2;
  CVector CVar3;
  
                    /* Unresolved local var: CVector TestCoors@[???] */
  CVar3 = FindPlayerCoors(-1);
  if (950.0 < CVar3.super_RwV3d.z) {
    return false;
  }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x4d] != '\0') {
    return true;
  }
  if (gbLARiots == false) {
    return false;
  }
  CVar3 = FindPlayerCoors(-1);
  fVar2 = CVar3.super_RwV3d.y;
  fVar1 = CVar3.super_RwV3d.x;
  if ((((fVar2 < -1067.0) && (-2178.0 < fVar2)) && (1620.0 < fVar1)) && (fVar1 < 2824.0)) {
    return true;
  }
  return fVar2 < -1192.0 && (-1950.0 < fVar2 && (157.0 < fVar1 && fVar1 < 1630.0));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf7d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4cf7d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cf7d0` | **INDIRECT** | `(ram, 0xa7692d, 1)` | `(ram, 0xa7692d, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4cf7d0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4cf7e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x446d8000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 5 | `0x4cf7e0` | **CBRANCH** | `` | `(ram, 0x4cf7f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4cf7ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x4cf7ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x4cf7ec` | **COPY** | `(ram, 0xa7692d, 1)` | `(ram, 0xa7692d, 1)` | Direct copy/assignment of a value |
| 9 | `0x4cf7ec` | **COPY** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1)` | Direct copy/assignment of a value |
| 10 | `0x4cf7fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x4cf7fc` | **CBRANCH** | `` | `(ram, 0x4cf80c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4cf808` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x4cf808` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x4cf808` | **COPY** | `(ram, 0xa7692d, 1)` | `(ram, 0xa7692d, 1)` | Direct copy/assignment of a value |
| 15 | `0x4cf808` | **COPY** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1)` | Direct copy/assignment of a value |
| 16 | `0x4cf818` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc24a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x4cf818` | **CBRANCH** | `` | `(ram, 0x4cf870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4cf820` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4cf820` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4cf820` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x4cf820` | **INDIRECT** | `(ram, 0xa7692d, 1)` | `(ram, 0xa7692d, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cf820` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cf82c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc4856000, 4)` | Floating-point less-than |
| 24 | `0x4cf830` | **CBRANCH** | `` | `(ram, 0x4cf87c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4cf840` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc5082000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 26 | `0x4cf840` | **CBRANCH** | `` | `(ram, 0x4cf87c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4cf850` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44ca8000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 28 | `0x4cf850` | **CBRANCH** | `` | `(ram, 0x4cf87c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4cf85c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x45308000, 4)` | Floating-point less-than |
| 30 | `0x4cf860` | **CBRANCH** | `` | `(ram, 0x4cf87c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4cf86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x4cf86c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x4cf86c` | **COPY** | `(ram, 0xa7692d, 1)` | `(ram, 0xa7692d, 1)` | Direct copy/assignment of a value |
| 34 | `0x4cf86c` | **COPY** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1)` | Direct copy/assignment of a value |
| 35 | `0x4cf878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x4cf878` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x4cf878` | **COPY** | `(ram, 0xa7692d, 1)` | `(ram, 0xa7692d, 1)` | Direct copy/assignment of a value |
| 38 | `0x4cf878` | **COPY** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1)` | Direct copy/assignment of a value |
| 39 | `0x4cf894` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x431d0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 40 | `0x4cf898` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44cbc000, 4)` | Floating-point less-than |
| 41 | `0x4cf8b0` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 42 | `0x4cf8b4` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0xc4f3c000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 43 | `0x4cf8b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc4950000, 4)` | Floating-point less-than |
| 44 | `0x4cf8bc` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5a00, 1), (unique, 0x24900, 1)` | Boolean AND |
| 45 | `0x4cf8c4` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (unique, 0x24900, 1)` | Boolean AND |
| 46 | `0x4cf8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x4cf8cc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 48 | `0x4cf8cc` | **COPY** | `(ram, 0xa7692d, 1)` | `(ram, 0xa7692d, 1)` | Direct copy/assignment of a value |
| 49 | `0x4cf8cc` | **COPY** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 9 | 286 | 277 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 71 | 293 | 222 |
| fVar2 | (register, 0x5020, 4) | ? | — | 113 | 487 | 374 |
| fVar1 | (register, 0x5000, 4) | ? | — | 135 | 469 | 334 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf7c4 | — |
| block_1 | BlockNode | B1 | 0x4cf7e4 | — |
| block_2 | BlockNode | B2 | 0x4cf7f0 | — |
| block_3 | BlockNode | B3 | 0x4cf800 | — |
| block_4 | BlockNode | B4 | 0x4cf80c | — |
| block_5 | BlockNode | B5 | 0x4cf870 | — |
| block_6 | BlockNode | B6 | 0x4cf81c | — |
| block_7 | BlockNode | B7 | 0x4cf834 | — |
| block_8 | BlockNode | B8 | 0x4cf844 | — |
| block_9 | BlockNode | B9 | 0x4cf854 | — |
| block_10 | BlockNode | B10 | 0x4cf864 | — |
| block_11 | BlockNode | B11 | 0x4cf87c | — |
| stmt_0 | StmtNode | call | 0x4cf7d0 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cf7d0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cf7d0 | 2 |
| expr_5 | ExprNode | (ram, 0xa7692d, 1) (ram, 0xa7692d, 1), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf7d0 | 3 |
| expr_7 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cf7e0 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x446d8000, 4), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4cf7e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4cf7f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4cf7ec | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cf7ec | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf7ec | 8 |
| expr_17 | ExprNode | (ram, 0xa7692d, 1) (ram, 0xa7692d, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cf7ec | 9 |
| expr_19 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf7fc | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7692d, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4cf7fc | 11 |
| expr_23 | ExprNode | None (ram, 0x4cf80c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | return | 0x4cf808 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cf808 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf808 | 14 |
| expr_29 | ExprNode | (ram, 0xa7692d, 1) (ram, 0xa7692d, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf808 | 15 |
| expr_31 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cf818 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc24a8, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4cf818 | 17 |
| expr_35 | ExprNode | None (ram, 0x4cf870, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4cf820 | 18 |
| expr_37 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf820 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf820 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cf820 | 21 |
| expr_43 | ExprNode | (ram, 0xa7692d, 1) (ram, 0xa7692d, 1), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf820 | 22 |
| expr_45 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cf82c | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc4856000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4cf830 | 24 |
| expr_49 | ExprNode | None (ram, 0x4cf87c, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cf840 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (const, 0xc5082000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4cf840 | 26 |
| expr_53 | ExprNode | None (ram, 0x4cf87c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cf850 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (const, 0x44ca8000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4cf850 | 28 |
| expr_57 | ExprNode | None (ram, 0x4cf87c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cf85c | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x45308000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4cf860 | 30 |
| expr_61 | ExprNode | None (ram, 0x4cf87c, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | return | 0x4cf86c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cf86c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cf86c | 33 |
| expr_67 | ExprNode | (ram, 0xa7692d, 1) (ram, 0xa7692d, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cf86c | 34 |
| expr_69 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1) | — | — |
| stmt_70 | StmtNode | return | 0x4cf878 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cf878 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cf878 | 37 |
| expr_75 | ExprNode | (ram, 0xa7692d, 1) (ram, 0xa7692d, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cf878 | 38 |
| expr_77 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cf894 | 39 |
| expr_79 | ExprNode | (unique, 0x5a00, 1) (const, 0x431d0000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cf898 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x44cbc000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cf8b0 | 41 |
| expr_83 | ExprNode | (unique, 0x24900, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cf8b4 | 42 |
| expr_85 | ExprNode | (unique, 0x5a00, 1) (const, 0xc4f3c000, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cf8b8 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc4950000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cf8bc | 44 |
| expr_89 | ExprNode | (unique, 0x24900, 1) (unique, 0x5a00, 1), (unique, 0x24900, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cf8c4 | 45 |
| expr_91 | ExprNode | (unique, 0x24900, 1) (register, 0x100, 1), (unique, 0x24900, 1) | — | — |
| stmt_92 | StmtNode | return | 0x4cf8cc | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cf8cc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cf8cc | 48 |
| expr_97 | ExprNode | (ram, 0xa7692d, 1) (ram, 0xa7692d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cf8cc | 49 |
| expr_99 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf7d0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4cf7d0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4cf7d0 | (ram, 0xa7692d, 1) = indirect((ram, 0xa7692d, 1), (const, 0x9, 4)) | (ram, 0xa7692d, 1) | (ram, 0xa7692d, 1), (const, 0x9, 4) | inferred |
| 3 | 0x4cf7d0 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x9, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x9, 4) | inferred |
| 4 | 0x4cf7e0 | (unique, 0x2b00, 1) = float_less((const, 0x446d8000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x446d8000, 4), (register, 0x5040, 4) | inferred |
| 5 | 0x4cf7e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4cf7f0, 1) |  | (ram, 0x4cf7f0, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x4cf7ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x4cf7ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x4cf7ec | (ram, 0xa7692d, 1) = copy((ram, 0xa7692d, 1)) | (ram, 0xa7692d, 1) | (ram, 0xa7692d, 1) | inferred |
| 9 | 0x4cf7ec | (ram, 0xcc24a8, 1) = copy((ram, 0xcc24a8, 1)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1) | inferred |
| 10 | 0x4cf7fc | (unique, 0x31500, 1) = int_notequal((ram, 0xa7692d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692d, 1), (const, 0x0, 1) | inferred |
| 11 | 0x4cf7fc | if ((unique, 0x31500, 1)) goto (ram, 0x4cf80c, 1) |  | (ram, 0x4cf80c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4cf808 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x4cf808 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x4cf808 | (ram, 0xa7692d, 1) = copy((ram, 0xa7692d, 1)) | (ram, 0xa7692d, 1) | (ram, 0xa7692d, 1) | inferred |
| 15 | 0x4cf808 | (ram, 0xcc24a8, 1) = copy((ram, 0xcc24a8, 1)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1) | inferred |
| 16 | 0x4cf818 | (unique, 0x31500, 1) = int_equal((ram, 0xcc24a8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc24a8, 1), (const, 0x0, 1) | inferred |
| 17 | 0x4cf818 | if ((unique, 0x31500, 1)) goto (ram, 0x4cf870, 1) |  | (ram, 0x4cf870, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4cf820 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4cf820 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 20 | 0x4cf820 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 21 | 0x4cf820 | (ram, 0xa7692d, 1) = indirect((ram, 0xa7692d, 1), (const, 0x47, 4)) | (ram, 0xa7692d, 1) | (ram, 0xa7692d, 1), (const, 0x47, 4) | inferred |
| 22 | 0x4cf820 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x47, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x47, 4) | inferred |
| 23 | 0x4cf82c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc4856000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc4856000, 4) | inferred |
| 24 | 0x4cf830 | if ((register, 0x100, 1)) goto (ram, 0x4cf87c, 1) |  | (ram, 0x4cf87c, 1), (register, 0x100, 1) | inferred |
| 25 | 0x4cf840 | (unique, 0x2b00, 1) = float_less((const, 0xc5082000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0xc5082000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x4cf840 | if ((unique, 0x2b00, 1)) goto (ram, 0x4cf87c, 1) |  | (ram, 0x4cf87c, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x4cf850 | (unique, 0x2b00, 1) = float_less((const, 0x44ca8000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x44ca8000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x4cf850 | if ((unique, 0x2b00, 1)) goto (ram, 0x4cf87c, 1) |  | (ram, 0x4cf87c, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x4cf85c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x45308000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x45308000, 4) | inferred |
| 30 | 0x4cf860 | if ((register, 0x100, 1)) goto (ram, 0x4cf87c, 1) |  | (ram, 0x4cf87c, 1), (register, 0x100, 1) | inferred |
| 31 | 0x4cf86c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x4cf86c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x4cf86c | (ram, 0xa7692d, 1) = copy((ram, 0xa7692d, 1)) | (ram, 0xa7692d, 1) | (ram, 0xa7692d, 1) | inferred |
| 34 | 0x4cf86c | (ram, 0xcc24a8, 1) = copy((ram, 0xcc24a8, 1)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1) | inferred |
| 35 | 0x4cf878 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x4cf878 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x4cf878 | (ram, 0xa7692d, 1) = copy((ram, 0xa7692d, 1)) | (ram, 0xa7692d, 1) | (ram, 0xa7692d, 1) | inferred |
| 38 | 0x4cf878 | (ram, 0xcc24a8, 1) = copy((ram, 0xcc24a8, 1)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1) | inferred |
| 39 | 0x4cf894 | (unique, 0x5a00, 1) = float_less((const, 0x431d0000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x431d0000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x4cf898 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44cbc000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44cbc000, 4) | inferred |
| 41 | 0x4cf8b0 | (unique, 0x24900, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 42 | 0x4cf8b4 | (unique, 0x5a00, 1) = float_less((const, 0xc4f3c000, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0xc4f3c000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x4cf8b8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc4950000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc4950000, 4) | inferred |
| 44 | 0x4cf8bc | (unique, 0x24900, 1) = bool_and((unique, 0x5a00, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (unique, 0x5a00, 1), (unique, 0x24900, 1) | inferred |
| 45 | 0x4cf8c4 | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (unique, 0x24900, 1) | inferred |
| 46 | 0x4cf8cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x4cf8cc | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 48 | 0x4cf8cc | (ram, 0xa7692d, 1) = copy((ram, 0xa7692d, 1)) | (ram, 0xa7692d, 1) | (ram, 0xa7692d, 1) | inferred |
| 49 | 0x4cf8cc | (ram, 0xcc24a8, 1) = copy((ram, 0xcc24a8, 1)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf7c4\n0x4cf7e0"]
    BB1["Block 1\n0x4cf7e4\n0x4cf7ec"]
    BB2["Block 2\n0x4cf7f0\n0x4cf7fc"]
    BB3["Block 3\n0x4cf800\n0x4cf808"]
    BB4["Block 4\n0x4cf80c\n0x4cf818"]
    BB5["Block 5\n0x4cf870\n0x4cf878"]
    BB6["Block 6\n0x4cf81c\n0x4cf830"]
    BB7["Block 7\n0x4cf834\n0x4cf840"]
    BB8["Block 8\n0x4cf844\n0x4cf850"]
    BB9["Block 9\n0x4cf854\n0x4cf860"]
    BB10["Block 10\n0x4cf864\n0x4cf86c"]
    BB11["Block 11\n0x4cf87c\n0x4cf8cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf7c4 | 0x4cf7e0 | 0 | 2 |
| 1 | 0x4cf7e4 | 0x4cf7ec | 1 | 0 |
| 2 | 0x4cf7f0 | 0x4cf7fc | 1 | 2 |
| 3 | 0x4cf800 | 0x4cf808 | 1 | 0 |
| 4 | 0x4cf80c | 0x4cf818 | 1 | 2 |
| 5 | 0x4cf870 | 0x4cf878 | 1 | 0 |
| 6 | 0x4cf81c | 0x4cf830 | 1 | 2 |
| 7 | 0x4cf834 | 0x4cf840 | 1 | 2 |
| 8 | 0x4cf844 | 0x4cf850 | 1 | 2 |
| 9 | 0x4cf854 | 0x4cf860 | 1 | 2 |
| 10 | 0x4cf864 | 0x4cf86c | 1 | 0 |
| 11 | 0x4cf87c | 0x4cf8cc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf7c4\n0x4cf7e3"]
    BB1["Block 1\n0x4cf7e4\n0x4cf7ef"]
    BB2["Block 2\n0x4cf7f0\n0x4cf7ff"]
    BB3["Block 3\n0x4cf800\n0x4cf80b"]
    BB4["Block 4\n0x4cf80c\n0x4cf81b"]
    BB5["Block 5\n0x4cf81c\n0x4cf833"]
    BB6["Block 6\n0x4cf834\n0x4cf843"]
    BB7["Block 7\n0x4cf844\n0x4cf853"]
    BB8["Block 8\n0x4cf854\n0x4cf863"]
    BB9["Block 9\n0x4cf864\n0x4cf86f"]
    BB10["Block 10\n0x4cf870\n0x4cf87b"]
    BB11["Block 11\n0x4cf87c\n0x4cf8cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf7c4 | 0x4cf7e3 | 8 |
| 1 | 0x4cf7e4 | 0x4cf7ef | 3 |
| 2 | 0x4cf7f0 | 0x4cf7ff | 4 |
| 3 | 0x4cf800 | 0x4cf80b | 3 |
| 4 | 0x4cf80c | 0x4cf81b | 4 |
| 5 | 0x4cf81c | 0x4cf833 | 6 |
| 6 | 0x4cf834 | 0x4cf843 | 4 |
| 7 | 0x4cf844 | 0x4cf853 | 4 |
| 8 | 0x4cf854 | 0x4cf863 | 4 |
| 9 | 0x4cf864 | 0x4cf86f | 3 |
| 10 | 0x4cf870 | 0x4cf87b | 3 |
| 11 | 0x4cf87c | 0x4cf8cf | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LaRiotsActiveHere["LaRiotsActiveHere"]
    LaRiotsActiveHere_caller["LaRiotsActiveHere"]
    LaRiotsActiveHere_caller --> LaRiotsActiveHere
    FindPlayerCoors_callee["FindPlayerCoors"]
    LaRiotsActiveHere -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    LaRiotsActiveHere -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4cf7d0` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4cf820` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496d8` | — | — | DATA | No | Yes |
| `0x330c5c` | CGameLogic::LaRiotsActiveHere | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871dc0` | — | — | INDIRECTION | No | Yes |
| `0x8b5648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CGameLogic::LaRiotsActiveHere | CGameLogic | WRITE | Yes | Yes |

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

