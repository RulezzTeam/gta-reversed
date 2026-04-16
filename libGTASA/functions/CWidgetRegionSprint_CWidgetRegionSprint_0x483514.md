# Function: `CWidgetRegionSprint`

> **Qualified Name:** `CWidgetRegionSprint::CWidgetRegionSprint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483514` |
| **Signature** | `void CWidgetRegionSprint(CWidgetRegionSprint * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSprint` |
| **Class** | `CWidgetRegionSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x483514` .. `0x4835af` |

## Function Metadata

**Comment:**

WidgetRegionSprint.cpp:18
DWARF DIE: 3fa8a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionSprint(CWidgetRegionSprint * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483514
 * Qualified namespace: CWidgetRegionSprint
 * Class / struct (namespace): CWidgetRegionSprint
 * Signature: void CWidgetRegionSprint(CWidgetRegionSprint * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetRegionSprint * | CWidgetRegionSprint
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRegionSprint": ignoring overlapping field "m_bTouched" */
/* WidgetRegionSprint.cpp:18
   DWARF DIE: 3fa8a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionSprint(CWidgetRegionSprint * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionSprint::CWidgetRegionSprint
          (CWidgetRegionSprint *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegion::CWidgetRegion(&this->super_CWidgetRegion,pszSprite,WidgetPos,0,HID_MAPPING_SPRINT);
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionSprint_0092a738;
  CSprite2d::CSprite2d(&this->mSpriteCorner);
  CSprite2d::CSprite2d(&this->mSpriteCornerIcon);
  (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  this->m_nCornerAlpha = 0;
  CWidget::SetTexture((CWidget *)this,&this->mSpriteCorner,"CornerGradient",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteCornerIcon,"sprint",true);
  (this->super_CWidgetRegion).super_CWidget.m_nFlags =
       (this->super_CWidgetRegion).super_CWidget.m_nFlags | 8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483530` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x100000ed, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x483530` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x48353c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x483548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x100000f5, 8)` | Store value to memory address |
| 4 | `0x483548` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x92a738, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x483548` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x483548` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x483548` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x483548` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 9 | `0x48354c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x483550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x483558` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x483570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x483570` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x483570` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x483570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x483574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x483574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x483578` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000fd, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 19 | `0x483578` | **COPY** | `(unique, 0x1000002d, 8)` | `(const, 0x83e310, 8)` | Direct copy/assignment of a value |
| 20 | `0x483578` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x483590` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000105, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 22 | `0x483590` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x846b21, 8)` | Direct copy/assignment of a value |
| 23 | `0x483590` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x483594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x483594` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x483594` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x483594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x483598` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 29 | `0x48359c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 30 | `0x48359c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48359c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48359c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4835ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 27 | 27 | 0 |
| this | (register, 0x4000, 8) | ? | — | 220 | 244 | 24 |
| pszSprite | (register, 0x4008, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetRegionSprint * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483514 | — |
| stmt_0 | StmtNode | call | 0x483530 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x100000ed, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x483530 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48353c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x483548 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x483548 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x92a738, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x483548 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x483548 | 6 |
| expr_13 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x483548 | 7 |
| expr_15 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x483548 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_18 | StmtNode | call | 0x48354c | 9 |
| expr_19 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x483550 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x483558 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | store | 0x483570 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x483570 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x483570 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x483570 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0xa4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x483574 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x483574 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x483578 | 18 |
| expr_37 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000fd, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_38 | StmtNode | assignment | 0x483578 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002d, 8) (const, 0x83e310, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x483578 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x483590 | 21 |
| expr_43 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000105, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_44 | StmtNode | assignment | 0x483590 | 22 |
| expr_45 | ExprNode | (unique, 0x10000035, 8) (const, 0x846b21, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x483590 | 23 |
| expr_47 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x483594 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x483594 | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x483594 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x483594 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x8c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x483598 | 28 |
| expr_57 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | store | 0x48359c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48359c | 30 |
| expr_61 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48359c | 31 |
| expr_63 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48359c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8), (const, 0x8c, 8) | — | — |
| stmt_66 | StmtNode | return | 0x4835ac | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483530 | (ram, 0x326ac0, 8)((unique, 0x100000ed, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x100000ed, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x483530 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x48353c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 3 | 0x483548 | *((unique, 0x100000cd, 8)) = (unique, 0x100000f5, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x100000f5, 8) | exact |
| 4 | 0x483548 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x92a738, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x92a738, 8) | inferred |
| 5 | 0x483548 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x483548 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x483548 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 8 | 0x483548 | (unique, 0x100000f5, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000003d, 8) | inferred |
| 9 | 0x48354c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x483550 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x483558 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x483570 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x483570 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x483570 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x483570 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0xa4, 8) | inferred |
| 16 | 0x483574 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x483574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x483578 | (ram, 0x31c210, 8)((unique, 0x100000fd, 8), (unique, 0x23700, 8), (unique, 0x1000002d, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000fd, 8), (unique, 0x23700, 8), ... | inferred |
| 19 | 0x483578 | (unique, 0x1000002d, 8) = copy((const, 0x83e310, 8)) | (unique, 0x1000002d, 8) | (const, 0x83e310, 8) | inferred |
| 20 | 0x483578 | (unique, 0x100000fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x483590 | (ram, 0x31c210, 8)((unique, 0x10000105, 8), (unique, 0x23700, 8), (unique, 0x10000035, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000105, 8), (unique, 0x23700, 8), ... | inferred |
| 22 | 0x483590 | (unique, 0x10000035, 8) = copy((const, 0x846b21, 8)) | (unique, 0x10000035, 8) | (const, 0x846b21, 8) | inferred |
| 23 | 0x483590 | (unique, 0x10000105, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x483594 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x483594 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x483594 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 27 | 0x483594 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x8c, 8) | inferred |
| 28 | 0x483598 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 29 | 0x48359c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 30 | 0x48359c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x48359c | (unique, 0x100000bd, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 32 | 0x48359c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8), (const, 0x8c, 8) | inferred |
| 33 | 0x4835ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483514\n0x4835ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483514 | 0x4835ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483514\n0x4835af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483514 | 0x4835af | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetRegionSprint * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionSprint["CWidgetRegionSprint"]
    CWidgetRegionSprint_caller["CWidgetRegionSprint"]
    CWidgetRegionSprint_caller --> CWidgetRegionSprint
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionSprint -->|"call"| CWidgetRegion_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSprint -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSprint -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSprint -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSprint -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x31af80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x483530` | No | Yes | CWidgetRegion |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x48354c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x483558` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x483578` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x483590` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e870` | — | — | DATA | No | Yes |
| `0x31af8c` | CWidgetRegionSprint::CWidgetRegionSprint | CWidgetRegionSprint | COMPUTED_CALL | Yes | Yes |
| `0x86ff30` | — | — | INDIRECTION | No | Yes |
| `0x8ad378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionSprint::CWidgetRegionSprint | CWidgetRegionSprint | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSprint`

```mermaid
classDiagram
    class CWidgetRegionSprint {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSprint()
        CWidgetRegionSprint()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a728`
