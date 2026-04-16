# Function: `DrawHelpIcon`

> **Qualified Name:** `CWidgetPlayerInfo::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47e644` |
| **Signature** | `void DrawHelpIcon(CWidgetPlayerInfo * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x47e644` .. `0x47e707` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:608
DWARF DIE: 3a46c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawHelpIcon(CWidgetPlayerInfo * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47e644
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void DrawHelpIcon(CWidgetPlayerInfo * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DrawWeaponIcon @ 0x47dc3c | CWidgetPlayerInfo
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: int | int
 * TYPE: bool | bool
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
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:608
   DWARF DIE: 3a46c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawHelpIcon(CWidgetPlayerInfo * this, char * pszCharacters, float
   fX, float fY, float fHeight, int nAlpha) */

void __thiscall
CWidgetPlayerInfo::DrawHelpIcon
          (CWidgetPlayerInfo *this,char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  bool bVar1;
  CPlayerPed *pPlayerPed;
  CRect RectWeapon;
  
  bVar1 = CHID::Implements((this->super_CWidget).m_HIDMapping);
  if (bVar1) {
    CHID::DrawHelpIcon(pszCharacters,(this->super_CWidget).m_HIDMapping,fX,fY,fHeight,nAlpha,false);
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  pPlayerPed = FindPlayerPed(-1);
  if (pPlayerPed != (CPlayerPed *)0x0) {
    RectWeapon.right = fX + fHeight;
    RectWeapon.top = fY + fHeight;
    RectWeapon.left = fX;
    RectWeapon.bottom = fY;
    DrawWeaponIcon((CWidgetPlayerInfo *)pPlayerPed,&pPlayerPed->super_CPed,RectWeapon,(float)nAlpha)
    ;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47e660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x47e660` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47e660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47e678` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 4 | `0x47e67c` | **CBRANCH** | `` | `(ram, 0x47e6b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x47e680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x47e680` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47e680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47e6b0` | **CALL** | `` | `(ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 9 | `0x47e6b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x47e6b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11 | `0x47e6bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x47e6bc` | **CBRANCH** | `` | `(ram, 0x47e6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x47e6c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 14 | `0x47e6c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 15 | `0x47e6c8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 16 | `0x47e6ec` | **CALL** | `` | `(ram, 0x47dc3c, 8), (unique, 0x10000076, 8), (unique, 0x1000007e, 8),...` | Direct function call |
| 17 | `0x47e6ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x47e6ec` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 19 | `0x47e6ec` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 20 | `0x47e6ec` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 21 | `0x47e6ec` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 22 | `0x47e6ec` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 23 | `0x47e6ec` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x47e6ec` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x47e704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fX | (register, 0x5000, 4) | ? | — | 95 | 470 | 375 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 95 | 95 | 0 |
| this | (register, 0x4000, 8) | ? | — | 463 | 465 | 2 |
| fHeight | (register, 0x5040, 4) | ? | — | 95 | 107 | 12 |
| fY | (register, 0x5020, 4) | ? | — | 95 | 469 | 374 |
| nAlpha | (register, 0x4010, 4) | ? | — | 95 | 112 | 17 |
| bVar1 | (register, 0x4000, 1) | ? | — | 43 | 48 | 5 |
| RectWeapon | (VARIABLE, 0x0, 16) | ? | — | 154 | 198 | 44 |
| pPlayerPed | (register, 0x4000, 8) | ? | — | 99 | 472 | 373 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fX | float | 1 |
| pszCharacters | char * | 1 |
| this | CWidgetPlayerInfo * | 1 |
| fHeight | float | 1 |
| fY | float | 1 |
| nAlpha | int | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47e644 | — |
| block_1 | BlockNode | B1 | 0x47e6b4 | — |
| block_2 | BlockNode | B2 | 0x47e6f0 | — |
| block_3 | BlockNode | B3 | 0x47e6c0 | — |
| block_4 | BlockNode | B4 | 0x47e680 | — |
| stmt_0 | StmtNode | load | 0x47e660 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47e660 | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47e660 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x47e678 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x47e67c | 4 |
| expr_9 | ExprNode | None (ram, 0x47e6b4, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x47e680 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47e680 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47e680 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x47e6b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_18 | StmtNode | return | 0x47e6b0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x47e6b8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47e6bc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x47e6bc | 12 |
| expr_25 | ExprNode | None (ram, 0x47e6f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x47e6c0 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47e6c4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x47e6c8 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | call | 0x47e6ec | 16 |
| expr_33 | ExprNode | None (ram, 0x47dc3c, 8), (unique, 0x10000076, 8), (unique, 0x1000007e, 8), (V... | — | — |
| stmt_34 | StmtNode | return | 0x47e6ec | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47e6ec | 18 |
| expr_37 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47e6ec | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x47e6ec | 20 |
| expr_41 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47e6ec | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47e6ec | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x47e6ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47e6ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | return | 0x47e704 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47e660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x47e660 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47e660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | inferred |
| 3 | 0x47e678 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 4 | 0x47e67c | if ((register, 0x4000, 1)) goto (ram, 0x47e6b4, 1) |  | (ram, 0x47e6b4, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x47e680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x47e680 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x47e680 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 8 | 0x47e6b0 | (ram, 0x3217f0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (r... | inferred |
| 9 | 0x47e6b0 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x47e6b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 11 | 0x47e6bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47e6bc | if ((unique, 0x31600, 1)) goto (ram, 0x47e6f0, 1) |  | (ram, 0x47e6f0, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x47e6c0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x47e6c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x47e6c8 | (register, 0x5080, 4) = int2float((register, 0x4010, 4)) | (register, 0x5080, 4) | (register, 0x4010, 4) | inferred |
| 16 | 0x47e6ec | (ram, 0x47dc3c, 8)((unique, 0x10000076, 8), (unique, 0x1000007e, 8), (VARIABLE, 0x0, 16), (register, 0x5080, 4)) |  | (ram, 0x47dc3c, 8), (unique, 0x10000076, 8), (unique, 0x1000007e, 8... | inferred |
| 17 | 0x47e6ec | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x47e6ec | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x10, 8) | inferred |
| 19 | 0x47e6ec | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x47e6ec | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x47e6ec | (register, 0x5060, 4) = copy((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 22 | 0x47e6ec | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x47e6ec | (unique, 0x10000076, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x47e6ec | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x47e704 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47e644\n0x47e67c"]
    BB1["Block 1\n0x47e6b4\n0x47e6bc"]
    BB2["Block 2\n0x47e6f0\n0x47e704"]
    BB3["Block 3\n0x47e6c0\n0x47e6ec"]
    BB4["Block 4\n0x47e680\n0x47e6b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47e644 | 0x47e67c | 0 | 2 |
| 1 | 0x47e6b4 | 0x47e6bc | 1 | 2 |
| 2 | 0x47e6f0 | 0x47e704 | 1 | 0 |
| 3 | 0x47e6c0 | 0x47e6ec | 1 | 0 |
| 4 | 0x47e680 | 0x47e6b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47e644\n0x47e67f"]
    BB1["Block 1\n0x47e680\n0x47e6b3"]
    BB2["Block 2\n0x47e6b4\n0x47e6bf"]
    BB3["Block 3\n0x47e6c0\n0x47e6ef"]
    BB4["Block 4\n0x47e6f0\n0x47e707"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47e644 | 0x47e67f | 15 |
| 1 | 0x47e680 | 0x47e6b3 | 13 |
| 2 | 0x47e6b4 | 0x47e6bf | 3 |
| 3 | 0x47e6c0 | 0x47e6ef | 12 |
| 4 | 0x47e6f0 | 0x47e707 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fX | float |
| parameter | pszCharacters | char * |
| parameter | this | CWidgetPlayerInfo * |
| parameter | fHeight | float |
| parameter | fY | float |
| parameter | nAlpha | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x47dc3c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    Implements_callee["Implements"]
    DrawHelpIcon -->|"call"| Implements_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawHelpIcon -->|"call"| FindPlayerPed_callee
    DrawWeaponIcon_callee["DrawWeaponIcon"]
    DrawHelpIcon -->|"call"| DrawWeaponIcon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x47e678` | No | Yes | Implements |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x47e6b0` | No | Yes | DrawHelpIcon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x47e6b8` | No | Yes | FindPlayerPed |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` | `0x47e6ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb48` | — | — | INDIRECTION | No | Yes |
| `0x8ac390` | — | — | DATA | No | Yes |
| `0x929288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetPlayerInfo::DrawHelpIcon | CWidgetPlayerInfo | WRITE | Yes | Yes |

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
