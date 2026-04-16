# Function: `CoordsAreInsideWidget`

> **Qualified Name:** `CWidgetPlayerInfo::CoordsAreInsideWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ce9c` |
| **Signature** | `bool CoordsAreInsideWidget(CWidgetPlayerInfo * this, CVector2D * vecCoords, bool bUseExtraPaddingScale)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x47ce9c` .. `0x47cefb` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:99
DWARF DIE: 39cb67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CoordsAreInsideWidget(CWidgetPlayerInfo * this, CVector2D * vecCoords, bool bUseExtraPaddingScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ce9c
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: bool CoordsAreInsideWidget(CWidgetPlayerInfo * this, CVector2D * vecCoords, bool bUseExtraPaddingScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WidgetPlayerInfo.cpp:99
   DWARF DIE: 39cb67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CoordsAreInsideWidget(CWidgetPlayerInfo * this, CVector2D *
   vecCoords, bool bUseExtraPaddingScale) */

bool __thiscall
CWidgetPlayerInfo::CoordsAreInsideWidget
          (CWidgetPlayerInfo *this,CVector2D *vecCoords,bool bUseExtraPaddingScale)

{
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
  if (vecCoords->x < (this->m_RectWeapon).left) {
    return false;
  }
  if ((this->m_RectWeapon).right < vecCoords->x) {
    return false;
  }
  if (vecCoords->y < (this->m_RectWeapon).bottom) {
    return false;
  }
  if ((this->m_RectWeapon).top < vecCoords->y) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ce9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 1 | `0x47ce9c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47cea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 3 | `0x47cea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47cea0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47cea4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 6 | `0x47cea8` | **CBRANCH** | `` | `(ram, 0x47ceb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x47ceb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x47ceb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x47ceb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x47ceb4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47ceb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47cebc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 13 | `0x47cebc` | **CBRANCH** | `` | `(ram, 0x47cec8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x47cec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x47cec4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x47cec8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x47cec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47cecc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x47cecc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47cecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47ced0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 22 | `0x47ced4` | **CBRANCH** | `` | `(ram, 0x47cee0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x47cedc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x47cedc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x47cee0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x47cee0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47cee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47cee8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 29 | `0x47cee8` | **CBRANCH** | `` | `(ram, 0x47cef4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x47cef0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x47cef0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x47cef8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x47cef8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bUseExtraPaddingScale | (register, 0x4010, 1) | ? | — | — | — | — |
| vecCoords | (register, 0x4008, 8) | ? | — | 180 | 185 | 5 |
| this | (register, 0x4000, 8) | ? | — | 181 | 188 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUseExtraPaddingScale | bool | 1 |
| vecCoords | CVector2D * | 1 |
| this | CWidgetPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ce9c | — |
| block_1 | BlockNode | B1 | 0x47ceac | — |
| block_2 | BlockNode | B2 | 0x47ceb4 | — |
| block_3 | BlockNode | B3 | 0x47cec0 | — |
| block_4 | BlockNode | B4 | 0x47cec8 | — |
| block_5 | BlockNode | B5 | 0x47ced8 | — |
| block_6 | BlockNode | B6 | 0x47cee0 | — |
| block_7 | BlockNode | B7 | 0x47cef4 | — |
| block_8 | BlockNode | B8 | 0x47ceec | — |
| stmt_0 | StmtNode | load | 0x47ce9c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47ce9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47cea0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47cea0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47cea0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47cea4 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x47cea8 | 6 |
| expr_13 | ExprNode | None (ram, 0x47ceb4, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | return | 0x47ceb0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x47ceb0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | load | 0x47ceb4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47ceb4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47ceb4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47cebc | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x47cebc | 13 |
| expr_27 | ExprNode | None (ram, 0x47cec8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | return | 0x47cec4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x47cec4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | load | 0x47cec8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47cec8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x47cecc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47cecc | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47cecc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47ced0 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x47ced4 | 22 |
| expr_45 | ExprNode | None (ram, 0x47cee0, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | return | 0x47cedc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x47cedc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x47cee0 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47cee0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47cee0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47cee8 | 28 |
| expr_57 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x47cee8 | 29 |
| expr_59 | ExprNode | None (ram, 0x47cef4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_60 | StmtNode | return | 0x47cef0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x47cef0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | return | 0x47cef8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x47cef8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ce9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 1 | 0x47ce9c | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47cea0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 3 | 0x47cea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 4 | 0x47cea0 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47cea4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x47cea8 | if ((register, 0x100, 1)) goto (ram, 0x47ceb4, 1) |  | (ram, 0x47ceb4, 1), (register, 0x100, 1) | inferred |
| 7 | 0x47ceb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x47ceb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x47ceb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x47ceb4 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 11 | 0x47ceb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x47cebc | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x47cebc | if ((unique, 0x2b00, 1)) goto (ram, 0x47cec8, 1) |  | (ram, 0x47cec8, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x47cec4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x47cec4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x47cec8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x47cec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 18 | 0x47cecc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x47cecc | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 20 | 0x47cecc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0xc, 8) | inferred |
| 21 | 0x47ced0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x47ced4 | if ((register, 0x100, 1)) goto (ram, 0x47cee0, 1) |  | (ram, 0x47cee0, 1), (register, 0x100, 1) | inferred |
| 23 | 0x47cedc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x47cedc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x47cee0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x47cee0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 27 | 0x47cee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x4, 8) | inferred |
| 28 | 0x47cee8 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x47cee8 | if ((unique, 0x2b00, 1)) goto (ram, 0x47cef4, 1) |  | (ram, 0x47cef4, 1), (unique, 0x2b00, 1) | inferred |
| 30 | 0x47cef0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x47cef0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x47cef8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x47cef8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x47ce9c\n0x47cea8"]
    BB1["Block 1\n0x47ceac\n0x47ceb0"]
    BB2["Block 2\n0x47ceb4\n0x47cebc"]
    BB3["Block 3\n0x47cec0\n0x47cec4"]
    BB4["Block 4\n0x47cec8\n0x47ced4"]
    BB5["Block 5\n0x47ced8\n0x47cedc"]
    BB6["Block 6\n0x47cee0\n0x47cee8"]
    BB7["Block 7\n0x47cef4\n0x47cef8"]
    BB8["Block 8\n0x47ceec\n0x47cef0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ce9c | 0x47cea8 | 0 | 2 |
| 1 | 0x47ceac | 0x47ceb0 | 1 | 0 |
| 2 | 0x47ceb4 | 0x47cebc | 1 | 2 |
| 3 | 0x47cec0 | 0x47cec4 | 1 | 0 |
| 4 | 0x47cec8 | 0x47ced4 | 1 | 2 |
| 5 | 0x47ced8 | 0x47cedc | 1 | 0 |
| 6 | 0x47cee0 | 0x47cee8 | 1 | 2 |
| 7 | 0x47cef4 | 0x47cef8 | 1 | 0 |
| 8 | 0x47ceec | 0x47cef0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x47ce9c\n0x47ceab"]
    BB1["Block 1\n0x47ceac\n0x47ceb3"]
    BB2["Block 2\n0x47ceb4\n0x47cebf"]
    BB3["Block 3\n0x47cec0\n0x47cec7"]
    BB4["Block 4\n0x47cec8\n0x47ced7"]
    BB5["Block 5\n0x47ced8\n0x47cedf"]
    BB6["Block 6\n0x47cee0\n0x47ceeb"]
    BB7["Block 7\n0x47ceec\n0x47cef3"]
    BB8["Block 8\n0x47cef4\n0x47cefb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ce9c | 0x47ceab | 4 |
| 1 | 0x47ceac | 0x47ceb3 | 2 |
| 2 | 0x47ceb4 | 0x47cebf | 3 |
| 3 | 0x47cec0 | 0x47cec7 | 2 |
| 4 | 0x47cec8 | 0x47ced7 | 4 |
| 5 | 0x47ced8 | 0x47cedf | 2 |
| 6 | 0x47cee0 | 0x47ceeb | 3 |
| 7 | 0x47ceec | 0x47cef3 | 2 |
| 8 | 0x47cef4 | 0x47cefb | 2 |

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
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUseExtraPaddingScale | bool |
| parameter | vecCoords | CVector2D * |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fae8` | — | — | INDIRECTION | No | Yes |
| `0x8ac1b0` | — | — | DATA | No | Yes |
| `0x929280` | — | — | DATA | No | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
