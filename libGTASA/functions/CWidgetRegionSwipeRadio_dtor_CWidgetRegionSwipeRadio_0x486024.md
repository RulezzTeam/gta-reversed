# Function: `~CWidgetRegionSwipeRadio`

> **Qualified Name:** `CWidgetRegionSwipeRadio::~CWidgetRegionSwipeRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486024` |
| **Signature** | `void ~CWidgetRegionSwipeRadio(CWidgetRegionSwipeRadio * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSwipeRadio` |
| **Class** | `CWidgetRegionSwipeRadio` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x486024` .. `0x486047` |

## Function Metadata

**Comment:**

WidgetRegionSwipeRadio.h:17
DWARF DIE: 410f61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionSwipeRadio(CWidgetRegionSwipeRadio * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x486024
 * Qualified namespace: CWidgetRegionSwipeRadio
 * Class / struct (namespace): CWidgetRegionSwipeRadio
 * Signature: void ~CWidgetRegionSwipeRadio(CWidgetRegionSwipeRadio * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetRegionSwipeRadio * | CWidgetRegionSwipeRadio
 */

/* WidgetRegionSwipeRadio.h:17
   DWARF DIE: 410f61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRegionSwipeRadio(CWidgetRegionSwipeRadio * this) */

void __thiscall CWidgetRegionSwipeRadio::~CWidgetRegionSwipeRadio(CWidgetRegionSwipeRadio *this)

{
  CWidget::~CWidget((CWidget *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486034` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x486034` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x486044` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x486044` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSwipeRadio * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x486024 | — |
| stmt_0 | StmtNode | call | 0x486034 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x486034 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x486044 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x486044 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x486034 | (ram, 0x32c420, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x486034 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x486044 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x486044 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486024\n0x486044"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486024 | 0x486044 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486024\n0x486047"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x486024 | 0x486047 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSwipeRadio * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetRegionSwipeRadio["~CWidgetRegionSwipeRadio"]
    _CWidget_callee["~CWidget"]
    _CWidgetRegionSwipeRadio -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetRegionSwipeRadio -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` | `0x486034` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x486044` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870068` | — | — | INDIRECTION | No | Yes |
| `0x8ad888` | — | — | DATA | No | Yes |
| `0x92abe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSwipeRadio::~CWidgetRegionSwipeRadio | CWidgetRegionSwipeRadio | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSwipeRadio`

```mermaid
classDiagram
    class CWidgetRegionSwipeRadio {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSwipeRadio()
        CWidgetRegionSwipeRadio()
        virtual IsSwipedLeft()
        virtual IsSwipedRight()
        virtual DrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92abc8`
