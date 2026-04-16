# Function: `~CWidgetSlider`

> **Qualified Name:** `CWidgetSlider::~CWidgetSlider`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488648` |
| **Signature** | `void ~CWidgetSlider(CWidgetSlider * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x488648` .. `0x488687` |

## Function Metadata

**Comment:**

WidgetSlider.h:63
DWARF DIE: 429125
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetSlider(CWidgetSlider * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488648
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: void ~CWidgetSlider(CWidgetSlider * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetSlider * | CWidgetSlider
 */

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.h:63
   DWARF DIE: 429125
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetSlider(CWidgetSlider * this) */

void __thiscall CWidgetSlider::~CWidgetSlider(CWidgetSlider *this)

{
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetSlider_0092b1a0;
  CSprite2d::~CSprite2d(&this->m_SpriteNotch);
  CSprite2d::~CSprite2d(&this->m_SpriteThumb);
  CWidget::~CWidget(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x488668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 2 | `0x488668` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x92b1a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x488668` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x488668` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x488668` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 6 | `0x48866c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x488670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x488674` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x488684` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 10 | `0x488684` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x488684` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 93 | 98 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSlider * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488648 | — |
| stmt_0 | StmtNode | assignment | 0x488660 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_2 | StmtNode | store | 0x488668 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x488668 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x92b1a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x488668 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x488668 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x488668 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | call | 0x48866c | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x488670 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_16 | StmtNode | call | 0x488674 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | call | 0x488684 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_20 | StmtNode | return | 0x488684 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x488684 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488660 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 1 | 0x488668 | *((unique, 0x1000003b, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | exact |
| 2 | 0x488668 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x92b1a0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x92b1a0, 8) | inferred |
| 3 | 0x488668 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x488668 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x488668 | (unique, 0x10000043, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8) | inferred |
| 6 | 0x48866c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x488670 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 8 | 0x488674 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x488684 | (ram, 0x32c420, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000004b, 8) | inferred |
| 10 | 0x488684 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x488684 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488648\n0x488684"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488648 | 0x488684 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488648\n0x488687"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488648 | 0x488687 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSlider * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003b, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetSlider["~CWidgetSlider"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetSlider -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetSlider -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetSlider -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x48866c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x488674` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x488684` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701b8` | — | — | INDIRECTION | No | Yes |
| `0x8ade00` | — | — | DATA | No | Yes |
| `0x92b1a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetSlider::~CWidgetSlider | CWidgetSlider | WRITE | Yes | Yes |

## Class Context: `CWidgetSlider`

```mermaid
classDiagram
    class CWidgetSlider {
        CWidget super_CWidget
        int m_nNotches
        float[100] m_fNotchValues
        float m_fSliderPosition
        int m_nCurrentNotch
        CWidgetSlider()
        SetupNotches()
        virtual Update()
        virtual Draw()
        GetTweenedValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b190`
