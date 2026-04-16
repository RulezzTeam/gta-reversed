# Function: `CWidgetRaceResults`

> **Qualified Name:** `CWidgetRaceResults::CWidgetRaceResults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47edbc` |
| **Signature** | `void CWidgetRaceResults(CWidgetRaceResults * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRaceResults` |
| **Class** | `CWidgetRaceResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x47edbc` .. `0x47ee53` |

## Function Metadata

**Comment:**

WidgetRaceResults.cpp:16
DWARF DIE: 3ac0a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRaceResults(CWidgetRaceResults * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47edbc
 * Qualified namespace: CWidgetRaceResults
 * Class / struct (namespace): CWidgetRaceResults
 * Signature: void CWidgetRaceResults(CWidgetRaceResults * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: CWidgetRaceResults * | CWidgetRaceResults
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetRaceResults": ignoring overlapping field "m_DataCell" */
/* WidgetRaceResults.cpp:16
   DWARF DIE: 3ac0a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRaceResults(CWidgetRaceResults * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRaceResults::CWidgetRaceResults
          (CWidgetRaceResults *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,4,HID_MAPPING_UNKNOWN);
                    /* Begin: inline void SDataCell(SDataCell * this) */
  (this->super_CWidget).field_0xa4 = 0;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_009294b8;
  this->field_0x124 = 0;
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
  *(undefined8 *)&this->field_0x5dc = 0x46545700000000;
  *(undefined8 *)&this->field_0x5d4 = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47edd4` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x100000c1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x47edd4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47ede8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x47ede8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47ede8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47edf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000c9, 8)` | Store value to memory address |
| 6 | `0x47edf0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x9294b8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47edf0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47edf0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47edf0` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 10 | `0x47edf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47edf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x47edf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47edfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47ee00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x47ee00` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x47ee04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2b5, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47ee08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x47ee08` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x47ee0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3bc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47ee10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x47ee10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47ee14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x47ee14` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x47ee18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c1, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47ee1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x47ee1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47ee1c` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 28 | `0x47ee20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x47ee20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47ee24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x47ee24` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x47ee28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4cd, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47ee2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x47ee2c` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x47ee30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5d4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47ee34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x47ee34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x47ee38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x47ee38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4c8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x47ee38` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 41 | `0x47ee3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x47ee3c` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x47ee40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x47ee40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x47ee44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x46545700000000, 8)` | Store value to memory address |
| 46 | `0x47ee44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x47ee44` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x5dc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x47ee44` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 49 | `0x47ee44` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x47ee50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 186 | 206 | 20 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRaceResults * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 20

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47edbc | — |
| stmt_0 | StmtNode | call | 0x47edd4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x100000c1, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47edd4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x47ede8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x47ede8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47ede8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (const, 0xa4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x47edf0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47edf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x9294b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47edf0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47edf0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47edf0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000019, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47edf4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a9, 8) | — | — |
| stmt_22 | StmtNode | store | 0x47edf8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x47edf8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47edfc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x47ee00 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47ee00 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47ee04 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2b5, 8) | — | — |
| stmt_34 | StmtNode | store | 0x47ee08 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47ee08 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47ee0c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3bc, 8) | — | — |
| stmt_40 | StmtNode | store | 0x47ee10 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x47ee10 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_44 | StmtNode | store | 0x47ee14 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47ee14 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47ee18 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x47ee1c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47ee1c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47ee1c | 27 |
| expr_55 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | store | 0x47ee20 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x47ee20 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x47ee24 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47ee24 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47ee28 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4cd, 8) | — | — |
| stmt_66 | StmtNode | store | 0x47ee2c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47ee2c | 34 |
| expr_69 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x47ee30 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5d4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x47ee34 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x47ee34 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x448, 8) | — | — |
| stmt_76 | StmtNode | store | 0x47ee38 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47ee38 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4c8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47ee38 | 40 |
| expr_81 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | store | 0x47ee3c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47ee3c | 42 |
| expr_85 | ExprNode | (unique, 0x10000109, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | store | 0x47ee40 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x47ee40 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x554, 8) | — | — |
| stmt_90 | StmtNode | store | 0x47ee44 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x46545700000000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x47ee44 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47ee44 | 47 |
| expr_95 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x5dc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x47ee44 | 48 |
| expr_97 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000011, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x47ee44 | 49 |
| expr_99 | ExprNode | (unique, 0x10000119, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | return | 0x47ee50 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47edd4 | (ram, 0x31a2f0, 8)((unique, 0x100000c1, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x100000c1, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x47edd4 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47ede8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x47ede8 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47ede8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (const, 0xa4, 8) | inferred |
| 5 | 0x47edf0 | *((unique, 0x100000b9, 8)) = (unique, 0x100000c9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000c9, 8) | exact |
| 6 | 0x47edf0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x9294b8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x9294b8, 8) | inferred |
| 7 | 0x47edf0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47edf0 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47edf0 | (unique, 0x100000c9, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000019, 8) | inferred |
| 10 | 0x47edf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a9, 8) | inferred |
| 11 | 0x47edf8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x47edf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 13 | 0x47edfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 14 | 0x47ee00 | *((unique, 0x100000d1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 8) | exact |
| 15 | 0x47ee00 | (unique, 0x100000d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d1, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x47ee04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b5, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2b5, 8) | inferred |
| 17 | 0x47ee08 | *((unique, 0x100000d9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 8) | exact |
| 18 | 0x47ee08 | (unique, 0x100000d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d9, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x47ee0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3bc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3bc, 8) | inferred |
| 20 | 0x47ee10 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x47ee10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 22 | 0x47ee14 | *((unique, 0x100000e1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 8) | exact |
| 23 | 0x47ee14 | (unique, 0x100000e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x47ee18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c1, 8) | inferred |
| 25 | 0x47ee1c | *((unique, 0x100000e9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 8) | exact |
| 26 | 0x47ee1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 27 | 0x47ee1c | (unique, 0x100000e9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000e9, 8) | (unique, 0xc200, 8) | inferred |
| 28 | 0x47ee20 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x47ee20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33c, 8) | inferred |
| 30 | 0x47ee24 | *((unique, 0x100000f1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 8) | exact |
| 31 | 0x47ee24 | (unique, 0x100000f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x47ee28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4cd, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4cd, 8) | inferred |
| 33 | 0x47ee2c | *((unique, 0x100000f9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 8) | exact |
| 34 | 0x47ee2c | (unique, 0x100000f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f9, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x47ee30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5d4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5d4, 8) | inferred |
| 36 | 0x47ee34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x47ee34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 38 | 0x47ee38 | *((unique, 0x10000101, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 8) | exact |
| 39 | 0x47ee38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4c8, 8) | inferred |
| 40 | 0x47ee38 | (unique, 0x10000101, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000101, 8) | (unique, 0xc200, 8) | inferred |
| 41 | 0x47ee3c | *((unique, 0x10000109, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 8) | exact |
| 42 | 0x47ee3c | (unique, 0x10000109, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000109, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x47ee40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 44 | 0x47ee40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x554, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x554, 8) | inferred |
| 45 | 0x47ee44 | *((unique, 0x10000111, 8)) = (const, 0x46545700000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x4654570000000... | exact |
| 46 | 0x47ee44 | *((unique, 0x10000119, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 8) | exact |
| 47 | 0x47ee44 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x5dc, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x5dc, 8) | inferred |
| 48 | 0x47ee44 | (unique, 0x10000111, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000011, 8) | inferred |
| 49 | 0x47ee44 | (unique, 0x10000119, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000119, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x47ee50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47edbc\n0x47ee50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47edbc | 0x47ee50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47edbc\n0x47ee53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47edbc | 0x47ee53 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRaceResults * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRaceResults["CWidgetRaceResults"]
    CWidgetRaceResults_caller["CWidgetRaceResults"]
    CWidgetRaceResults_caller --> CWidgetRaceResults
    CWidget_callee["CWidget"]
    CWidgetRaceResults -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRaceResults` | `CWidgetRaceResults` | `0x3190f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x47edd4` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d928` | — | — | DATA | No | Yes |
| `0x3190fc` | CWidgetRaceResults::CWidgetRaceResults | CWidgetRaceResults | COMPUTED_CALL | Yes | Yes |
| `0x86fb98` | — | — | INDIRECTION | No | Yes |
| `0x8ac4f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRaceResults::CWidgetRaceResults | CWidgetRaceResults | WRITE | Yes | Yes |

## Class Context: `CWidgetRaceResults`

```mermaid
classDiagram
    class CWidgetRaceResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRaceResults()
        CWidgetRaceResults()
        virtual Update()
        virtual Draw()
        RenderTitleText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9294a8`
