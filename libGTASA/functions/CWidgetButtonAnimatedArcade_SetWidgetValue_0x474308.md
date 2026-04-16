# Function: `SetWidgetValue`

> **Qualified Name:** `CWidgetButtonAnimatedArcade::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474308` |
| **Signature** | `void SetWidgetValue(CWidgetButtonAnimatedArcade * this, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimatedArcade` |
| **Class** | `CWidgetButtonAnimatedArcade` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x474308` .. `0x474427` |

## Function Metadata

**Comment:**

WidgetButtonAnimatedArcade.cpp:20
DWARF DIE: 313c8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetValue(CWidgetButtonAnimatedArcade * this, float fValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474308
 * Qualified namespace: CWidgetButtonAnimatedArcade
 * Class / struct (namespace): CWidgetButtonAnimatedArcade
 * Signature: void SetWidgetValue(CWidgetButtonAnimatedArcade * this, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: float | float
 * TYPE: CWidgetButtonAnimatedArcade * | CWidgetButtonAnimatedArcade
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimatedArcade.cpp:20
   DWARF DIE: 313c8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetValue(CWidgetButtonAnimatedArcade * this, float fValue)
    */

void __thiscall
CWidgetButtonAnimatedArcade::SetWidgetValue(CWidgetButtonAnimatedArcade *this,float fValue)

{
  if (fValue == 0.0) {
    CWidget::SetTexture((CWidget *)this,
                        &(this->super_CWidgetButtonAnimated).super_CWidgetButton.super_CWidget.
                         m_Sprite,"ArcadeGreenReleased",true);
    CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButtonAnimated).m_SpriteDepressed,
                        "ArcadeGreenPressed",true);
  }
  if (fValue == 1.0) {
    CWidget::SetTexture((CWidget *)this,
                        &(this->super_CWidgetButtonAnimated).super_CWidgetButton.super_CWidget.
                         m_Sprite,"ArcadeYellowReleased",true);
    CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButtonAnimated).m_SpriteDepressed,
                        "ArcadeYellowPressed",true);
  }
  if (fValue == 2.0) {
    CWidget::SetTexture((CWidget *)this,
                        &(this->super_CWidgetButtonAnimated).super_CWidgetButton.super_CWidget.
                         m_Sprite,"ArcadeRedReleased",true);
    CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButtonAnimated).m_SpriteDepressed,
                        "ArcadeRedPressed",true);
  }
  if (fValue == 3.0) {
    CWidget::SetTexture((CWidget *)this,
                        &(this->super_CWidgetButtonAnimated).super_CWidgetButton.super_CWidget.
                         m_Sprite,"ArcadeBlackReleased",true);
    CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetButtonAnimated).m_SpriteDepressed,
                        "ArcadeBlackPressed",true);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47431c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1 | `0x474324` | **CBRANCH** | `` | `(ram, 0x474358, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47432c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47432c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47432c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47432c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000192, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47433c` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100001f2, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 7 | `0x47433c` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x83cda2, 8)` | Direct copy/assignment of a value |
| 8 | `0x47433c` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x474344` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x474344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c0, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x474354` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100001fa, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 12 | `0x474354` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x83cf29, 8)` | Direct copy/assignment of a value |
| 13 | `0x474354` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x47435c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 15 | `0x474360` | **CBRANCH** | `` | `(ram, 0x474394, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 16 | `0x474368` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x474368` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x474368` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x474368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x474378` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000202, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 21 | `0x474378` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x83da57, 8)` | Direct copy/assignment of a value |
| 22 | `0x474378` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x474380` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x474380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e0, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x474390` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000020a, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 26 | `0x474390` | **COPY** | `(unique, 0x10000088, 8)` | `(const, 0x83da6c, 8)` | Direct copy/assignment of a value |
| 27 | `0x474390` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x474398` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point equality comparison |
| 29 | `0x47439c` | **CBRANCH** | `` | `(ram, 0x4743d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4743a4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4743a4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4743a4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4743a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4743b4` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000212, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 35 | `0x4743b4` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x83da80, 8)` | Direct copy/assignment of a value |
| 36 | `0x4743b4` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x4743bc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4743bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000100, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4743cc` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000021a, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 40 | `0x4743cc` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x83da92, 8)` | Direct copy/assignment of a value |
| 41 | `0x4743cc` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x4743d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point equality comparison |
| 43 | `0x4743d8` | **CBRANCH** | `` | `(ram, 0x474418, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4743e0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4743e0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4743e0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4743e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4743f0` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000222, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 49 | `0x4743f0` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x83daa3, 8)` | Direct copy/assignment of a value |
| 50 | `0x4743f0` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x4743f4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4743f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000120, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x474414` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000022a, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 54 | `0x474414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x474414` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x83dab7, 8)` | Direct copy/assignment of a value |
| 56 | `0x474414` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x474424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fValue | (register, 0x5000, 4) | ? | — | 575 | 591 | 16 |
| this | (register, 0x4000, 8) | ? | — | 662 | 711 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue | float | 1 |
| this | CWidgetButtonAnimatedArcade * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 20

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474308 | — |
| block_1 | BlockNode | B1 | 0x474328 | — |
| block_2 | BlockNode | B2 | 0x474358 | — |
| block_3 | BlockNode | B3 | 0x474364 | — |
| block_4 | BlockNode | B4 | 0x474394 | — |
| block_5 | BlockNode | B5 | 0x4743a0 | — |
| block_6 | BlockNode | B6 | 0x4743d0 | — |
| block_7 | BlockNode | B7 | 0x474418 | — |
| block_8 | BlockNode | B8 | 0x4743dc | — |
| stmt_0 | StmtNode | assignment | 0x47431c | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x474324 | 1 |
| expr_3 | ExprNode | None (ram, 0x474358, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x47432c | 2 |
| expr_5 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47432c | 3 |
| expr_7 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47432c | 4 |
| expr_9 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47432c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000192, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x47433c | 6 |
| expr_13 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100001f2, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_14 | StmtNode | assignment | 0x47433c | 7 |
| expr_15 | ExprNode | (unique, 0x10000070, 8) (const, 0x83cda2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47433c | 8 |
| expr_17 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x474344 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x474344 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c0, 8), (const, 0xd8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x474354 | 11 |
| expr_23 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100001fa, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_24 | StmtNode | assignment | 0x474354 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (const, 0x83cf29, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x474354 | 13 |
| expr_27 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47435c | 14 |
| expr_29 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x474360 | 15 |
| expr_31 | ExprNode | None (ram, 0x474394, 1), (register, 0x101, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x474368 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x474368 | 17 |
| expr_35 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x474368 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x474368 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | call | 0x474378 | 20 |
| expr_41 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000202, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_42 | StmtNode | assignment | 0x474378 | 21 |
| expr_43 | ExprNode | (unique, 0x10000080, 8) (const, 0x83da57, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x474378 | 22 |
| expr_45 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x474380 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x474380 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e0, 8), (const, 0xd8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x474390 | 25 |
| expr_51 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000020a, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_52 | StmtNode | assignment | 0x474390 | 26 |
| expr_53 | ExprNode | (unique, 0x10000088, 8) (const, 0x83da6c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x474390 | 27 |
| expr_55 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x474398 | 28 |
| expr_57 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x47439c | 29 |
| expr_59 | ExprNode | None (ram, 0x4743d0, 1), (register, 0x101, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4743a4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4743a4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4743a4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4743a4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4743b4 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000212, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_70 | StmtNode | assignment | 0x4743b4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000090, 8) (const, 0x83da80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4743b4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4743bc | 37 |
| expr_75 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4743bc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000100, 8), (const, 0xd8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4743cc | 39 |
| expr_79 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000021a, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_80 | StmtNode | assignment | 0x4743cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000098, 8) (const, 0x83da92, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4743cc | 41 |
| expr_83 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4743d4 | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4743d8 | 43 |
| expr_87 | ExprNode | None (ram, 0x474418, 1), (register, 0x101, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4743e0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4743e0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4743e0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4743e0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c2, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4743f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000222, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x4743f0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a0, 8) (const, 0x83daa3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4743f0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4743f4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4743f4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000120, 8), (const, 0xd8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x474414 | 53 |
| expr_107 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000022a, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_108 | StmtNode | return | 0x474414 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x474414 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a8, 8) (const, 0x83dab7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x474414 | 56 |
| expr_113 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x474424 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47431c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x474324 | if ((register, 0x101, 1)) goto (ram, 0x474358, 1) |  | (ram, 0x474358, 1), (register, 0x101, 1) | inferred |
| 2 | 0x47432c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x47432c | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47432c | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47432c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000192, 8), (const, 0x10, 8) | inferred |
| 6 | 0x47433c | (ram, 0x31c210, 8)((unique, 0x100001f2, 8), (unique, 0x23700, 8), (unique, 0x10000070, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100001f2, 8), (unique, 0x23700, 8), ... | inferred |
| 7 | 0x47433c | (unique, 0x10000070, 8) = copy((const, 0x83cda2, 8)) | (unique, 0x10000070, 8) | (const, 0x83cda2, 8) | inferred |
| 8 | 0x47433c | (unique, 0x100001f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x474344 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x474344 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c0, 8), (const, 0xd8, 8) | inferred |
| 11 | 0x474354 | (ram, 0x31c210, 8)((unique, 0x100001fa, 8), (unique, 0x23700, 8), (unique, 0x10000078, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100001fa, 8), (unique, 0x23700, 8), ... | inferred |
| 12 | 0x474354 | (unique, 0x10000078, 8) = copy((const, 0x83cf29, 8)) | (unique, 0x10000078, 8) | (const, 0x83cf29, 8) | inferred |
| 13 | 0x474354 | (unique, 0x100001fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x47435c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 15 | 0x474360 | if ((register, 0x101, 1)) goto (ram, 0x474394, 1) |  | (ram, 0x474394, 1), (register, 0x101, 1) | inferred |
| 16 | 0x474368 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x474368 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x474368 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 19 | 0x474368 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x474378 | (ram, 0x31c210, 8)((unique, 0x10000202, 8), (unique, 0x23700, 8), (unique, 0x10000080, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000202, 8), (unique, 0x23700, 8), ... | inferred |
| 21 | 0x474378 | (unique, 0x10000080, 8) = copy((const, 0x83da57, 8)) | (unique, 0x10000080, 8) | (const, 0x83da57, 8) | inferred |
| 22 | 0x474378 | (unique, 0x10000202, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x474380 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x474380 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e0, 8), (const, 0xd8, 8) | inferred |
| 25 | 0x474390 | (ram, 0x31c210, 8)((unique, 0x1000020a, 8), (unique, 0x23700, 8), (unique, 0x10000088, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000020a, 8), (unique, 0x23700, 8), ... | inferred |
| 26 | 0x474390 | (unique, 0x10000088, 8) = copy((const, 0x83da6c, 8)) | (unique, 0x10000088, 8) | (const, 0x83da6c, 8) | inferred |
| 27 | 0x474390 | (unique, 0x1000020a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x474398 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 29 | 0x47439c | if ((register, 0x101, 1)) goto (ram, 0x4743d0, 1) |  | (ram, 0x4743d0, 1), (register, 0x101, 1) | inferred |
| 30 | 0x4743a4 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4743a4 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4743a4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4743a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4743b4 | (ram, 0x31c210, 8)((unique, 0x10000212, 8), (unique, 0x23700, 8), (unique, 0x10000090, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000212, 8), (unique, 0x23700, 8), ... | inferred |
| 35 | 0x4743b4 | (unique, 0x10000090, 8) = copy((const, 0x83da80, 8)) | (unique, 0x10000090, 8) | (const, 0x83da80, 8) | inferred |
| 36 | 0x4743b4 | (unique, 0x10000212, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x4743bc | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4743bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000100, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000100, 8), (const, 0xd8, 8) | inferred |
| 39 | 0x4743cc | (ram, 0x31c210, 8)((unique, 0x1000021a, 8), (unique, 0x23700, 8), (unique, 0x10000098, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000021a, 8), (unique, 0x23700, 8), ... | inferred |
| 40 | 0x4743cc | (unique, 0x10000098, 8) = copy((const, 0x83da92, 8)) | (unique, 0x10000098, 8) | (const, 0x83da92, 8) | inferred |
| 41 | 0x4743cc | (unique, 0x1000021a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x4743d4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 43 | 0x4743d8 | if ((register, 0x101, 1)) goto (ram, 0x474418, 1) |  | (ram, 0x474418, 1), (register, 0x101, 1) | inferred |
| 44 | 0x4743e0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4743e0 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4743e0 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4743e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c2, 8), (const, 0x10, 8) | inferred |
| 48 | 0x4743f0 | (ram, 0x31c210, 8)((unique, 0x10000222, 8), (unique, 0x23700, 8), (unique, 0x100000a0, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000222, 8), (unique, 0x23700, 8), ... | inferred |
| 49 | 0x4743f0 | (unique, 0x100000a0, 8) = copy((const, 0x83daa3, 8)) | (unique, 0x100000a0, 8) | (const, 0x83daa3, 8) | inferred |
| 50 | 0x4743f0 | (unique, 0x10000222, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x4743f4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4743f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000120, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000120, 8), (const, 0xd8, 8) | inferred |
| 53 | 0x474414 | (ram, 0x31c210, 8)((unique, 0x1000022a, 8), (unique, 0x23700, 8), (unique, 0x100000a8, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000022a, 8), (unique, 0x23700, 8), ... | inferred |
| 54 | 0x474414 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x474414 | (unique, 0x100000a8, 8) = copy((const, 0x83dab7, 8)) | (unique, 0x100000a8, 8) | (const, 0x83dab7, 8) | inferred |
| 56 | 0x474414 | (unique, 0x1000022a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x474424 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x474308\n0x474324"]
    BB1["Block 1\n0x474328\n0x474354"]
    BB2["Block 2\n0x474358\n0x474360"]
    BB3["Block 3\n0x474364\n0x474390"]
    BB4["Block 4\n0x474394\n0x47439c"]
    BB5["Block 5\n0x4743a0\n0x4743cc"]
    BB6["Block 6\n0x4743d0\n0x4743d8"]
    BB7["Block 7\n0x474418\n0x474424"]
    BB8["Block 8\n0x4743dc\n0x474414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474308 | 0x474324 | 0 | 2 |
| 1 | 0x474328 | 0x474354 | 1 | 1 |
| 2 | 0x474358 | 0x474360 | 2 | 2 |
| 3 | 0x474364 | 0x474390 | 1 | 1 |
| 4 | 0x474394 | 0x47439c | 2 | 2 |
| 5 | 0x4743a0 | 0x4743cc | 1 | 1 |
| 6 | 0x4743d0 | 0x4743d8 | 2 | 2 |
| 7 | 0x474418 | 0x474424 | 1 | 0 |
| 8 | 0x4743dc | 0x474414 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x474308\n0x474327"]
    BB1["Block 1\n0x474328\n0x474357"]
    BB2["Block 2\n0x474358\n0x474363"]
    BB3["Block 3\n0x474364\n0x474393"]
    BB4["Block 4\n0x474394\n0x47439f"]
    BB5["Block 5\n0x4743a0\n0x4743cf"]
    BB6["Block 6\n0x4743d0\n0x4743db"]
    BB7["Block 7\n0x4743dc\n0x474417"]
    BB8["Block 8\n0x474418\n0x474427"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474308 | 0x474327 | 8 |
| 1 | 0x474328 | 0x474357 | 12 |
| 2 | 0x474358 | 0x474363 | 3 |
| 3 | 0x474364 | 0x474393 | 12 |
| 4 | 0x474394 | 0x47439f | 3 |
| 5 | 0x4743a0 | 0x4743cf | 12 |
| 6 | 0x4743d0 | 0x4743db | 3 |
| 7 | 0x4743dc | 0x474417 | 15 |
| 8 | 0x474418 | 0x474427 | 4 |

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
| parameter | fValue | float |
| parameter | this | CWidgetButtonAnimatedArcade * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetValue["SetWidgetValue"]
    SetTexture_callee["SetTexture"]
    SetWidgetValue -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetWidgetValue -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetWidgetValue -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetWidgetValue -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetWidgetValue -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetWidgetValue -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetWidgetValue -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetWidgetValue -->|"call"| SetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexture` | `CWidget` | `0x31c210` | `0x47433c` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x474354` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x474378` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x474390` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4743b4` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4743cc` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4743f0` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x474414` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f588` | — | — | INDIRECTION | No | Yes |
| `0x8aab08` | — | — | DATA | No | Yes |
| `0x927020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAnimatedArcade`

```mermaid
classDiagram
    class CWidgetButtonAnimatedArcade {
        CWidgetButtonAnimated super_CWidgetButtonAnimated
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimatedArcade()
        CWidgetButtonAnimatedArcade()
        virtual SetWidgetValue()
        virtual ~CWidgetButtonAnimatedArcade()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926f30`
