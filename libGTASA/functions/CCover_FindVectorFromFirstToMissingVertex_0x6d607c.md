# Function: `FindVectorFromFirstToMissingVertex`

> **Qualified Name:** `CCover::FindVectorFromFirstToMissingVertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d607c` |
| **Signature** | `CVector FindVectorFromFirstToMissingVertex(CColTriangle * pTriangle, Int32 * pSharedVert, CVector * pVertices)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6d607c` .. `0x6d60df` |

## Function Metadata

**Comment:**

cover.cpp:710
DWARF DIE: e6f9c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d607c
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: CVector FindVectorFromFirstToMissingVertex(CColTriangle * pTriangle, Int32 * pSharedVert, CVector * pVertices)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: Int32 * | Int32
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
 * TYPE: CColTriangle * | CColTriangle
 */

/* cover.cpp:710
   DWARF DIE: e6f9c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector CCover::FindVectorFromFirstToMissingVertex
                  (CColTriangle *pTriangle,Int32 *pSharedVert,CVector *pVertices)

{
  int iVar1;
  CVector *pCVar2;
  int iVar3;
  CVector *pCVar4;
  CVector CVar5;
  
                    /* Unresolved local var: Int32 MissingVert@[???] */
  iVar3 = pTriangle->m_nIndex1;
  iVar1 = *pSharedVert;
  if (((iVar3 == iVar1) || (iVar3 == pSharedVert[1])) &&
     ((iVar3 = pTriangle->m_nIndex2, iVar3 == iVar1 || (iVar3 == pSharedVert[1])))) {
    iVar3 = pTriangle->m_nIndex3;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar4 = pVertices + iVar3;
  pCVar2 = pVertices + iVar1;
  CVar5.super_RwV3d.x = (pCVar4->super_RwV3d).x - (pCVar2->super_RwV3d).x;
  CVar5.super_RwV3d.y = (pCVar4->super_RwV3d).y - (pCVar2->super_RwV3d).y;
  CVar5.super_RwV3d.z = (pCVar4->super_RwV3d).z - (pCVar2->super_RwV3d).z;
  return (CVector)CVar5.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d607c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 1 | `0x6d607c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d6080` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 3 | `0x6d6080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6d6084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | Integer equality comparison (==) |
| 5 | `0x6d6088` | **CBRANCH** | `` | `(ram, 0x6d6098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d608c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6d608c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6d6090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 9 | `0x6d6094` | **CBRANCH** | `` | `(ram, 0x6d60b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d6098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6d6098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d609c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | Integer equality comparison (==) |
| 13 | `0x6d60a0` | **CBRANCH** | `` | `(ram, 0x6d60b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d60a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6d60a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6d60a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 17 | `0x6d60ac` | **CBRANCH** | `` | `(ram, 0x6d60b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d60b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6d60b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d60b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6d60b8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x6d60b8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6d60bc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6d60c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 25 | `0x6d60c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x6d60c0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d60c0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d60c0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d60c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000062, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d60c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 31 | `0x6d60c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x6d60c4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d60c4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d60c4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d60c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d60c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6d60c8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d60c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d60cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6d60cc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d60cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d60d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 43 | `0x6d60d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 44 | `0x6d60d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 45 | `0x6d60dc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000da, 12)` | Return from current function |
| 46 | `0x6d60dc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 47 | `0x6d60dc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 48 | `0x6d60dc` | **CAST** | `(unique, 0x100000da, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 212 | 221 | 9 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 4 | 37 | 33 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 211 | 219 | 8 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1 | 195 | 194 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 31 | 195 | 164 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 58 | 195 | 137 |
| iVar3 | (register, 0x4048, 4) | ? | — | 63 | 195 | 132 |
| pSharedVert | (register, 0x4008, 8) | ? | — | 4 | 209 | 205 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 122 | 229 | 107 |
| pTriangle | (register, 0x4000, 8) | ? | — | 206 | 210 | 4 |
| pVertices | (register, 0x4010, 8) | ? | — | 211 | 212 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSharedVert | Int32 * | 1 |
| pTriangle | CColTriangle * | 1 |
| pVertices | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4048, 4) | 0x6d60b4 | INT_SEXT@0x6d60b8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d607c | — |
| block_1 | BlockNode | B1 | 0x6d608c | — |
| block_2 | BlockNode | B2 | 0x6d6098 | — |
| block_3 | BlockNode | B3 | 0x6d60a4 | — |
| block_4 | BlockNode | B4 | 0x6d60b0 | — |
| block_5 | BlockNode | B5 | 0x6d60b4 | — |
| stmt_0 | StmtNode | load | 0x6d607c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d607c | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d6080 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d6080 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d6084 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6d6088 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d6098, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d608c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d608c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6090 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6d6094 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d60b4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6d6098 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6098 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d609c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6d60a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d60b0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6d60a4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d60a4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d60a8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6d60ac | 17 |
| expr_35 | ExprNode | None (ram, 0x6d60b4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6d60b0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d60b0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d60b4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x6d60b8 | 21 |
| expr_43 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d60b8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x6d60bc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x6d60c0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6d60c0 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d60c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d60c0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d60c0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d60c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000062, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6d60c4 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6d60c4 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d60c4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d60c4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d60c4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d60c4 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007a, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6d60c8 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d60c8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d60c8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6d60cc | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d60cc | 40 |
| expr_81 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d60cc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d60d0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d60d4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d60d8 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | return | 0x6d60dc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (unique, 0x100000da, 12) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d60dc | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d60dc | 47 |
| expr_95 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d60dc | 48 |
| expr_97 | ExprNode | (unique, 0x100000da, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d607c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 1 | 0x6d607c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d6080 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 3 | 0x6d6080 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6d6084 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6d6088 | if ((register, 0x108, 1)) goto (ram, 0x6d6098, 1) |  | (ram, 0x6d6098, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6d608c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6d608c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6d6090 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x6d6094 | if ((register, 0x108, 1)) goto (ram, 0x6d60b4, 1) |  | (ram, 0x6d60b4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6d6098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6d6098 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6d609c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 13 | 0x6d60a0 | if ((register, 0x108, 1)) goto (ram, 0x6d60b0, 1) |  | (ram, 0x6d60b0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6d60a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6d60a4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6d60a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x6d60ac | if ((register, 0x108, 1)) goto (ram, 0x6d60b4, 1) |  | (ram, 0x6d60b4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6d60b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6d60b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6d60b4 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x6d60b8 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 22 | 0x6d60b8 | (register, 0x4048, 8) = ptradd((register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 23 | 0x6d60bc | (register, 0x4040, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 24 | 0x6d60c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 25 | 0x6d60c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x6d60c0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d60c0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d60c0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d60c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000062, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6d60c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 31 | 0x6d60c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x6d60c4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d60c4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d60c4 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d60c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6d60c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6d60c8 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d60c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6d60cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6d60cc | (unique, 0x1000009a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d60cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6d60d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x6d60d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 44 | 0x6d60d8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 45 | 0x6d60dc | return (unique, 0x100000da, 12) |  | (const, 0x0, 8), (unique, 0x100000da, 12) | inferred |
| 46 | 0x6d60dc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 47 | 0x6d60dc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x6d60dc | (unique, 0x100000da, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100000da, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d607c\n0x6d6088"]
    BB1["Block 1\n0x6d608c\n0x6d6094"]
    BB2["Block 2\n0x6d6098\n0x6d60a0"]
    BB3["Block 3\n0x6d60a4\n0x6d60ac"]
    BB4["Block 4\n0x6d60b0\n0x6d60b0"]
    BB5["Block 5\n0x6d60b4\n0x6d60dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d607c | 0x6d6088 | 0 | 2 |
| 1 | 0x6d608c | 0x6d6094 | 1 | 2 |
| 2 | 0x6d6098 | 0x6d60a0 | 2 | 2 |
| 3 | 0x6d60a4 | 0x6d60ac | 1 | 2 |
| 4 | 0x6d60b0 | 0x6d60b0 | 2 | 1 |
| 5 | 0x6d60b4 | 0x6d60dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d607c\n0x6d608b"]
    BB1["Block 1\n0x6d608c\n0x6d6097"]
    BB2["Block 2\n0x6d6098\n0x6d60a3"]
    BB3["Block 3\n0x6d60a4\n0x6d60af"]
    BB4["Block 4\n0x6d60b0\n0x6d60b3"]
    BB5["Block 5\n0x6d60b4\n0x6d60df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d607c | 0x6d608b | 4 |
| 1 | 0x6d608c | 0x6d6097 | 3 |
| 2 | 0x6d6098 | 0x6d60a3 | 3 |
| 3 | 0x6d60a4 | 0x6d60af | 3 |
| 4 | 0x6d60b0 | 0x6d60b3 | 1 |
| 5 | 0x6d60b4 | 0x6d60df | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSharedVert | Int32 * |
| parameter | pTriangle | CColTriangle * |
| parameter | pVertices | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100000da |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e968` | — | — | INDIRECTION | No | Yes |
| `0x8e9e28` | — | — | DATA | No | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

