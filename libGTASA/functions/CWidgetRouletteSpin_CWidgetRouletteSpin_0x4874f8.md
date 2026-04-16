# Function: `CWidgetRouletteSpin`

> **Qualified Name:** `CWidgetRouletteSpin::CWidgetRouletteSpin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4874f8` |
| **Signature** | `void CWidgetRouletteSpin(CWidgetRouletteSpin * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRouletteSpin` |
| **Class** | `CWidgetRouletteSpin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4874f8` .. `0x487573` |

## Function Metadata

**Comment:**

WidgetRouletteSpin.cpp:14
DWARF DIE: 41f286
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRouletteSpin(CWidgetRouletteSpin * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4874f8
 * Qualified namespace: CWidgetRouletteSpin
 * Class / struct (namespace): CWidgetRouletteSpin
 * Signature: void CWidgetRouletteSpin(CWidgetRouletteSpin * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: /DWARF/Widget.h/WidgetPosition
pack()
Structure WidgetPosition {
   0   float   4   m_fOriginX   ""
 | /DWARF/Widget.h/WidgetPosition
pack()
Structure WidgetPosition {
   0   float   4   m_fOriginX   ""
   4   float   4   m_fOriginY   ""
   8   float   4   m_fScaleX   ""
   12   float   4   m_fScaleY   ""
}
Length: 16 Alignment: 4
 * TYPE: CWidgetRouletteSpin * | CWidgetRouletteSpin
 */

/* WidgetRouletteSpin.cpp:14
   DWARF DIE: 41f286
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRouletteSpin(CWidgetRouletteSpin * this) */

void __thiscall CWidgetRouletteSpin::CWidgetRouletteSpin(CWidgetRouletteSpin *this)

{
  WidgetPosition local_30;
  
  local_30.m_fScaleX = 10.0;
  local_30.m_fScaleY = 10.0;
                    /* Begin: inline void WidgetPosition(WidgetPosition * this) */
  local_30.m_fOriginX = 0.0;
  local_30.m_fOriginY = 0.0;
  CWidget::CWidget(&this->super_CWidget,(char *)0x0,&local_30,0x14,HID_MAPPING_UNKNOWN);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetRouletteSpin_0092af50;
  CSprite2d::CSprite2d(&this->m_SpriteBallColor);
  this->m_nBallNumber = 0;
  CWidget::SetTexture(&this->super_CWidget,&this->m_SpriteBallColor,"roulred",true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4874f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x487524` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 2 | `0x487524` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 3 | `0x487524` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 4 | `0x487524` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 5 | `0x487524` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x487524` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x487528` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x1000006b, 8), (const, 0x0, 8), (regist...` | Direct function call |
| 8 | `0x487528` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x487528` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x487528` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x487534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x487540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8)` | Store value to memory address |
| 13 | `0x487540` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x92af50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x487540` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x487540` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x487540` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 17 | `0x487544` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x487544` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x487544` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48755c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x48755c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x487560` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000007b, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 23 | `0x487560` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x487560` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x487560` | **COPY** | `(unique, 0x10000033, 8)` | `(const, 0x83e5c8, 8)` | Direct copy/assignment of a value |
| 26 | `0x487560` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x487570` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 156 | 184 | 28 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 156 | 157 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 157 | 158 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 158 | 158 | 0 |
| this | (register, 0x4000, 8) | ? | — | 177 | 189 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRouletteSpin * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4874f8 | — |
| stmt_0 | StmtNode | assignment | 0x4874f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487524 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x487524 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x41200000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x487524 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x41200000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x487524 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x487524 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x487524 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x487528 | 7 |
| expr_15 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x1000006b, 8), (const, 0x0, 8), (register,... | — | — |
| stmt_16 | StmtNode | assignment | 0x487528 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x487528 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x487528 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x487534 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x487540 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x487540 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x92af50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x487540 | 14 |
| expr_29 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x487540 | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x487540 | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_34 | StmtNode | call | 0x487544 | 17 |
| expr_35 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x487544 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x487544 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | store | 0x48755c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48755c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x487560 | 22 |
| expr_45 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000007b, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_46 | StmtNode | assignment | 0x487560 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x487560 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x487560 | 25 |
| expr_51 | ExprNode | (unique, 0x10000033, 8) (const, 0x83e5c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x487560 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x487570 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4874f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x487524 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 2 | 0x487524 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x41200000, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x41200000, 4) | inferred |
| 3 | 0x487524 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x41200000, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x41200000, 4) | inferred |
| 4 | 0x487524 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 5 | 0x487524 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x487524 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x487528 | (ram, 0x31a2f0, 8)((unique, 0x1000006b, 8), (const, 0x0, 8), (register, 0x8, 8), (const, 0x14, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x1000006b, 8), (const, 0x0, 8), (regi... | inferred |
| 8 | 0x487528 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x22, 4) | inferred |
| 9 | 0x487528 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x22, 4) | inferred |
| 10 | 0x487528 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x487534 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 12 | 0x487540 | *((unique, 0x10000063, 8)) = (unique, 0x10000073, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8) | exact |
| 13 | 0x487540 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x92af50, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x92af50, 8) | inferred |
| 14 | 0x487540 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x487540 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 16 | 0x487540 | (unique, 0x10000073, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000003b, 8) | inferred |
| 17 | 0x487544 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x487544 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x38, 4) | inferred |
| 19 | 0x487544 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x38, 4) | inferred |
| 20 | 0x48755c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x48755c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 22 | 0x487560 | (ram, 0x31c210, 8)((unique, 0x1000007b, 8), (unique, 0x23700, 8), (unique, 0x10000033, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000007b, 8), (unique, 0x23700, 8), ... | inferred |
| 23 | 0x487560 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x48, 4) | inferred |
| 24 | 0x487560 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x48, 4) | inferred |
| 25 | 0x487560 | (unique, 0x10000033, 8) = copy((const, 0x83e5c8, 8)) | (unique, 0x10000033, 8) | (const, 0x83e5c8, 8) | inferred |
| 26 | 0x487560 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x487570 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4874f8\n0x487570"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4874f8 | 0x487570 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4874f8\n0x487573"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4874f8 | 0x487573 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRouletteSpin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRouletteSpin["CWidgetRouletteSpin"]
    CWidgetRouletteSpin_caller["CWidgetRouletteSpin"]
    CWidgetRouletteSpin_caller --> CWidgetRouletteSpin
    CWidget_callee["CWidget"]
    CWidgetRouletteSpin -->|"call"| CWidget_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRouletteSpin -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRouletteSpin -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x32ca60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x487528` | No | Yes | CWidget |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x487544` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x487560` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475e0` | — | — | DATA | No | Yes |
| `0x32ca6c` | CWidgetRouletteSpin::CWidgetRouletteSpin | CWidgetRouletteSpin | COMPUTED_CALL | Yes | Yes |
| `0x870110` | — | — | INDIRECTION | No | Yes |
| `0x8adb48` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRouletteSpin`

```mermaid
classDiagram
    class CWidgetRouletteSpin {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRouletteSpin()
        CWidgetRouletteSpin()
        virtual Update()
        virtual Draw()
        virtual SetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92af40`
