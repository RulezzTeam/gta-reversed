# Function: `CWidgetHorseResults`

> **Qualified Name:** `CWidgetHorseResults::CWidgetHorseResults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4781fc` |
| **Signature** | `void CWidgetHorseResults(CWidgetHorseResults * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHorseResults` |
| **Class** | `CWidgetHorseResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x4781fc` .. `0x4782b3` |

## Function Metadata

**Comment:**

WidgetHorseResults.cpp:17
DWARF DIE: 373ef8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetHorseResults(CWidgetHorseResults * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4781fc
 * Qualified namespace: CWidgetHorseResults
 * Class / struct (namespace): CWidgetHorseResults
 * Signature: void CWidgetHorseResults(CWidgetHorseResults * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: CWidgetHorseResults * | CWidgetHorseResults
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetHorseResults": ignoring overlapping field "m_DataCell" */
/* WidgetHorseResults.cpp:17
   DWARF DIE: 373ef8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetHorseResults(CWidgetHorseResults * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetHorseResults::CWidgetHorseResults
          (CWidgetHorseResults *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,0x14,HID_MAPPING_UNKNOWN);
                    /* Begin: inline void SDataCell(SDataCell * this) */
  (this->super_CWidget).field_0xa4 = 0;
  this->field_0x124 = 0;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_00928a38;
  *(undefined8 *)&this->field_0x1a9 = 0;
  *(undefined8 *)&this->field_0x1a4 = 0;
  this->field_0x230 = 0;
  *(undefined8 *)&this->field_0x2b5 = 0;
  *(undefined8 *)&this->field_0x2b0 = 0;
  this->field_0x33c = 0;
  *(undefined8 *)&this->field_0x3bc = 0;
  *(undefined8 *)&this->field_0x3c1 = 0;
  this->field_0x448 = 0;
  *(undefined8 *)&this->field_0x4c8 = 0;
  *(undefined8 *)&this->field_0x4cd = 0;
  this->field_0x554 = 0;
  *(undefined8 *)&this->field_0x5d9 = 0;
  *(undefined8 *)&this->field_0x5d4 = 0;
  this->field_0x660 = 0;
  *(undefined8 *)&this->field_0x6e0 = 0;
  *(undefined8 *)&this->field_0x6e5 = 0;
  this->field_0x76c = 0;
  *(undefined8 *)&this->field_0x7ec = 0;
  *(undefined4 *)&this->field_0x7f4 = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478214` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x100000e1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x478214` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x478220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x478224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x478224` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x478224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000019, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x478228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x478228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x478230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000e9, 8)` | Store value to memory address |
| 9 | `0x478230` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x928a38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x478230` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x478230` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x478230` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 13 | `0x478234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x478238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x478238` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x47823c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2b5, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x478240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x478240` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x478244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3bc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x478248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x478248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47824c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x47824c` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x478250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c1, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x478254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x478254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x478254` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 28 | `0x478258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x478258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47825c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x47825c` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x478260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4cd, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x478264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x478264` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x478268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5d4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47826c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x47826c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x478270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x478270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4c8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x478270` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 41 | `0x478274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x478274` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x478278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5d9, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x47827c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x47827c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x478280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x478280` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x478284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6e5, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x478288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x478288` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x47828c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7ec, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x478290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x478290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x478294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x478294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6e0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x478294` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 57 | `0x478298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x478298` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x47829c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x47829c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x76c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4782a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x4782a0` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x4782a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x4782a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7f4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4782a4` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 66 | `0x4782b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 218 | 244 | 26 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHorseResults * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 26

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4781fc | — |
| stmt_0 | StmtNode | call | 0x478214 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x100000e1, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x478214 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x478220 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_6 | StmtNode | store | 0x478224 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x478224 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x478224 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000019, 8), (const, 0xa4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x478228 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x478228 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_16 | StmtNode | store | 0x478230 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x478230 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x928a38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x478230 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x478230 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x478230 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000009, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x478234 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a9, 8) | — | — |
| stmt_28 | StmtNode | store | 0x478238 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x478238 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47823c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2b5, 8) | — | — |
| stmt_34 | StmtNode | store | 0x478240 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x478240 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x478244 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3bc, 8) | — | — |
| stmt_40 | StmtNode | store | 0x478248 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x478248 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_44 | StmtNode | store | 0x47824c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47824c | 23 |
| expr_47 | ExprNode | (unique, 0x10000101, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x478250 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x478254 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x478254 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x478254 | 27 |
| expr_55 | ExprNode | (unique, 0x10000109, 8) (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | store | 0x478258 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x478258 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x47825c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47825c | 31 |
| expr_63 | ExprNode | (unique, 0x10000111, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x478260 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4cd, 8) | — | — |
| stmt_66 | StmtNode | store | 0x478264 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x478264 | 34 |
| expr_69 | ExprNode | (unique, 0x10000119, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x478268 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5d4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x47826c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x47826c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x448, 8) | — | — |
| stmt_76 | StmtNode | store | 0x478270 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x478270 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4c8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x478270 | 40 |
| expr_81 | ExprNode | (unique, 0x10000121, 8) (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | store | 0x478274 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x478274 | 42 |
| expr_85 | ExprNode | (unique, 0x10000129, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x478278 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5d9, 8) | — | — |
| stmt_88 | StmtNode | store | 0x47827c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x47827c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x554, 8) | — | — |
| stmt_92 | StmtNode | store | 0x478280 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x478280 | 47 |
| expr_95 | ExprNode | (unique, 0x10000131, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x478284 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6e5, 8) | — | — |
| stmt_98 | StmtNode | store | 0x478288 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x478288 | 50 |
| expr_101 | ExprNode | (unique, 0x10000139, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x47828c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7ec, 8) | — | — |
| stmt_104 | StmtNode | store | 0x478290 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x478290 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_108 | StmtNode | store | 0x478294 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x478294 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x478294 | 56 |
| expr_113 | ExprNode | (unique, 0x10000141, 8) (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | store | 0x478298 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x478298 | 58 |
| expr_117 | ExprNode | (unique, 0x10000149, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | store | 0x47829c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x47829c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x76c, 8) | — | — |
| stmt_122 | StmtNode | store | 0x4782a0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4782a0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000151, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4782a4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4782a4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7f4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4782a4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000159, 8) (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x4782b0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478214 | (ram, 0x31a2f0, 8)((unique, 0x100000e1, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x14, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x100000e1, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x478214 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x478220 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 3 | 0x478224 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x478224 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x478224 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000019, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000019, 8), (const, 0xa4, 8) | inferred |
| 6 | 0x478228 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x478228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 8 | 0x478230 | *((unique, 0x100000d9, 8)) = (unique, 0x100000e9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000e9, 8) | exact |
| 9 | 0x478230 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x928a38, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x928a38, 8) | inferred |
| 10 | 0x478230 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x478230 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 12 | 0x478230 | (unique, 0x100000e9, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000009, 8) | inferred |
| 13 | 0x478234 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a9, 8) | inferred |
| 14 | 0x478238 | *((unique, 0x100000f1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 8) | exact |
| 15 | 0x478238 | (unique, 0x100000f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x47823c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b5, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2b5, 8) | inferred |
| 17 | 0x478240 | *((unique, 0x100000f9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 8) | exact |
| 18 | 0x478240 | (unique, 0x100000f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f9, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x478244 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3bc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3bc, 8) | inferred |
| 20 | 0x478248 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x478248 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 22 | 0x47824c | *((unique, 0x10000101, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8) | exact |
| 23 | 0x47824c | (unique, 0x10000101, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000101, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x478250 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c1, 8) | inferred |
| 25 | 0x478254 | *((unique, 0x10000109, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 8) | exact |
| 26 | 0x478254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 27 | 0x478254 | (unique, 0x10000109, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000109, 8) | (unique, 0xc200, 8) | inferred |
| 28 | 0x478258 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x478258 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33c, 8) | inferred |
| 30 | 0x47825c | *((unique, 0x10000111, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 8) | exact |
| 31 | 0x47825c | (unique, 0x10000111, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000111, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x478260 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4cd, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4cd, 8) | inferred |
| 33 | 0x478264 | *((unique, 0x10000119, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 8) | exact |
| 34 | 0x478264 | (unique, 0x10000119, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000119, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x478268 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5d4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5d4, 8) | inferred |
| 36 | 0x47826c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x47826c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 38 | 0x478270 | *((unique, 0x10000121, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 8) | exact |
| 39 | 0x478270 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4c8, 8) | inferred |
| 40 | 0x478270 | (unique, 0x10000121, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000121, 8) | (unique, 0xc200, 8) | inferred |
| 41 | 0x478274 | *((unique, 0x10000129, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 8) | exact |
| 42 | 0x478274 | (unique, 0x10000129, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000129, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x478278 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5d9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5d9, 8) | inferred |
| 44 | 0x47827c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x47827c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x554, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x554, 8) | inferred |
| 46 | 0x478280 | *((unique, 0x10000131, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 8) | exact |
| 47 | 0x478280 | (unique, 0x10000131, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000131, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x478284 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e5, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6e5, 8) | inferred |
| 49 | 0x478288 | *((unique, 0x10000139, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 8) | exact |
| 50 | 0x478288 | (unique, 0x10000139, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000139, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x47828c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7ec, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7ec, 8) | inferred |
| 52 | 0x478290 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 53 | 0x478290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 54 | 0x478294 | *((unique, 0x10000141, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 8) | exact |
| 55 | 0x478294 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6e0, 8) | inferred |
| 56 | 0x478294 | (unique, 0x10000141, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000141, 8) | (unique, 0xc200, 8) | inferred |
| 57 | 0x478298 | *((unique, 0x10000149, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 8) | exact |
| 58 | 0x478298 | (unique, 0x10000149, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000149, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x47829c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 60 | 0x47829c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x76c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x76c, 8) | inferred |
| 61 | 0x4782a0 | *((unique, 0x10000151, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 8) | exact |
| 62 | 0x4782a0 | (unique, 0x10000151, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000151, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x4782a4 | *((unique, 0x10000159, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 4) | exact |
| 64 | 0x4782a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7f4, 8) | inferred |
| 65 | 0x4782a4 | (unique, 0x10000159, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000159, 8) | (unique, 0xc000, 8) | inferred |
| 66 | 0x4782b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4781fc\n0x4782b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4781fc | 0x4782b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4781fc\n0x4782b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4781fc | 0x4782b3 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHorseResults * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetHorseResults["CWidgetHorseResults"]
    CWidgetHorseResults_caller["CWidgetHorseResults"]
    CWidgetHorseResults_caller --> CWidgetHorseResults
    CWidget_callee["CWidget"]
    CWidgetHorseResults -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetHorseResults` | `CWidgetHorseResults` | `0x323ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x478214` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943028` | — | — | DATA | No | Yes |
| `0x323efc` | CWidgetHorseResults::CWidgetHorseResults | CWidgetHorseResults | COMPUTED_CALL | Yes | Yes |
| `0x86f908` | — | — | INDIRECTION | No | Yes |
| `0x8ab8d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetHorseResults::CWidgetHorseResults | CWidgetHorseResults | WRITE | Yes | Yes |

## Class Context: `CWidgetHorseResults`

```mermaid
classDiagram
    class CWidgetHorseResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetHorseResults()
        CWidgetHorseResults()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928a28`
