# Function: `GetBoundCentre`

> **Qualified Name:** `CEntity::GetBoundCentre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cba6c` |
| **Signature** | `void GetBoundCentre(CEntity * this, CVector * centre)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x5cba6c` .. `0x5cbaeb` |

## Function Metadata

**Comment:**

Entity.cpp:864
DWARF DIE: 9b1426
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetBoundCentre(CEntity * this, CVector * centre)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cba6c
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void GetBoundCentre(CEntity * this, CVector * centre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * TYPE: CVector * | CVector
 * TYPE: CSphere * | CSphere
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
 * TYPE: CMatrix * | CMatrix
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

/* WARNING: Type propagation algorithm not settling */
/* Entity.cpp:864
   DWARF DIE: 9b1426
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetBoundCentre(CEntity * this, CVector * centre) */

void __thiscall CEntity::GetBoundCentre(CEntity *this,CVector *centre)

{
  CSphere *v;
  CMatrix *m;
  CVector CVar1;
  RwV3d local_30;
  
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  m = (this->super_CPlaceable).m_pMat;
  v = &(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
       m_sphereBound;
  if (m != (CMatrix *)0x0) {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_30.z = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox
                 ).m_sphereBound.m_vecCentre.super_RwV3d.z;
    local_30.x = (v->m_vecCentre).super_RwV3d.x;
    local_30.y = (v->m_vecCentre).super_RwV3d.y;
    CVar1 = operator*(m,(CVector *)&local_30);
    (centre->super_RwV3d).x = CVar1.super_RwV3d.x;
    (centre->super_RwV3d).y = CVar1.super_RwV3d.y;
    (centre->super_RwV3d).z = CVar1.super_RwV3d.z;
    return;
  }
  TransformPoint(&centre->super_RwV3d,&(this->super_CPlaceable).m_transform,(RwV3d *)v);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cba6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cba84` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5cba84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5cba84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cba8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5cba8c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5cba8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cba94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5cba94` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cba94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5cba98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5cba98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5cba9c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cba9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cbaa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5cbaa0` | **CBRANCH** | `` | `(ram, 0x5cbad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cbaa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5cbaa4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cbaa4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cbaa4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cbaa4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cbaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cbab0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cbab0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cbab0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5cbab0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5cbab0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cbab0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5cbab0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 29 | `0x5cbab0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 30 | `0x5cbab0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 31 | `0x5cbab8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 32 | `0x5cbab8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5cbab8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5cbab8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5cbab8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5cbab8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cbab8` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 38 | `0x5cbabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x5cbabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 40 | `0x5cbabc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5cbabc` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5cbabc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5cbabc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000005b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5cbac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 45 | `0x5cbac0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5cbac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5cbad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x5cbae0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5cbae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5cbae8` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x1000015b, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 51 | `0x5cbae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x5cbae8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5cbae8` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| centre | (register, 0x4008, 8) | ? | — | 158 | 194 | 36 |
| v | (unique, 0x23700, 8) | ? | — | 175 | 195 | 20 |
| local_30 | (register, 0x4040, 8) | ? | — | 142 | 191 | 49 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 142 | 142 | 0 |
| this | (register, 0x4000, 8) | ? | — | 154 | 163 | 9 |
| m | (register, 0x4000, 8) | ? | — | 24 | 53 | 29 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 53 | 109 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| centre | CVector * | 1 |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cba6c | — |
| block_1 | BlockNode | B1 | 0x5cbad4 | — |
| block_2 | BlockNode | B2 | 0x5cbaa4 | — |
| stmt_0 | StmtNode | assignment | 0x5cba6c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5cba84 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cba84 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cba84 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5cba8c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cba8c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cba8c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5cba94 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cba94 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cba94 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x5cba98 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cba98 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cba9c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cba9c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009b, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cbaa0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5cbaa0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5cbad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5cbaa4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cbaa4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cbaa4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000ab, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cbaa4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cbaa4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cbaa4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cbab0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cbab0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cbab0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cbab0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000143, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cbab0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cbab0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cbab0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | load | 0x5cbab0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5cbab0 | 30 |
| expr_61 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5cbab8 | 31 |
| expr_63 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_64 | StmtNode | assignment | 0x5cbab8 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cbab8 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cbab8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cbab8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x35, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cbab8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cbab8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000016b, 8) (register, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5cbabc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5cbabc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cbabc | 40 |
| expr_81 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cbabc | 41 |
| expr_83 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cbabc | 42 |
| expr_85 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cbabc | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000005b, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5cbac0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cbac0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cbac0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | return | 0x5cbad0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cbae0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cbae0 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x5cbae8 | 50 |
| expr_101 | ExprNode | None (ram, 0x323900, 8), (unique, 0x1000015b, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_102 | StmtNode | return | 0x5cbae8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cbae8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cbae8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000163, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cba6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x5cba84 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5cba84 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x5cba84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 4 | 0x5cba8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5cba8c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5cba8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x18, 8) | inferred |
| 7 | 0x5cba94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5cba94 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x5cba94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5cba98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5cba98 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 12 | 0x5cba9c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5cba9c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009b, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5cbaa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5cbaa0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbad4, 1) |  | (ram, 0x5cbad4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5cbaa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5cbaa4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5cbaa4 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x18, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000ab, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5cbaa4 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5cbaa4 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cbaa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5cbab0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5cbab0 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5cbab0 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5cbab0 | (unique, 0x10000143, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5cbab0 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cbab0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x4, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x4, 8) | inferred |
| 28 | 0x5cbab0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 29 | 0x5cbab0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 30 | 0x5cbab0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 31 | 0x5cbab8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000016b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000016b, 8) | inferred |
| 32 | 0x5cbab8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 33 | 0x5cbab8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 34 | 0x5cbab8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 35 | 0x5cbab8 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x35, 4) | inferred |
| 36 | 0x5cbab8 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 37 | 0x5cbab8 | (unique, 0x1000016b, 8) = cast((register, 0x8, 8)) | (unique, 0x1000016b, 8) | (register, 0x8, 8) | inferred |
| 38 | 0x5cbabc | *((unique, 0x100000bb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x5000, 4) | exact |
| 39 | 0x5cbabc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 40 | 0x5cbabc | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5cbabc | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5cbabc | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5cbabc | (unique, 0x282500, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000005b, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5cbac0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 45 | 0x5cbac0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5cbac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5cbad0 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x5cbae0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5cbae0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5cbae8 | (ram, 0x323900, 8)((unique, 0x1000015b, 8), (unique, 0x23700, 8), (unique, 0x10000163, 8)) |  | (ram, 0x323900, 8), (unique, 0x1000015b, 8), (unique, 0x23700, 8), ... | inferred |
| 51 | 0x5cbae8 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x5cbae8 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 53 | 0x5cbae8 | (unique, 0x10000163, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000163, 8) | (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5cba6c\n0x5cbaa0"]
    BB1["Block 1\n0x5cbad4\n0x5cbae8"]
    BB2["Block 2\n0x5cbaa4\n0x5cbad0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cba6c | 0x5cbaa0 | 0 | 2 |
| 1 | 0x5cbad4 | 0x5cbae8 | 1 | 0 |
| 2 | 0x5cbaa4 | 0x5cbad0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5cba6c\n0x5cbaa3"]
    BB1["Block 1\n0x5cbaa4\n0x5cbad3"]
    BB2["Block 2\n0x5cbad4\n0x5cbaeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cba6c | 0x5cbaa3 | 14 |
| 1 | 0x5cbaa4 | 0x5cbad3 | 12 |
| 2 | 0x5cbad4 | 0x5cbaeb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | centre | CVector * |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323900, 8) |
| return | ['(const, 0x0, 8)'] |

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
| `GetBoundCentre` | `CEntity` | `0x331810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x5cbab8` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cbae8` | No | Yes | TransformPoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949cb8` | — | — | DATA | No | Yes |
| `0x33181c` | CEntity::GetBoundCentre | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782d0` | — | — | INDIRECTION | No | Yes |
| `0x8cebe8` | — | — | DATA | No | Yes |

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
