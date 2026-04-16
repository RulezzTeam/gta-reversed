# Function: `CWidgetPool`

> **Qualified Name:** `CWidgetPool::CWidgetPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47e784` |
| **Signature** | `void CWidgetPool(CWidgetPool * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPool` |
| **Class** | `CWidgetPool` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x47e784` .. `0x47e7df` |

## Function Metadata

**Comment:**

WidgetPool.cpp:14
DWARF DIE: 3a6ee0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetPool(CWidgetPool * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47e784
 * Qualified namespace: CWidgetPool
 * Class / struct (namespace): CWidgetPool
 * Signature: void CWidgetPool(CWidgetPool * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetPool * | CWidgetPool
 */

/* WARNING: Struct "CWidgetPool": ignoring overlapping field "m_DataCell" */
/* WidgetPool.cpp:14
   DWARF DIE: 3a6ee0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetPool(CWidgetPool * this, char * pszSprite, WidgetPosition *
   WidgetPos) */

void __thiscall
CWidgetPool::CWidgetPool(CWidgetPool *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,4,HID_MAPPING_UNKNOWN);
                    /* Begin: inline void SDataCell(SDataCell * this) */
  (this->super_CWidget).field_0xa4 = 0;
  this->field_0x124 = 0;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_00929390;
  *(undefined8 *)&this->field_0x1a4 = 0;
  *(undefined8 *)&this->field_0x1a9 = 0;
  this->field_0x230 = 0;
  *(undefined8 *)&this->field_0x2b0 = 0;
  *(undefined4 *)&this->field_0x2b8 = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47e79c` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000069, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x47e79c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47e7a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47e7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47e7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x47e7b0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47e7b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47e7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x47e7b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47e7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8)` | Store value to memory address |
| 10 | `0x47e7bc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x929390, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47e7bc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47e7bc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47e7bc` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x47e7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x47e7c0` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x47e7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x47e7c4` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x47e7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x47e7c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47e7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x47e7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47e7cc` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 23 | `0x47e7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x47e7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47e7d0` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x47e7dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 108 | 119 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetPool * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47e784 | — |
| stmt_0 | StmtNode | call | 0x47e79c | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000069, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47e79c | 1 |
| expr_3 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47e7a8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47e7ac | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a9, 8) | — | — |
| stmt_8 | StmtNode | store | 0x47e7b0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x47e7b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47e7b0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (const, 0xa4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x47e7b8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x47e7b8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_18 | StmtNode | store | 0x47e7bc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47e7bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x929390, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47e7bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47e7bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47e7bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | store | 0x47e7c0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47e7c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000079, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | store | 0x47e7c4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47e7c4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000081, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | store | 0x47e7c8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x47e7c8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_40 | StmtNode | store | 0x47e7cc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47e7cc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47e7cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000089, 8) (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | store | 0x47e7d0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47e7d0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47e7d0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x47e7dc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47e79c | (ram, 0x31a2f0, 8)((unique, 0x10000069, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000069, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x47e79c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47e7a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 3 | 0x47e7ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a9, 8) | inferred |
| 4 | 0x47e7b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x47e7b0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47e7b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (const, 0xa4, 8) | inferred |
| 7 | 0x47e7b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x47e7b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 9 | 0x47e7bc | *((unique, 0x10000061, 8)) = (unique, 0x10000071, 8) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000071, 8) | exact |
| 10 | 0x47e7bc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x929390, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x929390, 8) | inferred |
| 11 | 0x47e7bc | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47e7bc | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 13 | 0x47e7bc | (unique, 0x10000071, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x47e7c0 | *((unique, 0x10000079, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8) | exact |
| 15 | 0x47e7c0 | (unique, 0x10000079, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000079, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x47e7c4 | *((unique, 0x10000081, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8) | exact |
| 17 | 0x47e7c4 | (unique, 0x10000081, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000081, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x47e7c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x47e7c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 20 | 0x47e7cc | *((unique, 0x10000089, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 8) | exact |
| 21 | 0x47e7cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 22 | 0x47e7cc | (unique, 0x10000089, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000089, 8) | (unique, 0xc200, 8) | inferred |
| 23 | 0x47e7d0 | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 24 | 0x47e7d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 25 | 0x47e7d0 | (unique, 0x10000091, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000091, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x47e7dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47e784\n0x47e7dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47e784 | 0x47e7dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47e784\n0x47e7df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47e784 | 0x47e7df | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetPool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetPool["CWidgetPool"]
    CWidgetPool_caller["CWidgetPool"]
    CWidgetPool_caller --> CWidgetPool
    CWidget_callee["CWidget"]
    CWidgetPool -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetPool` | `CWidgetPool` | `0x32f470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x47e79c` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ae8` | — | — | DATA | No | Yes |
| `0x32f47c` | CWidgetPool::CWidgetPool | CWidgetPool | COMPUTED_CALL | Yes | Yes |
| `0x86fb68` | — | — | INDIRECTION | No | Yes |
| `0x8ac410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetPool::CWidgetPool | CWidgetPool | WRITE | Yes | Yes |

## Class Context: `CWidgetPool`

```mermaid
classDiagram
    class CWidgetPool {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPool()
        CWidgetPool()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929380`
