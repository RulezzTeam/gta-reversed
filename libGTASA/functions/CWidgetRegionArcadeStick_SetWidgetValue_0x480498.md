# Function: `SetWidgetValue`

> **Qualified Name:** `CWidgetRegionArcadeStick::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480498` |
| **Signature** | `void SetWidgetValue(CWidgetRegionArcadeStick * this, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionArcadeStick` |
| **Class** | `CWidgetRegionArcadeStick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x480498` .. `0x480557` |

## Function Metadata

**Comment:**

WidgetRegionArcadeStick.cpp:79
DWARF DIE: 3bc3f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetValue(CWidgetRegionArcadeStick * this, float fValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480498
 * Qualified namespace: CWidgetRegionArcadeStick
 * Class / struct (namespace): CWidgetRegionArcadeStick
 * Signature: void SetWidgetValue(CWidgetRegionArcadeStick * this, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: float | float
 * TYPE: CWidgetRegionArcadeStick * | CWidgetRegionArcadeStick
 */

/* WARNING: Struct "CWidgetRegionArcadeStick": ignoring overlapping field "m_nCellX" */
/* WidgetRegionArcadeStick.cpp:79
   DWARF DIE: 3bc3f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetValue(CWidgetRegionArcadeStick * this, float fValue) */

void __thiscall
CWidgetRegionArcadeStick::SetWidgetValue(CWidgetRegionArcadeStick *this,float fValue)

{
  if (fValue == 0.0) {
    CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetRegion).super_CWidget.m_Sprite,
                        "ArcadeJoystick_Knob",true);
  }
  if (fValue == 1.0) {
    CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetRegion).super_CWidget.m_Sprite,
                        "ArcadeJoystick_Knob_orange",true);
  }
  if (fValue == 2.0) {
    CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetRegion).super_CWidget.m_Sprite,
                        "ArcadeJoystick_Knob_Teal",true);
  }
  if (fValue == 3.0) {
    CWidget::SetTexture((CWidget *)this,&(this->super_CWidgetRegion).super_CWidget.m_Sprite,
                        "ArcadeJoystick_Knob_white",true);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4804ac` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1 | `0x4804b4` | **CBRANCH** | `` | `(ram, 0x4804d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4804bc` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4804bc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4804bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4804cc` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000010e, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 6 | `0x4804cc` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x83cddf, 8)` | Direct copy/assignment of a value |
| 7 | `0x4804cc` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x4804d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 9 | `0x4804d8` | **CBRANCH** | `` | `(ram, 0x4804f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4804e0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4804e0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4804e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4804f0` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000116, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 14 | `0x4804f0` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x83e278, 8)` | Direct copy/assignment of a value |
| 15 | `0x4804f0` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x4804f8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point equality comparison |
| 17 | `0x4804fc` | **CBRANCH** | `` | `(ram, 0x480518, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 18 | `0x480504` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x480504` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x480504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x480514` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000011e, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 22 | `0x480514` | **COPY** | `(unique, 0x1000005c, 8)` | `(const, 0x83e293, 8)` | Direct copy/assignment of a value |
| 23 | `0x480514` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x48051c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point equality comparison |
| 25 | `0x480520` | **CBRANCH** | `` | `(ram, 0x480548, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 26 | `0x480524` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x480524` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x480524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x480544` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000126, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 30 | `0x480544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x480544` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x83e2ac, 8)` | Direct copy/assignment of a value |
| 32 | `0x480544` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x480554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| fValue | (register, 0x5000, 4) | ? | — | 403 | 419 | 16 |
| this | (register, 0x4000, 8) | ? | — | 470 | 495 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue | float | 1 |
| this | CWidgetRegionArcadeStick * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480498 | — |
| block_1 | BlockNode | B1 | 0x4804b8 | — |
| block_2 | BlockNode | B2 | 0x4804d0 | — |
| block_3 | BlockNode | B3 | 0x4804dc | — |
| block_4 | BlockNode | B4 | 0x4804f4 | — |
| block_5 | BlockNode | B5 | 0x480500 | — |
| block_6 | BlockNode | B6 | 0x480518 | — |
| block_7 | BlockNode | B7 | 0x480548 | — |
| block_8 | BlockNode | B8 | 0x480524 | — |
| stmt_0 | StmtNode | assignment | 0x4804ac | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4804b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4804d0, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4804bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4804bc | 3 |
| expr_7 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4804bc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ad, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4804cc | 5 |
| expr_11 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000010e, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_12 | StmtNode | assignment | 0x4804cc | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (const, 0x83cddf, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4804cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4804d4 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4804d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4804f4, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4804e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4804e0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4804e0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bd, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4804f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000116, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_28 | StmtNode | assignment | 0x4804f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (const, 0x83e278, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4804f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4804f8 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4804fc | 17 |
| expr_35 | ExprNode | None (ram, 0x480518, 1), (register, 0x101, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x480504 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x480504 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x480504 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cd, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | call | 0x480514 | 21 |
| expr_43 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000011e, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_44 | StmtNode | assignment | 0x480514 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (const, 0x83e293, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x480514 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48051c | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x480520 | 25 |
| expr_51 | ExprNode | None (ram, 0x480548, 1), (register, 0x101, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x480524 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x480524 | 27 |
| expr_55 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x480524 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dd, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | call | 0x480544 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000126, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_60 | StmtNode | return | 0x480544 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x480544 | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (const, 0x83e2ac, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x480544 | 32 |
| expr_65 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x480554 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4804ac | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4804b4 | if ((register, 0x101, 1)) goto (ram, 0x4804d0, 1) |  | (ram, 0x4804d0, 1), (register, 0x101, 1) | inferred |
| 2 | 0x4804bc | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4804bc | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4804bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ad, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4804cc | (ram, 0x31c210, 8)((unique, 0x1000010e, 8), (unique, 0x23700, 8), (unique, 0x1000004c, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000010e, 8), (unique, 0x23700, 8), ... | inferred |
| 6 | 0x4804cc | (unique, 0x1000004c, 8) = copy((const, 0x83cddf, 8)) | (unique, 0x1000004c, 8) | (const, 0x83cddf, 8) | inferred |
| 7 | 0x4804cc | (unique, 0x1000010e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x4804d4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 9 | 0x4804d8 | if ((register, 0x101, 1)) goto (ram, 0x4804f4, 1) |  | (ram, 0x4804f4, 1), (register, 0x101, 1) | inferred |
| 10 | 0x4804e0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4804e0 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4804e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bd, 8), (const, 0x10, 8) | inferred |
| 13 | 0x4804f0 | (ram, 0x31c210, 8)((unique, 0x10000116, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000116, 8), (unique, 0x23700, 8), ... | inferred |
| 14 | 0x4804f0 | (unique, 0x10000054, 8) = copy((const, 0x83e278, 8)) | (unique, 0x10000054, 8) | (const, 0x83e278, 8) | inferred |
| 15 | 0x4804f0 | (unique, 0x10000116, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x4804f8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 17 | 0x4804fc | if ((register, 0x101, 1)) goto (ram, 0x480518, 1) |  | (ram, 0x480518, 1), (register, 0x101, 1) | inferred |
| 18 | 0x480504 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x480504 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x480504 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cd, 8), (const, 0x10, 8) | inferred |
| 21 | 0x480514 | (ram, 0x31c210, 8)((unique, 0x1000011e, 8), (unique, 0x23700, 8), (unique, 0x1000005c, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000011e, 8), (unique, 0x23700, 8), ... | inferred |
| 22 | 0x480514 | (unique, 0x1000005c, 8) = copy((const, 0x83e293, 8)) | (unique, 0x1000005c, 8) | (const, 0x83e293, 8) | inferred |
| 23 | 0x480514 | (unique, 0x1000011e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x48051c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 25 | 0x480520 | if ((register, 0x101, 1)) goto (ram, 0x480548, 1) |  | (ram, 0x480548, 1), (register, 0x101, 1) | inferred |
| 26 | 0x480524 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x480524 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x480524 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dd, 8), (const, 0x10, 8) | inferred |
| 29 | 0x480544 | (ram, 0x31c210, 8)((unique, 0x10000126, 8), (unique, 0x23700, 8), (unique, 0x10000064, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000126, 8), (unique, 0x23700, 8), ... | inferred |
| 30 | 0x480544 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x480544 | (unique, 0x10000064, 8) = copy((const, 0x83e2ac, 8)) | (unique, 0x10000064, 8) | (const, 0x83e2ac, 8) | inferred |
| 32 | 0x480544 | (unique, 0x10000126, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x480554 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x480498\n0x4804b4"]
    BB1["Block 1\n0x4804b8\n0x4804cc"]
    BB2["Block 2\n0x4804d0\n0x4804d8"]
    BB3["Block 3\n0x4804dc\n0x4804f0"]
    BB4["Block 4\n0x4804f4\n0x4804fc"]
    BB5["Block 5\n0x480500\n0x480514"]
    BB6["Block 6\n0x480518\n0x480520"]
    BB7["Block 7\n0x480548\n0x480554"]
    BB8["Block 8\n0x480524\n0x480544"]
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
| 0 | 0x480498 | 0x4804b4 | 0 | 2 |
| 1 | 0x4804b8 | 0x4804cc | 1 | 1 |
| 2 | 0x4804d0 | 0x4804d8 | 2 | 2 |
| 3 | 0x4804dc | 0x4804f0 | 1 | 1 |
| 4 | 0x4804f4 | 0x4804fc | 2 | 2 |
| 5 | 0x480500 | 0x480514 | 1 | 1 |
| 6 | 0x480518 | 0x480520 | 2 | 2 |
| 7 | 0x480548 | 0x480554 | 1 | 0 |
| 8 | 0x480524 | 0x480544 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x480498\n0x4804b7"]
    BB1["Block 1\n0x4804b8\n0x4804cf"]
    BB2["Block 2\n0x4804d0\n0x4804db"]
    BB3["Block 3\n0x4804dc\n0x4804f3"]
    BB4["Block 4\n0x4804f4\n0x4804ff"]
    BB5["Block 5\n0x480500\n0x480517"]
    BB6["Block 6\n0x480518\n0x480523"]
    BB7["Block 7\n0x480524\n0x480547"]
    BB8["Block 8\n0x480548\n0x480557"]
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
| 0 | 0x480498 | 0x4804b7 | 8 |
| 1 | 0x4804b8 | 0x4804cf | 6 |
| 2 | 0x4804d0 | 0x4804db | 3 |
| 3 | 0x4804dc | 0x4804f3 | 6 |
| 4 | 0x4804f4 | 0x4804ff | 3 |
| 5 | 0x480500 | 0x480517 | 6 |
| 6 | 0x480518 | 0x480523 | 3 |
| 7 | 0x480524 | 0x480547 | 9 |
| 8 | 0x480548 | 0x480557 | 4 |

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
| parameter | this | CWidgetRegionArcadeStick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4804cc` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4804f0` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x480514` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x480544` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fca8` | — | — | INDIRECTION | No | Yes |
| `0x8ac970` | — | — | DATA | No | Yes |
| `0x929a38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionArcadeStick::SetWidgetValue | CWidgetRegionArcadeStick | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionArcadeStick`

```mermaid
classDiagram
    class CWidgetRegionArcadeStick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionArcadeStick()
        CWidgetRegionArcadeStick()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929948`
