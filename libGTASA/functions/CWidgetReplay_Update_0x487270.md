# Function: `Update`

> **Qualified Name:** `CWidgetReplay::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487270` |
| **Signature** | `void Update(CWidgetReplay * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetReplay` |
| **Class** | `CWidgetReplay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x487270` .. `0x4872ff` |

## Function Metadata

**Comment:**

WidgetReplay.cpp:29
DWARF DIE: 41ac4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetReplay * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487270
 * Qualified namespace: CWidgetReplay
 * Class / struct (namespace): CWidgetReplay
 * Signature: void Update(CWidgetReplay * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: CWidgetReplay * | CWidgetReplay
 */

/* WidgetReplay.cpp:29
   DWARF DIE: 41ac4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetReplay * this) */

void __thiscall CWidgetReplay::Update(CWidgetReplay *this)

{
  CWidget::Update(&this->super_CWidget);
  CWidget::ManageAlpha(&this->super_CWidget);
  if ((CTimer::m_CodePause != false || CTimer::m_UserPause != false) &&
     (this->waitingForSave != false)) {
    CTimer::EndUserPause();
    this->waitingForSave = false;
  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((MobileSettings::settings[0x24].value != 0) && (this->displayingRecordingTexture != false)) {
    CWidget::SetTexture(&this->super_CWidget,&(this->super_CWidget).m_Sprite,"circle",true);
    this->screenRecordingTouched = false;
    this->displayingRecordingTexture = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487280` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 1 | `0x487280` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x487280` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x487280` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x487280` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x487288` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x10000085, 8)` | Direct function call |
| 6 | `0x487288` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x487288` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x487288` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x487288` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4872ac` | **CBRANCH** | `` | `(ram, 0x4872c0, 1), (unique, 0x10000027, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4872ac` | **INT_NOTEQUAL** | `(unique, 0x10000025, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x4872ac` | **INT_NOTEQUAL** | `(unique, 0x10000026, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x4872ac` | **BOOL_OR** | `(unique, 0x10000027, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000026, 1)` | Boolean OR |
| 14 | `0x4872b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x4872b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4872b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x4872b4` | **CBRANCH** | `` | `(ram, 0x4872c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4872b8` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 19 | `0x4872b8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4872b8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4872b8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4872bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x4872bc` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4872bc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4872bc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4872bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4872c0` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4872c0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4872c0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4872cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bf0e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x4872cc` | **CBRANCH** | `` | `(ram, 0x4872f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4872d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x4872d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4872d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x4872d4` | **CBRANCH** | `` | `(ram, 0x4872f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4872dc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4872dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4872ec` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000008d, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 39 | `0x4872ec` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4872ec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4872ec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4872ec` | **COPY** | `(unique, 0x1000002d, 8)` | `(const, 0x83d9c6, 8)` | Direct copy/assignment of a value |
| 43 | `0x4872ec` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4872f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x4872f0` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4872f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4872f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4872f0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4872f0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4872f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x4872f4` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4872f4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4872f4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4872fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x4872fc` | **COPY** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4)` | Direct copy/assignment of a value |
| 56 | `0x4872fc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 57 | `0x4872fc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 254 | 266 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetReplay * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487270 | — |
| block_1 | BlockNode | B1 | 0x4872b0 | — |
| block_2 | BlockNode | B2 | 0x4872b8 | — |
| block_3 | BlockNode | B3 | 0x4872c0 | — |
| block_4 | BlockNode | B4 | 0x4872d0 | — |
| block_5 | BlockNode | B5 | 0x4872d8 | — |
| block_6 | BlockNode | B6 | 0x4872f4 | — |
| stmt_0 | StmtNode | call | 0x487280 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487280 | 1 |
| expr_3 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x487280 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x487280 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x487280 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x487288 | 5 |
| expr_11 | ExprNode | None (ram, 0x327060, 8), (unique, 0x10000085, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x487288 | 6 |
| expr_13 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x487288 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x487288 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x487288 | 9 |
| expr_19 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4872ac | 10 |
| expr_21 | ExprNode | None (ram, 0x4872c0, 1), (unique, 0x10000027, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4872ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4872ac | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4872ac | 13 |
| expr_27 | ExprNode | (unique, 0x10000027, 1) (unique, 0x10000025, 1), (unique, 0x10000026, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4872b0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4872b0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4872b4 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4872b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4872c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4872b8 | 18 |
| expr_37 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4872b8 | 19 |
| expr_39 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4872b8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4872b8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | store | 0x4872bc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4872bc | 23 |
| expr_47 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4872bc | 24 |
| expr_49 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4872bc | 25 |
| expr_51 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4872bc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4872c0 | 27 |
| expr_55 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4872c0 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4872c0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4872cc | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bf0e8, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4872cc | 31 |
| expr_63 | ExprNode | None (ram, 0x4872f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4872d0 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4872d0 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4872d4 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4872d4 | 35 |
| expr_71 | ExprNode | None (ram, 0x4872f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4872dc | 36 |
| expr_73 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4872dc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004d, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | call | 0x4872ec | 38 |
| expr_77 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000008d, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_78 | StmtNode | assignment | 0x4872ec | 39 |
| expr_79 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4872ec | 40 |
| expr_81 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4872ec | 41 |
| expr_83 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4872ec | 42 |
| expr_85 | ExprNode | (unique, 0x1000002d, 8) (const, 0x83d9c6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4872ec | 43 |
| expr_87 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x4872f0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4872f0 | 45 |
| expr_91 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4872f0 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4872f0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x56, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4872f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0xb3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4872f0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4872f0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4872f4 | 51 |
| expr_103 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4872f4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4872f4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_108 | StmtNode | return | 0x4872fc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4872fc | 55 |
| expr_111 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4872fc | 56 |
| expr_113 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4872fc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487280 | (ram, 0x31d930, 8)((unique, 0x1000007d, 8)) |  | (ram, 0x31d930, 8), (unique, 0x1000007d, 8) | inferred |
| 1 | 0x487280 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x12, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x12, 4) | inferred |
| 2 | 0x487280 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12, 4) | inferred |
| 3 | 0x487280 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12, 4) | inferred |
| 4 | 0x487280 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x487288 | (ram, 0x327060, 8)((unique, 0x10000085, 8)) |  | (ram, 0x327060, 8), (unique, 0x10000085, 8) | inferred |
| 6 | 0x487288 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x15, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x15, 4) | inferred |
| 7 | 0x487288 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x15, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x15, 4) | inferred |
| 8 | 0x487288 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x15, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x15, 4) | inferred |
| 9 | 0x487288 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x4872ac | if ((unique, 0x10000027, 1)) goto (ram, 0x4872c0, 1) |  | (ram, 0x4872c0, 1), (unique, 0x10000027, 1) | inferred |
| 11 | 0x4872ac | (unique, 0x10000025, 1) = int_notequal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x10000025, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4872ac | (unique, 0x10000026, 1) = int_notequal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x10000026, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 13 | 0x4872ac | (unique, 0x10000027, 1) = bool_or((unique, 0x10000025, 1), (unique, 0x10000026, 1)) | (unique, 0x10000027, 1) | (unique, 0x10000025, 1), (unique, 0x10000026, 1) | inferred |
| 14 | 0x4872b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x4872b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb2, 8) | inferred |
| 16 | 0x4872b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x4872b4 | if ((unique, 0x31500, 1)) goto (ram, 0x4872c0, 1) |  | (ram, 0x4872c0, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4872b8 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 19 | 0x4872b8 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x2e, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x2e, 4) | inferred |
| 20 | 0x4872b8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2e, 4) | inferred |
| 21 | 0x4872b8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2e, 4) | inferred |
| 22 | 0x4872bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 23 | 0x4872bc | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x32, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x32, 4) | inferred |
| 24 | 0x4872bc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x32, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x32, 4) | inferred |
| 25 | 0x4872bc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x32, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x32, 4) | inferred |
| 26 | 0x4872bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb2, 8) | inferred |
| 27 | 0x4872c0 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 28 | 0x4872c0 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 29 | 0x4872c0 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 30 | 0x4872cc | (unique, 0x31500, 1) = int_notequal((ram, 0x9bf0e8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bf0e8, 4), (const, 0x0, 4) | inferred |
| 31 | 0x4872cc | if ((unique, 0x31500, 1)) goto (ram, 0x4872f4, 1) |  | (ram, 0x4872f4, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x4872d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x4872d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 34 | 0x4872d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x4872d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4872f4, 1) |  | (ram, 0x4872f4, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4872dc | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4872dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004d, 8), (const, 0x10, 8) | inferred |
| 38 | 0x4872ec | (ram, 0x31c210, 8)((unique, 0x1000008d, 8), (unique, 0x23700, 8), (unique, 0x1000002d, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000008d, 8), (unique, 0x23700, 8), ... | inferred |
| 39 | 0x4872ec | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x52, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x52, 4) | inferred |
| 40 | 0x4872ec | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x52, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x52, 4) | inferred |
| 41 | 0x4872ec | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x52, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x52, 4) | inferred |
| 42 | 0x4872ec | (unique, 0x1000002d, 8) = copy((const, 0x83d9c6, 8)) | (unique, 0x1000002d, 8) | (const, 0x83d9c6, 8) | inferred |
| 43 | 0x4872ec | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x4872f0 | *((unique, 0x1000006d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 1) | exact |
| 45 | 0x4872f0 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x56, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x56, 4) | inferred |
| 46 | 0x4872f0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56, 4) | inferred |
| 47 | 0x4872f0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x56, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x56, 4) | inferred |
| 48 | 0x4872f0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb3, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0xb3, 8) | inferred |
| 49 | 0x4872f0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 50 | 0x4872f0 | *((unique, 0x10000075, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 1) | exact |
| 51 | 0x4872f4 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 52 | 0x4872f4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 53 | 0x4872f4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 54 | 0x4872fc | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x4872fc | (ram, 0x9bf0e8, 4) = copy((ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4) | inferred |
| 56 | 0x4872fc | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 57 | 0x4872fc | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x487270\n0x4872ac"]
    BB1["Block 1\n0x4872b0\n0x4872b4"]
    BB2["Block 2\n0x4872b8\n0x4872bc"]
    BB3["Block 3\n0x4872c0\n0x4872cc"]
    BB4["Block 4\n0x4872d0\n0x4872d4"]
    BB5["Block 5\n0x4872d8\n0x4872f0"]
    BB6["Block 6\n0x4872f4\n0x4872fc"]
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
| 0 | 0x487270 | 0x4872ac | 0 | 2 |
| 1 | 0x4872b0 | 0x4872b4 | 1 | 2 |
| 2 | 0x4872b8 | 0x4872bc | 1 | 1 |
| 3 | 0x4872c0 | 0x4872cc | 3 | 2 |
| 4 | 0x4872d0 | 0x4872d4 | 1 | 2 |
| 5 | 0x4872d8 | 0x4872f0 | 1 | 1 |
| 6 | 0x4872f4 | 0x4872fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x487270\n0x4872af"]
    BB1["Block 1\n0x4872b0\n0x4872b7"]
    BB2["Block 2\n0x4872b8\n0x4872bf"]
    BB3["Block 3\n0x4872c0\n0x4872cf"]
    BB4["Block 4\n0x4872d0\n0x4872d7"]
    BB5["Block 5\n0x4872d8\n0x4872f3"]
    BB6["Block 6\n0x4872f4\n0x4872ff"]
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
| 0 | 0x487270 | 0x4872af | 16 |
| 1 | 0x4872b0 | 0x4872b7 | 2 |
| 2 | 0x4872b8 | 0x4872bf | 2 |
| 3 | 0x4872c0 | 0x4872cf | 4 |
| 4 | 0x4872d0 | 0x4872d7 | 2 |
| 5 | 0x4872d8 | 0x4872f3 | 7 |
| 6 | 0x4872f4 | 0x4872ff | 3 |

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
| parameter | this | CWidgetReplay * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| global_write | addr: (unique, 0x1000006d, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
    EndUserPause_callee["EndUserPause"]
    Update -->|"call"| EndUserPause_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x487280` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x487288` | No | Yes | ManageAlpha |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4872b8` | No | Yes | EndUserPause |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4872ec` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700d8` | — | — | INDIRECTION | No | Yes |
| `0x8ada78` | — | — | DATA | No | Yes |
| `0x92af30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetReplay::Update | CWidgetReplay | WRITE | Yes | Yes |

## Class Context: `CWidgetReplay`

```mermaid
classDiagram
    class CWidgetReplay {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetReplay()
        CWidgetReplay()
        virtual Update()
        ForceStopRecording()
        virtual OnReleasedTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ae18`
