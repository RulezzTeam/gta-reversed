# Function: `DrawHelpIconExplicit`

> **Qualified Name:** `CWidgetButton::DrawHelpIconExplicit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473a84` |
| **Signature** | `void DrawHelpIconExplicit(HIDMapping Mapping, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x473a84` .. `0x473b5f` |

## Function Metadata

**Comment:**

WidgetButton.cpp:139
DWARF DIE: 30cc6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473a84
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void DrawHelpIconExplicit(HIDMapping Mapping, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * CALLEE: SetTextureStatic @ 0x31c140 | CWidget
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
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
 * TYPE: int | int
 */

/* WidgetButton.cpp:139
   DWARF DIE: 30cc6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWidgetButton::DrawHelpIconExplicit
               (HIDMapping Mapping,char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  bool bVar1;
  CRGBA aCStack_58 [2];
  CRect local_50;
  
  bVar1 = CHID::Implements(Mapping);
  if (bVar1) {
    CHID::DrawHelpIcon((char *)0x0,Mapping,fX,fY,fHeight,nAlpha,false);
    return;
  }
  CWidget::SetTextureStatic(&m_StaticSprite,pszCharacters);
  local_50.right = fX + fHeight;
  local_50.top = fY + fHeight;
  local_50.left = fX;
  local_50.bottom = fY;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_58,0xff,0xff,0xff,(UInt8)nAlpha);
  CSprite2d::Draw(&m_StaticSprite,&local_50,aCStack_58);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473ab8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x473abc` | **CBRANCH** | `` | `(ram, 0x473af8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x473af4` | **CALL** | `` | `(ram, 0x3217f0, 8), (const, 0x0, 8), (register, 0x4000, 4), (register...` | Direct function call |
| 3 | `0x473af4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x473b08` | **CALL** | `` | `(ram, 0x31c140, 8), (unique, 0x10000036, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x473b08` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x9d8e90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x473b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 7 | `0x473b10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 8 | `0x473b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x473b30` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 10 | `0x473b30` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x473b30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000005e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x473b30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x473b30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x473b30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000062, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x473b30` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 16 | `0x473b30` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 17 | `0x473b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x473b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x473b40` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x1000003e, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 20 | `0x473b40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x473b40` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x473b40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x473b40` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x473b40` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x9d8e90, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x473b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 105 | 105 | 0 |
| Mapping | (register, 0x4000, 4) | ? | — | 41 | 97 | 56 |
| fY | (register, 0x5020, 4) | ? | — | 97 | 497 | 400 |
| fX | (register, 0x5000, 4) | ? | — | 97 | 496 | 399 |
| local_50 | (unique, 0x1000005e, 4) | ? | — | 432 | 496 | 64 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 432 | 433 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 433 | 433 | 0 |
| nAlpha | (register, 0x4010, 4) | ? | — | 97 | 283 | 186 |
| fHeight | (register, 0x5040, 4) | ? | — | 97 | 111 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| fY | float | 1 |
| fX | float | 1 |
| nAlpha | int | 1 |
| fHeight | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473a84 | — |
| block_1 | BlockNode | B1 | 0x473af8 | — |
| block_2 | BlockNode | B2 | 0x473ac0 | — |
| stmt_0 | StmtNode | call | 0x473ab8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x473abc | 1 |
| expr_3 | ExprNode | None (ram, 0x473af8, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x473af4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3217f0, 8), (const, 0x0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x473af4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x473b08 | 4 |
| expr_9 | ExprNode | None (ram, 0x31c140, 8), (unique, 0x10000036, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x473b08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x9d8e90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x473b0c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x473b10 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x473b14 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x473b30 | 9 |
| expr_19 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_20 | StmtNode | assignment | 0x473b30 | 10 |
| expr_21 | ExprNode | (register, 0x4020, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x473b30 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000005e, 4), (const, 0x8e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x473b30 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x8e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x473b30 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x8e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x473b30 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000062, 4), (const, 0x8e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x473b30 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005e, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x473b30 | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 4) (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x473b34 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x473b38 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x473b40 | 19 |
| expr_39 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x1000003e, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_40 | StmtNode | assignment | 0x473b40 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x473b40 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x473b40 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x473b40 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x473b40 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x9d8e90, 8) | — | — |
| stmt_50 | StmtNode | return | 0x473b5c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473ab8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x473abc | if ((register, 0x4000, 1)) goto (ram, 0x473af8, 1) |  | (ram, 0x473af8, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x473af4 | (ram, 0x3217f0, 8)((const, 0x0, 8), (register, 0x4000, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3217f0, 8), (const, 0x0, 8), (register, 0x4000, 4), (regist... | inferred |
| 3 | 0x473af4 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x473b08 | (ram, 0x31c140, 8)((unique, 0x10000036, 8), (register, 0x4008, 8)) |  | (ram, 0x31c140, 8), (unique, 0x10000036, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x473b08 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e90, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x9d8e90, 8) | inferred |
| 6 | 0x473b0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 7 | 0x473b10 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 8 | 0x473b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 9 | 0x473b30 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 10 | 0x473b30 | (register, 0x4020, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x473b30 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000005e, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000005e, 4), (const, 0x8e, 4) | inferred |
| 12 | 0x473b30 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x8e, 4) | inferred |
| 13 | 0x473b30 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x8e, 4) | inferred |
| 14 | 0x473b30 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000062, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000062, 4), (const, 0x8e, 4) | inferred |
| 15 | 0x473b30 | (unique, 0x1000005e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000005e, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x473b30 | (unique, 0x10000062, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000062, 4) | (register, 0x5020, 4) | inferred |
| 17 | 0x473b34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 18 | 0x473b38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 19 | 0x473b40 | (ram, 0x32d540, 8)((unique, 0x1000003e, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x1000003e, 8), (unique, 0x23700, 8), ... | inferred |
| 20 | 0x473b40 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4) | inferred |
| 21 | 0x473b40 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4) | inferred |
| 22 | 0x473b40 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | inferred |
| 23 | 0x473b40 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4) | inferred |
| 24 | 0x473b40 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e90, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x9d8e90, 8) | inferred |
| 25 | 0x473b5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x473a84\n0x473abc"]
    BB1["Block 1\n0x473af8\n0x473b5c"]
    BB2["Block 2\n0x473ac0\n0x473af4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473a84 | 0x473abc | 0 | 2 |
| 1 | 0x473af8 | 0x473b5c | 1 | 0 |
| 2 | 0x473ac0 | 0x473af4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x473a84\n0x473abf"]
    BB1["Block 1\n0x473ac0\n0x473af7"]
    BB2["Block 2\n0x473af8\n0x473b5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473a84 | 0x473abf | 15 |
| 1 | 0x473ac0 | 0x473af7 | 14 |
| 2 | 0x473af8 | 0x473b5f | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | fY | float |
| parameter | fX | float |
| parameter | nAlpha | int |
| parameter | fHeight | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c140, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIconExplicit["DrawHelpIconExplicit"]
    DrawHelpIconExplicit_caller["DrawHelpIconExplicit"]
    DrawHelpIconExplicit_caller --> DrawHelpIconExplicit
    Implements_callee["Implements"]
    DrawHelpIconExplicit -->|"call"| Implements_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIconExplicit -->|"call"| DrawHelpIcon_callee
    SetTextureStatic_callee["SetTextureStatic"]
    DrawHelpIconExplicit -->|"call"| SetTextureStatic_callee
    CRGBA_callee["CRGBA"]
    DrawHelpIconExplicit -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawHelpIconExplicit -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawHelpIconExplicit` | `CWidgetButton` | `0x323dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x473ab8` | No | Yes | Implements |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x473af4` | No | Yes | DrawHelpIcon |
| `SetTextureStatic` | `CWidget` | `0x31c140` | `0x473b08` | No | Yes | SetTextureStatic |
| `CRGBA` | `CRGBA` | `0x327980` | `0x473b30` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x473b40` | No | Yes | Draw |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f90` | — | — | DATA | No | Yes |
| `0x323dcc` | CWidgetButton::DrawHelpIconExplicit | CWidgetButton | COMPUTED_CALL | Yes | Yes |
| `0x86f508` | — | — | INDIRECTION | No | Yes |
| `0x8aa8f8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
