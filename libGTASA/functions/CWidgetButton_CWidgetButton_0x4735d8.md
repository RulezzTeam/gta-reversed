# Function: `CWidgetButton`

> **Qualified Name:** `CWidgetButton::CWidgetButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735d8` |
| **Signature** | `void CWidgetButton(CWidgetButton * this, char * pszSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4735d8` .. `0x47362b` |

## Function Metadata

**Comment:**

WidgetButton.cpp:19
DWARF DIE: 30c8e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButton(CWidgetButton * this, char * pszSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735d8
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void CWidgetButton(CWidgetButton * this, char * pszSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * TYPE: HIDMapping | HIDMapping
 * TYPE: uint | uint
 * TYPE: CWidgetButton * | CWidgetButton
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButton.cpp:19
   DWARF DIE: 30c8e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButton(CWidgetButton * this, char * pszSprite,
   WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, HIDMapping Mapping) */

void __thiscall
CWidgetButton::CWidgetButton
          (CWidgetButton *this,char *pszSprite,WidgetPosition *WidgetPos,uint nButtonFlags,
          uint nExtraFlags,HIDMapping Mapping)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,nExtraFlags | 3,Mapping);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetButton_00926cf0;
  CSprite2d::CSprite2d(&this->m_SpriteFill);
  *(uint *)&(this->super_CWidget).field_0xa4 = nButtonFlags;
  this->m_fPulssateTime = 0.0;
  this->m_fFillLevel = 0.0;
  this->m_fTVTop = 0.0;
  this->m_fTVBottom = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735e8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise OR |
| 1 | `0x4735f4` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000072, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2 | `0x4735f4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x473600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x473608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000007a, 8)` | Store value to memory address |
| 5 | `0x473608` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x473608` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x473608` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x473608` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 9 | `0x47360c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x473614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x4018, 4)` | Store value to memory address |
| 11 | `0x473614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x473614` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x473614` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x473614` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000002a, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x473614` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 16 | `0x473618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x473618` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x473618` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x473618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x47361c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 21 | `0x47361c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x473628` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4028, 4) | ? | — | 25 | 25 | 0 |
| nExtraFlags | (register, 0x4020, 4) | ? | — | 20 | 20 | 0 |
| this | (register, 0x4000, 8) | ? | — | 132 | 144 | 12 |
| pszSprite | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| nButtonFlags | (register, 0x4018, 4) | ? | — | 54 | 54 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| nExtraFlags | uint | 1 |
| this | CWidgetButton * | 1 |
| pszSprite | char * | 1 |
| nButtonFlags | uint | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735d8 | — |
| stmt_0 | StmtNode | assignment | 0x4735e8 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4020, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4735f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000072, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_4 | StmtNode | assignment | 0x4735f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x473600 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x473608 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x473608 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x473608 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x473608 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x473608 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_18 | StmtNode | call | 0x47360c | 9 |
| expr_19 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | store | 0x473614 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | store | 0x473614 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x473614 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x473614 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x473614 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002a, 8), (const, 0xa4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x473614 | 15 |
| expr_31 | ExprNode | (unique, 0x10000082, 8) (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | store | 0x473618 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x473618 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x473618 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_38 | StmtNode | store | 0x473618 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x47361c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47361c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x473628 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735e8 | (unique, 0x59b00, 4) = int_or((register, 0x4020, 4), (const, 0x3, 4)) | (unique, 0x59b00, 4) | (register, 0x4020, 4), (const, 0x3, 4) | inferred |
| 1 | 0x4735f4 | (ram, 0x31a2f0, 8)((unique, 0x10000072, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x59b00, 4), (register, 0x4028, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000072, 8), (register, 0x4008, 8),... | inferred |
| 2 | 0x4735f4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x473600 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 4 | 0x473608 | *((unique, 0x10000052, 8)) = (unique, 0x1000007a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000007a, 8) | exact |
| 5 | 0x473608 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 6 | 0x473608 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x473608 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x473608 | (unique, 0x1000007a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000012, 8) | inferred |
| 9 | 0x47360c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x473614 | *((unique, 0x10000082, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x4018, 4) | exact |
| 11 | 0x473614 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 12 | 0x473614 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x473614 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 14 | 0x473614 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002a, 8), (const, 0xa4, 8) | inferred |
| 15 | 0x473614 | (unique, 0x10000082, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000082, 8) | (unique, 0xef00, 8) | inferred |
| 16 | 0x473618 | *((unique, 0x10000062, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | exact |
| 17 | 0x473618 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 18 | 0x473618 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 19 | 0x473618 | *((unique, 0x1000006a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4) | exact |
| 20 | 0x47361c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 21 | 0x47361c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 22 | 0x473628 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735d8\n0x473628"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735d8 | 0x473628 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735d8\n0x47362b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735d8 | 0x47362b | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | nExtraFlags | uint |
| parameter | this | CWidgetButton * |
| parameter | pszSprite | char * |
| parameter | nButtonFlags | uint |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButton["CWidgetButton"]
    CWidgetButton_caller["CWidgetButton"]
    CWidgetButton_caller --> CWidgetButton
    CWidgetButton_caller["CWidgetButton"]
    CWidgetButton_caller --> CWidgetButton
    CWidget_callee["CWidget"]
    CWidgetButton -->|"call"| CWidget_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetButton -->|"call"| CSprite2d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31c740` |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x4735f4` | No | Yes | CWidget |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x47360c` | No | Yes | CSprite2d |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f450` | — | — | DATA | No | Yes |
| `0x940600` | — | — | DATA | No | Yes |
| `0x31c74c` | CWidgetButton::CWidgetButton | CWidgetButton | COMPUTED_CALL | Yes | Yes |
| `0x31eaac` | CWidgetButton::CWidgetButton | CWidgetButton | COMPUTED_CALL | Yes | Yes |
| `0x86f4d8` | — | — | INDIRECTION | No | Yes |
| `0x8aa830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButton::CWidgetButton | CWidgetButton | WRITE | Yes | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
