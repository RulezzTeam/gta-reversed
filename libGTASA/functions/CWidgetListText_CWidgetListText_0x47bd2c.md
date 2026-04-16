# Function: `CWidgetListText`

> **Qualified Name:** `CWidgetListText::CWidgetListText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47bd2c` |
| **Signature** | `void CWidgetListText(CWidgetListText * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListText` |
| **Class** | `CWidgetListText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x47bd2c` .. `0x47bdc7` |

## Function Metadata

**Comment:**

WidgetListText.cpp:22
DWARF DIE: 38842c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetListText(CWidgetListText * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47bd2c
 * Qualified namespace: CWidgetListText
 * Class / struct (namespace): CWidgetListText
 * Signature: void CWidgetListText(CWidgetListText * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetList @ 0x31b940 | CWidgetList
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CWidgetListText * | CWidgetListText
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WidgetListText.cpp:22
   DWARF DIE: 38842c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetListText(CWidgetListText * this, char * pszSprite,
   WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool
   bLocalize, bool bShowNumbers) */

void __thiscall
CWidgetListText::CWidgetListText
          (CWidgetListText *this,char *pszSprite,WidgetPosition *WidgetPos,char **pszEntries,
          int nNumEntries,bool bAlphabetize,bool bLocalize,bool bShowNumbers)

{
  float fVar1;
  
  CWidgetList::CWidgetList
            (&this->super_CWidgetList,pszSprite,WidgetPos,pszEntries,nNumEntries,bAlphabetize,
             bLocalize,bShowNumbers);
  (this->super_CWidgetList).super_CWidget._vptr_CWidget = (_func_int **)&PTR__CWidgetList_00928ee8;
  fVar1 = ((float)RsGlobal.screenHeight / 448.0) * 22.0;
  (this->super_CWidgetList).m_fRowHeight = fVar1;
  (this->super_CWidgetList).m_fScroll = m_fLastScroll;
  (this->super_CWidgetList).m_fTextScale = fVar1 * 0.045;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47bd48` | **CALL** | `` | `(ram, 0x31b940, 8), (unique, 0x10000071, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x47bd48` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x47bd48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x47bd48` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x47bd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 5 | `0x47bd60` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47bd60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47bd60` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x928ee8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47bd60` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47bd60` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47bd60` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47bd60` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 12 | `0x47bd78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 13 | `0x47bd7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 14 | `0x47bd8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| 15 | `0x47bd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x47bd90` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x47bd90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x47bd90` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47bd90` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000019, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47bda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0x9ea1dc, 4)` | Store value to memory address |
| 21 | `0x47bda8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x47bda8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x47bda8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47bda8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x120d0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47bdb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d3851ec, 4)` | Floating-point multiplication |
| 26 | `0x47bdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x47bdb8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x47bdb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x47bdb8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47bdb8` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000039, 8), (const, 0x120e0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47bdc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x47bdc4` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 33 | `0x47bdc4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAlphabetize | (register, 0x4028, 1) | ? | — | 24 | 24 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 75 | 107 | 32 |
| nNumEntries | (register, 0x4020, 4) | ? | — | 24 | 24 | 0 |
| bShowNumbers | (register, 0x4038, 1) | ? | — | 24 | 24 | 0 |
| bLocalize | (register, 0x4030, 1) | ? | — | 24 | 24 | 0 |
| this | (register, 0x4000, 8) | ? | — | 202 | 214 | 12 |
| pszSprite | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |
| pszEntries | (register, 0x4018, 8) | ? | — | 24 | 24 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAlphabetize | bool | 1 |
| nNumEntries | int | 1 |
| bShowNumbers | bool | 1 |
| bLocalize | bool | 1 |
| this | CWidgetListText * | 1 |
| pszSprite | char * | 1 |
| pszEntries | char * * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 15

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47bd2c | — |
| stmt_0 | StmtNode | call | 0x47bd48 | 0 |
| expr_1 | ExprNode | None (ram, 0x31b940, 8), (unique, 0x10000071, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47bd48 | 1 |
| expr_3 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47bd48 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47bd48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x47bd60 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47bd60 | 5 |
| expr_11 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47bd60 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47bd60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x928ee8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47bd60 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47bd60 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47bd60 | 10 |
| expr_21 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47bd60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000009, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47bd78 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47bd7c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47bd8c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41b00000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x47bd90 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47bd90 | 16 |
| expr_33 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47bd90 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47bd90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47bd90 | 19 |
| expr_39 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000019, 8), (const, 0x120cc, 8) | — | — |
| stmt_40 | StmtNode | store | 0x47bda8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0x9ea1dc, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47bda8 | 21 |
| expr_43 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x66, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47bda8 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x66, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x47bda8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47bda8 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x120d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47bdb4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d3851ec, 4) | — | — |
| stmt_52 | StmtNode | store | 0x47bdb8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47bdb8 | 27 |
| expr_55 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x72, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47bdb8 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x72, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47bdb8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47bdb8 | 30 |
| expr_61 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000039, 8), (const, 0x120e0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x47bdc4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47bdc4 | 32 |
| expr_65 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47bdc4 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47bd48 | (ram, 0x31b940, 8)((unique, 0x10000071, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x31b940, 8), (unique, 0x10000071, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x47bd48 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x18, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x18, 4) | inferred |
| 2 | 0x47bd48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18, 4) | inferred |
| 3 | 0x47bd48 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x47bd60 | *((unique, 0x10000069, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8) | exact |
| 5 | 0x47bd60 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x27, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x27, 4) | inferred |
| 6 | 0x47bd60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27, 4) | inferred |
| 7 | 0x47bd60 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x928ee8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x928ee8, 8) | inferred |
| 8 | 0x47bd60 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47bd60 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47bd60 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47bd60 | (unique, 0x10000079, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000009, 8) | inferred |
| 12 | 0x47bd78 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 13 | 0x47bd7c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 14 | 0x47bd8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41b00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41b00000, 4) | inferred |
| 15 | 0x47bd90 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 16 | 0x47bd90 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x52, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x52, 4) | inferred |
| 17 | 0x47bd90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 18 | 0x47bd90 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47bd90 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x120cc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000019, 8), (const, 0x120cc, 8) | inferred |
| 20 | 0x47bda8 | *((unique, 0xe300, 8)) = (ram, 0x9ea1dc, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0x9ea1dc, 4) | exact |
| 21 | 0x47bda8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x66, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x66, 4) | inferred |
| 22 | 0x47bda8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x66, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x66, 4) | inferred |
| 23 | 0x47bda8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x47bda8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x120d0, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x120d0, 8) | inferred |
| 25 | 0x47bdb4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d3851ec, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d3851ec, 4) | inferred |
| 26 | 0x47bdb8 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 27 | 0x47bdb8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x72, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x72, 4) | inferred |
| 28 | 0x47bdb8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x72, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x72, 4) | inferred |
| 29 | 0x47bdb8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x47bdb8 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x120e0, 8)) | (unique, 0x284300, 8) | (unique, 0x10000039, 8), (const, 0x120e0, 8) | inferred |
| 31 | 0x47bdc4 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x47bdc4 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 33 | 0x47bdc4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47bd2c\n0x47bdc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47bd2c | 0x47bdc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47bd2c\n0x47bdc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47bd2c | 0x47bdc7 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAlphabetize | bool |
| parameter | nNumEntries | int |
| parameter | bShowNumbers | bool |
| parameter | bLocalize | bool |
| parameter | this | CWidgetListText * |
| parameter | pszSprite | char * |
| parameter | pszEntries | char * * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b940, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetListText["CWidgetListText"]
    CWidgetListText_caller["CWidgetListText"]
    CWidgetListText_caller --> CWidgetListText
    CWidgetList_callee["CWidgetList"]
    CWidgetListText -->|"call"| CWidgetList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetListText` | `CWidgetListText` | `0x328d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetList` | `CWidgetList` | `0x31b940` | `0x47bd48` | No | Yes | CWidgetList |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945768` | — | — | DATA | No | Yes |
| `0x328d7c` | CWidgetListText::CWidgetListText | CWidgetListText | COMPUTED_CALL | Yes | Yes |
| `0x86fa68` | — | — | INDIRECTION | No | Yes |
| `0x8abf78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetListText::CWidgetListText | CWidgetListText | WRITE | Yes | Yes |

## Class Context: `CWidgetListText`

```mermaid
classDiagram
    class CWidgetListText {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetListText()
        CWidgetListText()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetListText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928ed8`
