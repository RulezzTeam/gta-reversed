# Function: `Update`

> **Qualified Name:** `CWidgetButtonMissionStart::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474e74` |
| **Signature** | `void Update(CWidgetButtonMissionStart * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonMissionStart` |
| **Class** | `CWidgetButtonMissionStart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x474e74` .. `0x474ed7` |

## Function Metadata

**Comment:**

WidgetButtonMissionStart.cpp:20
DWARF DIE: 32a48d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonMissionStart * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474e74
 * Qualified namespace: CWidgetButtonMissionStart
 * Class / struct (namespace): CWidgetButtonMissionStart
 * Signature: void Update(CWidgetButtonMissionStart * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * TYPE: bool | bool
 * TYPE: CWidgetButtonMissionStart * | CWidgetButtonMissionStart
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonMissionStart.cpp:20
   DWARF DIE: 32a48d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonMissionStart * this) */

void __thiscall CWidgetButtonMissionStart::Update(CWidgetButtonMissionStart *this)

{
  bool bVar1;
  
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((CTouchInterface::m_pWidgets[0x19] != (CWidget *)0x0) &&
     (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x19]), bVar1)) {
    CWidget::SetEnabled((CWidget *)this,false);
  }
  if ((CTouchInterface::m_pWidgets[0x42] != (CWidget *)0x0) &&
     (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x42]), bVar1)) {
    CWidget::SetEnabled((CWidget *)this,false);
  }
  CWidgetButton::Update(&this->super_CWidgetButton);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x474e90` | **CBRANCH** | `` | `(ram, 0x474eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x474e98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d20d8, 8)` | Direct function call |
| 3 | `0x474e98` | **INDIRECT** | `(ram, 0x9d20d8, 8)` | `(ram, 0x9d20d8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x474e98` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x474e9c` | **CBRANCH** | `` | `(ram, 0x474eac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x474ea8` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x10000031, 8), (const, 0x0, 1)` | Direct function call |
| 7 | `0x474ea8` | **INDIRECT** | `(ram, 0x9d20d8, 8)` | `(ram, 0x9d20d8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x474ea8` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x474ea8` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x474eac` | **MULTIEQUAL** | `(ram, 0x9d20d8, 8)` | `(ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x474eac` | **MULTIEQUAL** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x474eb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2220, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x474eb0` | **CBRANCH** | `` | `(ram, 0x474ec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x474eb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2220, 8)` | Direct function call |
| 15 | `0x474eb4` | **INDIRECT** | `(ram, 0x9d20d8, 8)` | `(ram, 0x9d20d8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x474eb4` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x474eb8` | **CBRANCH** | `` | `(ram, 0x474ec8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x474ec4` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x10000039, 8), (const, 0x0, 1)` | Direct function call |
| 19 | `0x474ec4` | **INDIRECT** | `(ram, 0x9d20d8, 8)` | `(ram, 0x9d20d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x474ec4` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x474ec4` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x474ec8` | **MULTIEQUAL** | `(ram, 0x9d20d8, 8)` | `(ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x474ec8` | **MULTIEQUAL** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x474ed4` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x10000041, 8)` | Direct function call |
| 25 | `0x474ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x474ed4` | **INDIRECT** | `(ram, 0x9d20d8, 8)` | `(ram, 0x9d20d8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x474ed4` | **COPY** | `(ram, 0x9d20d8, 8)` | `(ram, 0x9d20d8, 8)` | Direct copy/assignment of a value |
| 28 | `0x474ed4` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x474ed4` | **COPY** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8)` | Direct copy/assignment of a value |
| 30 | `0x474ed4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 29 | 34 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 45 | 50 | 5 |
| this | (register, 0x4000, 8) | ? | — | 205 | 207 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonMissionStart * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474e74 | — |
| block_1 | BlockNode | B1 | 0x474e94 | — |
| block_2 | BlockNode | B2 | 0x474ea0 | — |
| block_3 | BlockNode | B3 | 0x474eac | — |
| block_4 | BlockNode | B4 | 0x474eb4 | — |
| block_5 | BlockNode | B5 | 0x474ebc | — |
| block_6 | BlockNode | B6 | 0x474ec8 | — |
| stmt_0 | StmtNode | assignment | 0x474e90 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d20d8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x474e90 | 1 |
| expr_3 | ExprNode | None (ram, 0x474eac, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x474e98 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d20d8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x474e98 | 3 |
| expr_7 | ExprNode | (ram, 0x9d20d8, 8) (ram, 0x9d20d8, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x474e98 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x474e9c | 5 |
| expr_11 | ExprNode | None (ram, 0x474eac, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x474ea8 | 6 |
| expr_13 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x10000031, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x474ea8 | 7 |
| expr_15 | ExprNode | (ram, 0x9d20d8, 8) (ram, 0x9d20d8, 8), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x474ea8 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x474ea8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x474eac | 10 |
| expr_21 | ExprNode | (ram, 0x9d20d8, 8) (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x474eac | 11 |
| expr_23 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x474eb0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2220, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x474eb0 | 13 |
| expr_27 | ExprNode | None (ram, 0x474ec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x474eb4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2220, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x474eb4 | 15 |
| expr_31 | ExprNode | (ram, 0x9d20d8, 8) (ram, 0x9d20d8, 8), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x474eb4 | 16 |
| expr_33 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x474eb8 | 17 |
| expr_35 | ExprNode | None (ram, 0x474ec8, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | call | 0x474ec4 | 18 |
| expr_37 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x10000039, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x474ec4 | 19 |
| expr_39 | ExprNode | (ram, 0x9d20d8, 8) (ram, 0x9d20d8, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x474ec4 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x474ec4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x474ec8 | 22 |
| expr_45 | ExprNode | (ram, 0x9d20d8, 8) (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x474ec8 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8) | — | — |
| stmt_48 | StmtNode | call | 0x474ed4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x10000041, 8) | — | — |
| stmt_50 | StmtNode | return | 0x474ed4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x474ed4 | 26 |
| expr_53 | ExprNode | (ram, 0x9d20d8, 8) (ram, 0x9d20d8, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x474ed4 | 27 |
| expr_55 | ExprNode | (ram, 0x9d20d8, 8) (ram, 0x9d20d8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x474ed4 | 28 |
| expr_57 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x474ed4 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x474ed4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474e90 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d20d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d20d8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x474e90 | if ((unique, 0x31600, 1)) goto (ram, 0x474eac, 1) |  | (ram, 0x474eac, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x474e98 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d20d8, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d20d8, 8) | inferred |
| 3 | 0x474e98 | (ram, 0x9d20d8, 8) = indirect((ram, 0x9d20d8, 8), (const, 0x1d, 4)) | (ram, 0x9d20d8, 8) | (ram, 0x9d20d8, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x474e98 | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x1d, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x1d, 4) | inferred |
| 5 | 0x474e9c | if ((register, 0x4000, 1)) goto (ram, 0x474eac, 1) |  | (ram, 0x474eac, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x474ea8 | (ram, 0x326f40, 8)((unique, 0x10000031, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x10000031, 8), (const, 0x0, 1) | inferred |
| 7 | 0x474ea8 | (ram, 0x9d20d8, 8) = indirect((ram, 0x9d20d8, 8), (const, 0x27, 4)) | (ram, 0x9d20d8, 8) | (ram, 0x9d20d8, 8), (const, 0x27, 4) | inferred |
| 8 | 0x474ea8 | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x27, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x27, 4) | inferred |
| 9 | 0x474ea8 | (unique, 0x10000031, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x474eac | (ram, 0x9d20d8, 8) = phi((ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8)) | (ram, 0x9d20d8, 8) | (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8) | inferred |
| 11 | 0x474eac | (ram, 0x9d2220, 8) = phi((ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8) | inferred |
| 12 | 0x474eb0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2220, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2220, 8), (const, 0x0, 8) | inferred |
| 13 | 0x474eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x474ec8, 1) |  | (ram, 0x474ec8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x474eb4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2220, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2220, 8) | inferred |
| 15 | 0x474eb4 | (ram, 0x9d20d8, 8) = indirect((ram, 0x9d20d8, 8), (const, 0x2d, 4)) | (ram, 0x9d20d8, 8) | (ram, 0x9d20d8, 8), (const, 0x2d, 4) | inferred |
| 16 | 0x474eb4 | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x2d, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x474eb8 | if ((register, 0x4000, 1)) goto (ram, 0x474ec8, 1) |  | (ram, 0x474ec8, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x474ec4 | (ram, 0x326f40, 8)((unique, 0x10000039, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x10000039, 8), (const, 0x0, 1) | inferred |
| 19 | 0x474ec4 | (ram, 0x9d20d8, 8) = indirect((ram, 0x9d20d8, 8), (const, 0x37, 4)) | (ram, 0x9d20d8, 8) | (ram, 0x9d20d8, 8), (const, 0x37, 4) | inferred |
| 20 | 0x474ec4 | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x37, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x37, 4) | inferred |
| 21 | 0x474ec4 | (unique, 0x10000039, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x474ec8 | (ram, 0x9d20d8, 8) = phi((ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8)) | (ram, 0x9d20d8, 8) | (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8), (ram, 0x9d20d8, 8) | inferred |
| 23 | 0x474ec8 | (ram, 0x9d2220, 8) = phi((ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8) | inferred |
| 24 | 0x474ed4 | (ram, 0x3226b0, 8)((unique, 0x10000041, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x10000041, 8) | inferred |
| 25 | 0x474ed4 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x474ed4 | (ram, 0x9d20d8, 8) = indirect((ram, 0x9d20d8, 8), (const, 0x46, 4)) | (ram, 0x9d20d8, 8) | (ram, 0x9d20d8, 8), (const, 0x46, 4) | inferred |
| 27 | 0x474ed4 | (ram, 0x9d20d8, 8) = copy((ram, 0x9d20d8, 8)) | (ram, 0x9d20d8, 8) | (ram, 0x9d20d8, 8) | inferred |
| 28 | 0x474ed4 | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x46, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x46, 4) | inferred |
| 29 | 0x474ed4 | (ram, 0x9d2220, 8) = copy((ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8) | inferred |
| 30 | 0x474ed4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x474e74\n0x474e90"]
    BB1["Block 1\n0x474e94\n0x474e9c"]
    BB2["Block 2\n0x474ea0\n0x474ea8"]
    BB3["Block 3\n0x474eac\n0x474eb0"]
    BB4["Block 4\n0x474eb4\n0x474eb8"]
    BB5["Block 5\n0x474ebc\n0x474ec4"]
    BB6["Block 6\n0x474ec8\n0x474ed4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474e74 | 0x474e90 | 0 | 2 |
| 1 | 0x474e94 | 0x474e9c | 1 | 2 |
| 2 | 0x474ea0 | 0x474ea8 | 1 | 1 |
| 3 | 0x474eac | 0x474eb0 | 3 | 2 |
| 4 | 0x474eb4 | 0x474eb8 | 1 | 2 |
| 5 | 0x474ebc | 0x474ec4 | 1 | 1 |
| 6 | 0x474ec8 | 0x474ed4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x474e74\n0x474e93"]
    BB1["Block 1\n0x474e94\n0x474e9f"]
    BB2["Block 2\n0x474ea0\n0x474eab"]
    BB3["Block 3\n0x474eac\n0x474eb3"]
    BB4["Block 4\n0x474eb4\n0x474ebb"]
    BB5["Block 5\n0x474ebc\n0x474ec7"]
    BB6["Block 6\n0x474ec8\n0x474ed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474e74 | 0x474e93 | 8 |
| 1 | 0x474e94 | 0x474e9f | 3 |
| 2 | 0x474ea0 | 0x474eab | 3 |
| 3 | 0x474eac | 0x474eb3 | 2 |
| 4 | 0x474eb4 | 0x474ebb | 2 |
| 5 | 0x474ebc | 0x474ec7 | 3 |
| 6 | 0x474ec8 | 0x474ed7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonMissionStart * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x3226b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x474e98` | No | Yes | GetEnabled |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x474ea8` | No | Yes | SetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x474eb4` | No | Yes | GetEnabled |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x474ec4` | No | Yes | SetEnabled |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x474ed4` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f638` | — | — | INDIRECTION | No | Yes |
| `0x8aada8` | — | — | DATA | No | Yes |
| `0x927798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonMissionStart::Update | CWidgetButtonMissionStart | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonMissionStart`

```mermaid
classDiagram
    class CWidgetButtonMissionStart {
        CWidgetButton super_CWidgetButton
        CWidgetButtonMissionStart()
        CWidgetButtonMissionStart()
        virtual Update()
        virtual ~CWidgetButtonMissionStart()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927680`
