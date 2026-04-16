# Function: `GetBoundRect`

> **Qualified Name:** `CPhysical::GetBoundRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e05bc` |
| **Signature** | `CRect GetBoundRect(CPhysical * this)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5e05bc` .. `0x5e0607` |

## Function Metadata

**Comment:**

Physical.cpp:216
DWARF DIE: a25195
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRect GetBoundRect(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e05bc
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: CRect GetBoundRect(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * TYPE: CPhysical * | CPhysical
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
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:216
   DWARF DIE: a25195
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRect GetBoundRect(CPhysical * this) */

CRect __thiscall CPhysical::GetBoundRect(CPhysical *this)

{
  float fVar1;
  CRect CVar2;
  CVector CVar3;
  
                    /* Unresolved local var: CVector vecCentre@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: CRect rect@[???] */
  CVar3 = CEntity::GetBoundCentre(&this->super_CEntity);
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar1 = (CModelInfo::ms_modelInfoPtrs[(this->super_CEntity).m_nModelIndex]->m_pColModel->
          super_CBoundingBox).m_sphereBound.m_fRadius;
  CVar2.bottom = CVar3.super_RwV3d.y - fVar1;
  CVar2.right = CVar3.super_RwV3d.x + fVar1;
  CVar2.top = CVar3.super_RwV3d.y + fVar1;
  CVar2.left = CVar3.super_RwV3d.x - fVar1;
  return CVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e05cc` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x10000091, 8)` | Direct function call |
| 1 | `0x5e05cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e05cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e05cc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e05d4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5e05d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5e05d4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e05d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000041, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e05e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x5e05e0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e05e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5e05e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5e05e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e05e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5e05e8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e05e8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000069, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e05e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e05ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 18 | `0x5e05f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 19 | `0x5e05f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 20 | `0x5e05f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 21 | `0x5e0604` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 22 | `0x5e0604` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 23 | `0x5e0604` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 24 | `0x5e0604` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 25 | `0x5e0604` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 141 | 152 | 11 |
| CVar3 | (VARIABLE, 0x10, 12) | ? | — | 18 | 86 | 68 |
| CVar2 | (VARIABLE, 0x0, 16) | ? | — | 71 | 74 | 3 |
| fVar1 | (register, 0x50a0, 4) | ? | — | 39 | 59 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar2 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e05bc | — |
| stmt_0 | StmtNode | call | 0x5e05cc | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x10, 12) (ram, 0x32d9c0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e05cc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e05cc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e05cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5e05d4 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e05d4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e05d4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e05d4 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000041, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5e05e0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e05e0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e05e0 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x5e05e4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e05e4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5e05e8 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e05e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e05e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000069, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e05e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e05ec | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e05f0 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e05f4 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e05f8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x5e0604 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e0604 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e0604 | 23 |
| expr_47 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0604 | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0604 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e05cc | (VARIABLE, 0x10, 12) = (ram, 0x32d9c0, 8)((unique, 0x10000091, 8)) | (VARIABLE, 0x10, 12) | (ram, 0x32d9c0, 8), (unique, 0x10000091, 8) | inferred |
| 1 | 0x5e05cc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e05cc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e05cc | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x5e05d4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5e05d4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x5e05d4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e05d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000041, 8), (const, 0x32, 8) | inferred |
| 8 | 0x5e05e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x5e05e0 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x5e05e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5e05e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5e05e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x5e05e8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5e05e8 | (unique, 0x10000069, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5e05e8 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x18, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000069, 8), (const, 0x18, 8) | inferred |
| 16 | 0x5e05e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0xc, 8) | inferred |
| 17 | 0x5e05ec | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 18 | 0x5e05f0 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 19 | 0x5e05f4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 20 | 0x5e05f8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x5e0604 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 22 | 0x5e0604 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8) | inferred |
| 23 | 0x5e0604 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x5e0604 | (VARIABLE, 0x30, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5e0604 | (register, 0x5000, 4) = copy((register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e05bc\n0x5e0604"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e05bc | 0x5e0604 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e05bc\n0x5e0607"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e05bc | 0x5e0607 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 16) |

## Call Graph

```mermaid
flowchart LR
    GetBoundRect["GetBoundRect"]
    GetBoundCentre_callee["GetBoundCentre"]
    GetBoundRect -->|"call"| GetBoundCentre_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x5e05cc` | No | Yes | GetBoundCentre |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878d70` | — | — | INDIRECTION | No | Yes |
| `0x8d1648` | — | — | DATA | No | Yes |
| `0x930018` | — | — | DATA | No | Yes |
| `0x930330` | — | — | DATA | No | Yes |
| `0x930400` | — | — | DATA | No | Yes |
| `0x9304d0` | — | — | DATA | No | Yes |
| `0x930f60` | — | — | DATA | No | Yes |
| `0x931bf8` | — | — | DATA | No | Yes |
| `0x931ce0` | — | — | DATA | No | Yes |
| `0x931e90` | — | — | DATA | No | Yes |
| `0x931f80` | — | — | DATA | No | Yes |
| `0x933148` | — | — | DATA | No | Yes |
| `0x93bba0` | — | — | DATA | No | Yes |
| `0x93be90` | — | — | DATA | No | Yes |
| `0x93c0c0` | — | — | DATA | No | Yes |
| `0x93c2f0` | — | — | DATA | No | Yes |
| `0x93c518` | — | — | DATA | No | Yes |
| `0x93c768` | — | — | DATA | No | Yes |
| `0x93c9b8` | — | — | DATA | No | Yes |
| `0x93cc08` | — | — | DATA | No | Yes |
| `0x93ce58` | — | — | DATA | No | Yes |
| `0x93d0a8` | — | — | DATA | No | Yes |
| `0x93d2d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::GetBoundRect | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
