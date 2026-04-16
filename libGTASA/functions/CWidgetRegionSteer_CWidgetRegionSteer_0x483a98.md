# Function: `CWidgetRegionSteer`

> **Qualified Name:** `CWidgetRegionSteer::CWidgetRegionSteer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483a98` |
| **Signature** | `void CWidgetRegionSteer(CWidgetRegionSteer * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteer` |
| **Class** | `CWidgetRegionSteer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x483a98` .. `0x483aff` |

## Function Metadata

**Comment:**

WidgetRegionSteer.cpp:25
DWARF DIE: 40372c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionSteer(CWidgetRegionSteer * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483a98
 * Qualified namespace: CWidgetRegionSteer
 * Class / struct (namespace): CWidgetRegionSteer
 * Signature: void CWidgetRegionSteer(CWidgetRegionSteer * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 */

/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */
/* WidgetRegionSteer.cpp:25
   DWARF DIE: 40372c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionSteer(CWidgetRegionSteer * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionSteer::CWidgetRegionSteer
          (CWidgetRegionSteer *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegion::CWidgetRegion
            (&this->super_CWidgetRegion,pszSprite,WidgetPos,0x20,HID_MAPPING_UNKNOWN);
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionSteer_0092a860;
  CSprite2d::CSprite2d(&this->m_SpriteIndicator);
  *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0x3e8ccccd;
  (this->m_vecIndicatorOrigin).x = 0.0;
  (this->m_vecIndicatorOrigin).y = 0.0;
  (this->m_vecTouchAnchorInternal).x = 0.0;
  (this->m_vecTouchAnchorInternal).y = 0.0;
  CWidget::SetTexture((CWidget *)this,&this->m_SpriteIndicator,"hud_analognub",true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483ab0` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x100000c3, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x483ab0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x483abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x483ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000cb, 8)` | Store value to memory address |
| 4 | `0x483ac8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x92a860, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x483ac8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x483ac8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x483ac8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x483ac8` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 9 | `0x483acc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x483ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x3e8ccccd, 4)` | Store value to memory address |
| 11 | `0x483ad8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x483ad8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x483ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x483ad8` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x483adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x483adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x483adc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x483adc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x483adc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x483adc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x483adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x483adc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x483adc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x483adc` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x483adc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x483adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x483afc` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000db, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 28 | `0x483afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x483afc` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x83e388, 8)` | Direct copy/assignment of a value |
| 30 | `0x483afc` | **CAST** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszSprite | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 24 | 24 | 0 |
| this | (register, 0x4000, 8) | ? | — | 144 | 168 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetRegionSteer * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483a98 | — |
| stmt_0 | StmtNode | call | 0x483ab0 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x100000c3, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x483ab0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x483abc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x483ac8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x483ac8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x92a860, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x483ac8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x483ac8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x483ac8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x483ac8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | call | 0x483acc | 9 |
| expr_19 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | store | 0x483ad8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x3e8ccccd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x483ad8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x483ad8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x483ad8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8), (const, 0xa4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x483ad8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x483adc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x483adc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x483adc | 17 |
| expr_35 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x483adc | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x483adc | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x483adc | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x483adc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x483adc | 22 |
| expr_45 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x483adc | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x483adc | 24 |
| expr_49 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x483adc | 25 |
| expr_51 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x483adc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x483afc | 27 |
| expr_55 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000db, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_56 | StmtNode | return | 0x483afc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x483afc | 29 |
| expr_59 | ExprNode | (unique, 0x1000001b, 8) (const, 0x83e388, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x483afc | 30 |
| expr_61 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483ab0 | (ram, 0x326ac0, 8)((unique, 0x100000c3, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x20, 4), (const, 0x0, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x100000c3, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x483ab0 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x483abc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x483ac8 | *((unique, 0x10000073, 8)) = (unique, 0x100000cb, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000cb, 8) | exact |
| 4 | 0x483ac8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x92a860, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x92a860, 8) | inferred |
| 5 | 0x483ac8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x483ac8 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x483ac8 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x483ac8 | (unique, 0x100000cb, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000023, 8) | inferred |
| 9 | 0x483acc | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x483ad8 | *((unique, 0x100000d3, 8)) = (const, 0x3e8ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x3e8ccccd, 4) | exact |
| 11 | 0x483ad8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x483ad8 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x483ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000063, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8), (const, 0xa4, 8) | inferred |
| 14 | 0x483ad8 | (unique, 0x100000d3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000d3, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x483adc | *((unique, 0x1000008b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | exact |
| 16 | 0x483adc | *((unique, 0x100000ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 4) | exact |
| 17 | 0x483adc | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 18 | 0x483adc | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 19 | 0x483adc | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 20 | 0x483adc | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x4, 8) | inferred |
| 21 | 0x483adc | *((unique, 0x1000009b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | exact |
| 22 | 0x483adc | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 23 | 0x483adc | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 24 | 0x483adc | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 25 | 0x483adc | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x4, 8) | inferred |
| 26 | 0x483adc | *((unique, 0x100000bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | exact |
| 27 | 0x483afc | (ram, 0x31c210, 8)((unique, 0x100000db, 8), (unique, 0x23700, 8), (unique, 0x1000001b, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000db, 8), (unique, 0x23700, 8), ... | inferred |
| 28 | 0x483afc | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x483afc | (unique, 0x1000001b, 8) = copy((const, 0x83e388, 8)) | (unique, 0x1000001b, 8) | (const, 0x83e388, 8) | inferred |
| 30 | 0x483afc | (unique, 0x100000db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483a98\n0x483afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483a98 | 0x483afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483a98\n0x483aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483a98 | 0x483aff | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetRegionSteer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionSteer["CWidgetRegionSteer"]
    CWidgetRegionSteer_caller["CWidgetRegionSteer"]
    CWidgetRegionSteer_caller --> CWidgetRegionSteer
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionSteer -->|"call"| CWidgetRegion_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSteer -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSteer -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x32d0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x483ab0` | No | Yes | CWidgetRegion |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x483acc` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x483afc` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947928` | — | — | DATA | No | Yes |
| `0x32d0fc` | CWidgetRegionSteer::CWidgetRegionSteer | CWidgetRegionSteer | COMPUTED_CALL | Yes | Yes |
| `0x86ff78` | — | — | INDIRECTION | No | Yes |
| `0x8ad4a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSteer::CWidgetRegionSteer | CWidgetRegionSteer | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSteer`

```mermaid
classDiagram
    class CWidgetRegionSteer {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteer()
        CWidgetRegionSteer()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a850`
