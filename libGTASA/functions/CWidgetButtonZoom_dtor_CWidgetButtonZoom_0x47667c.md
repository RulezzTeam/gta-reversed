# Function: `~CWidgetButtonZoom`

> **Qualified Name:** `CWidgetButtonZoom::~CWidgetButtonZoom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47667c` |
| **Signature** | `void ~CWidgetButtonZoom(CWidgetButtonZoom * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonZoom` |
| **Class** | `CWidgetButtonZoom` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x47667c` .. `0x4766b7` |

## Function Metadata

**Comment:**

WidgetButtonZoom.h:17
DWARF DIE: 36929d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetButtonZoom(CWidgetButtonZoom * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47667c
 * Qualified namespace: CWidgetButtonZoom
 * Class / struct (namespace): CWidgetButtonZoom
 * Signature: void ~CWidgetButtonZoom(CWidgetButtonZoom * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetButtonZoom * | CWidgetButtonZoom
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonZoom.h:17
   DWARF DIE: 36929d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetButtonZoom(CWidgetButtonZoom * this) */

void __thiscall CWidgetButtonZoom::~CWidgetButtonZoom(CWidgetButtonZoom *this)

{
                    /* Begin: inline void ~CWidgetButton(CWidgetButton * this) */
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00926cf0;
  CSprite2d::~CSprite2d(&(this->super_CWidgetButton).m_SpriteFill);
  CWidget::~CWidget((CWidget *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 1 | `0x476698` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x476698` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x476698` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x476698` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x476698` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x476698` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x476698` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x47669c` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4766a4` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 10 | `0x4766a4` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x4766b4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x4766b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 46 | 89 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonZoom * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47667c | — |
| stmt_0 | StmtNode | store | 0x476698 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476698 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x476698 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x476698 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x476698 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x476698 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x476698 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x476698 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | call | 0x47669c | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4766a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4766a4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4766b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x4766b4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476698 | *((unique, 0x1000004b, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | exact |
| 1 | 0x476698 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 2 | 0x476698 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x476698 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x476698 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 5 | 0x476698 | (register, 0x4000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8), (const, 0xb0, 8) | inferred |
| 6 | 0x476698 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x476698 | (unique, 0x10000053, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x47669c | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4766a4 | (ram, 0x32c420, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000005b, 8) | inferred |
| 10 | 0x4766a4 | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x4766b4 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4766b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47667c\n0x4766b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47667c | 0x4766b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47667c\n0x4766b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47667c | 0x4766b7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonZoom * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004b, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetButtonZoom["~CWidgetButtonZoom"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButtonZoom -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetButtonZoom -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetButtonZoom -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x47669c` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4766a4` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4766b4` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f860` | — | — | INDIRECTION | No | Yes |
| `0x8ab5f8` | — | — | DATA | No | Yes |
| `0x9287f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonZoom::~CWidgetButtonZoom | CWidgetButtonZoom | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonZoom`

```mermaid
classDiagram
    class CWidgetButtonZoom {
        CWidgetButton super_CWidgetButton
        CWidgetButtonZoom()
        CWidgetButtonZoom()
        virtual Update()
        virtual ~CWidgetButtonZoom()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9287d8`
