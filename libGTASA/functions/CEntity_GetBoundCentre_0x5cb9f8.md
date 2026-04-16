# Function: `GetBoundCentre`

> **Qualified Name:** `CEntity::GetBoundCentre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb9f8` |
| **Signature** | `CVector GetBoundCentre(CEntity * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x5cb9f8` .. `0x5cba6b` |

## Function Metadata

**Comment:**

Entity.cpp:844
DWARF DIE: 9b1376
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector GetBoundCentre(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cb9f8
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: CVector GetBoundCentre(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: CSphere * | CSphere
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
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* Entity.cpp:844
   DWARF DIE: 9b1376
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector GetBoundCentre(CEntity * this) */

CVector __thiscall CEntity::GetBoundCentre(CEntity *this)

{
  CSphere *v;
  CMatrix *m;
  CVector CVar1;
  RwV3d local_30;
  RwV3d local_20;
  
                    /* Unresolved local var: CVector result@[???] */
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  m = (this->super_CPlaceable).m_pMat;
  v = &(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
       m_sphereBound;
  if (m == (CMatrix *)0x0) {
    TransformPoint(&local_30,&(this->super_CPlaceable).m_transform,(RwV3d *)v);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_20.z = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox
                 ).m_sphereBound.m_vecCentre.super_RwV3d.z;
    local_20.x = (v->m_vecCentre).super_RwV3d.x;
    local_20.y = (v->m_vecCentre).super_RwV3d.y;
    CVar1 = operator*(m,(CVector *)&local_20);
    local_30.z = CVar1.super_RwV3d.z;
    local_30.y = CVar1.super_RwV3d.y;
    local_30.x = CVar1.super_RwV3d.x;
  }
  CVar1.super_RwV3d.y = local_30.y;
  CVar1.super_RwV3d.x = local_30.x;
  CVar1.super_RwV3d.z = local_30.z;
  return (CVector)CVar1.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb9f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cba0c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5cba0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5cba0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cba14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5cba14` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5cba14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cba18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5cba18` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cba18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5cba1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5cba1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5cba20` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cba20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cba24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5cba24` | **CBRANCH** | `` | `(ram, 0x5cba4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cba28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5cba28` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cba28` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000009a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cba28` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cba28` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cba28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cba2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cba34` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cba34` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5cba34` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5cba34` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cba34` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5cba34` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5cba34` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 30 | `0x5cba34` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 31 | `0x5cba34` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 32 | `0x5cba3c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000013a, 8)` | Direct function call |
| 33 | `0x5cba3c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5cba3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5cba3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5cba3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x4040, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cba3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cba3c` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x5cba48` | **BRANCH** | `` | `(ram, 0x5cba60, 1)` | Unconditional jump to target address |
| 40 | `0x5cba4c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5cba4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5cba54` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 43 | `0x5cba54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5cba54` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5cba54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5cba54` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x5cba60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5cba60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5cba60` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5cba68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000142, 12)` | Return from current function |
| 51 | `0x5cba68` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 52 | `0x5cba68` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 53 | `0x5cba68` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 54 | `0x5cba68` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 55 | `0x5cba68` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 56 | `0x5cba68` | **CAST** | `(unique, 0x10000142, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (register, 0x4040, 8) | ? | — | 222 | 265 | 43 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 222 | 222 | 0 |
| this | (register, 0x4000, 8) | ? | — | 235 | 240 | 5 |
| local_30 | (register, 0x5000, 4) | ? | — | 167 | 270 | 103 |
| local_30 | (register, 0x5000, 4) | ? | — | 114 | 167 | 53 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 212 | 212 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 167 | 212 | 45 |
| v | (unique, 0x23700, 8) | ? | — | 249 | 271 | 22 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 56 | 114 | 58 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 115 | 273 | 158 |
| m | (register, 0x4000, 8) | ? | — | 22 | 56 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (register, 0x5000, 4) | 0x5cba60 | COPY@0x5cba68 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cb9f8 | — |
| block_1 | BlockNode | B1 | 0x5cba4c | — |
| block_2 | BlockNode | B2 | 0x5cba28 | — |
| block_3 | BlockNode | B3 | 0x5cba60 | — |
| stmt_0 | StmtNode | assignment | 0x5cb9f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5cba0c | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cba0c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cba0c | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5cba14 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cba14 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cba14 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5cba18 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cba18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cba18 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x5cba1c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cba1c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cba20 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cba20 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cba24 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5cba24 | 15 |
| expr_31 | ExprNode | None (ram, 0x5cba4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5cba28 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cba28 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cba28 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000009a, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cba28 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cba28 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cba28 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cba2c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cba34 | 23 |
| expr_47 | ExprNode | (unique, 0x10000102, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cba34 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cba34 | 25 |
| expr_51 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cba34 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cba34 | 27 |
| expr_55 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cba34 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cba34 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5cba34 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5cba34 | 31 |
| expr_63 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5cba3c | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_66 | StmtNode | assignment | 0x5cba3c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cba3c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cba3c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cba3c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffe0, 8) (register, 0x4040, 8), (const, 0x38, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cba3c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x38, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cba3c | 38 |
| expr_77 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5cba48 | 39 |
| expr_79 | ExprNode | None (ram, 0x5cba60, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cba4c | 40 |
| expr_81 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cba4c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5cba54 | 42 |
| expr_85 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x5cba54 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cba54 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cba54 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cba54 | 46 |
| expr_93 | ExprNode | (unique, 0x10000132, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cba60 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cba60 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cba60 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_100 | StmtNode | return | 0x5cba68 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (unique, 0x10000142, 12) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cba68 | 51 |
| expr_103 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cba68 | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cba68 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cba68 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cba68 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cba68 | 56 |
| expr_113 | ExprNode | (unique, 0x10000142, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cb9f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x5cba0c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5cba0c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x5cba0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 4 | 0x5cba14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5cba14 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5cba14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x18, 8) | inferred |
| 7 | 0x5cba18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5cba18 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x5cba18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5cba1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5cba1c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 12 | 0x5cba20 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5cba20 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5cba24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5cba24 | if ((unique, 0x31600, 1)) goto (ram, 0x5cba4c, 1) |  | (ram, 0x5cba4c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5cba28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5cba28 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5cba28 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x18, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000009a, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5cba28 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5cba28 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cba28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5cba2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 23 | 0x5cba34 | (unique, 0x10000102, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5cba34 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5cba34 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5cba34 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cba34 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5cba34 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5cba34 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x5cba34 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 31 | 0x5cba34 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 32 | 0x5cba3c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000013a, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000013a, 8) | inferred |
| 33 | 0x5cba3c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 34 | 0x5cba3c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 35 | 0x5cba3c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 36 | 0x5cba3c | (stack, 0xffffffffffffffe0, 8) = indirect((register, 0x4040, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffe0, 8) | (register, 0x4040, 8), (const, 0x38, 4) | inferred |
| 37 | 0x5cba3c | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x38, 4) | inferred |
| 38 | 0x5cba3c | (unique, 0x1000013a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013a, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x5cba48 | branch((ram, 0x5cba60, 1)) |  | (ram, 0x5cba60, 1) | inferred |
| 40 | 0x5cba4c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5cba4c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5cba54 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x10000132, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 43 | 0x5cba54 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x58, 4) | inferred |
| 44 | 0x5cba54 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x58, 4) | inferred |
| 45 | 0x5cba54 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x58, 4) | inferred |
| 46 | 0x5cba54 | (unique, 0x10000132, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000132, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x5cba60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffd0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 48 | 0x5cba60 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 49 | 0x5cba60 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 50 | 0x5cba68 | return (unique, 0x10000142, 12) |  | (const, 0x0, 8), (unique, 0x10000142, 12) | inferred |
| 51 | 0x5cba68 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 52 | 0x5cba68 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5cba68 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 54 | 0x5cba68 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 55 | 0x5cba68 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x5cba68 | (unique, 0x10000142, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000142, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb9f8\n0x5cba24"]
    BB1["Block 1\n0x5cba4c\n0x5cba5c"]
    BB2["Block 2\n0x5cba28\n0x5cba48"]
    BB3["Block 3\n0x5cba60\n0x5cba68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb9f8 | 0x5cba24 | 0 | 2 |
| 1 | 0x5cba4c | 0x5cba5c | 1 | 1 |
| 2 | 0x5cba28 | 0x5cba48 | 1 | 1 |
| 3 | 0x5cba60 | 0x5cba68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb9f8\n0x5cba27"]
    BB1["Block 1\n0x5cba28\n0x5cba4b"]
    BB2["Block 2\n0x5cba4c\n0x5cba5f"]
    BB3["Block 3\n0x5cba60\n0x5cba6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cb9f8 | 0x5cba27 | 12 |
| 1 | 0x5cba28 | 0x5cba4b | 9 |
| 2 | 0x5cba4c | 0x5cba5f | 5 |
| 3 | 0x5cba60 | 0x5cba6b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000142 |

## Call Graph

```mermaid
flowchart LR
    GetBoundCentre["GetBoundCentre"]
    GetBoundCentre_caller["GetBoundCentre"]
    GetBoundCentre_caller --> GetBoundCentre
    operator__callee["operator*"]
    GetBoundCentre -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetBoundCentre -->|"call"| TransformPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x5cba3c` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cba54` | No | Yes | TransformPoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d90` | — | — | DATA | No | Yes |
| `0x32d9cc` | CEntity::GetBoundCentre | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782c8` | — | — | INDIRECTION | No | Yes |
| `0x8cebc8` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
