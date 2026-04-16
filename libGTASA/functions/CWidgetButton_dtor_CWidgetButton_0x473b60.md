# Function: `~CWidgetButton`

> **Qualified Name:** `CWidgetButton::~CWidgetButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473b60` |
| **Signature** | `void ~CWidgetButton(CWidgetButton * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x473b60` .. `0x473b93` |

## Function Metadata

**Comment:**

WidgetButton.h:36
DWARF DIE: 30cd1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetButton(CWidgetButton * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473b60
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void ~CWidgetButton(CWidgetButton * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetButton * | CWidgetButton
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButton.h:36
   DWARF DIE: 30cd1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetButton(CWidgetButton * this) */

void __thiscall CWidgetButton::~CWidgetButton(CWidgetButton *this)

{
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetButton_00926cf0;
  CSprite2d::~CSprite2d(&this->m_SpriteFill);
  CWidget::~CWidget(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x473b7c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x473b7c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x473b7c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x473b7c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x473b7c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x473b80` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x473b90` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 8 | `0x473b90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x473b90` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 68 | 72 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButton * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473b60 | — |
| stmt_0 | StmtNode | store | 0x473b7c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x473b7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x473b7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x473b7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x473b7c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x473b7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x473b80 | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x473b90 | 7 |
| expr_15 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | return | 0x473b90 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x473b90 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473b7c | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x473b7c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 2 | 0x473b7c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 3 | 0x473b7c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x473b7c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x473b7c | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x473b80 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x473b90 | (ram, 0x32c420, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000003a, 8) | inferred |
| 8 | 0x473b90 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x473b90 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473b60\n0x473b90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473b60 | 0x473b90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473b60\n0x473b93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473b60 | 0x473b93 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButton * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetButton["~CWidgetButton"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButton -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetButton -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x473b80` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x473b90` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f510` | — | — | INDIRECTION | No | Yes |
| `0x8aa920` | — | — | DATA | No | Yes |
| `0x926cf0` | — | — | DATA | No | Yes |
| `0x927070` | — | — | DATA | No | Yes |
| `0x927318` | — | — | DATA | No | Yes |
| `0x927440` | — | — | DATA | No | Yes |
| `0x927690` | — | — | DATA | No | Yes |
| `0x9277b8` | — | — | DATA | No | Yes |
| `0x9278e0` | — | — | DATA | No | Yes |
| `0x927a08` | — | — | DATA | No | Yes |
| `0x927b30` | — | — | DATA | No | Yes |
| `0x927c58` | — | — | DATA | No | Yes |
| `0x927d80` | — | — | DATA | No | Yes |
| `0x927ea8` | — | — | DATA | No | Yes |
| `0x9280f8` | — | — | DATA | No | Yes |
| `0x928220` | — | — | DATA | No | Yes |
| `0x928348` | — | — | DATA | No | Yes |
| `0x928470` | — | — | DATA | No | Yes |
| `0x928598` | — | — | DATA | No | Yes |
| `0x9286c0` | — | — | DATA | No | Yes |
| `0x9287e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButton::~CWidgetButton | CWidgetButton | WRITE | Yes | Yes |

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
