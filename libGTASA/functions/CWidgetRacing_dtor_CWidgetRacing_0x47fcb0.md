# Function: `~CWidgetRacing`

> **Qualified Name:** `CWidgetRacing::~CWidgetRacing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fcb0` |
| **Signature** | `void ~CWidgetRacing(CWidgetRacing * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRacing` |
| **Class** | `CWidgetRacing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x47fcb0` .. `0x47fcd3` |

## Function Metadata

**Comment:**

WidgetRacing.h:27
DWARF DIE: 3b029f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRacing(CWidgetRacing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fcb0
 * Qualified namespace: CWidgetRacing
 * Class / struct (namespace): CWidgetRacing
 * Signature: void ~CWidgetRacing(CWidgetRacing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetRacing * | CWidgetRacing
 */

/* WARNING: Struct "CWidgetRacing": ignoring overlapping field "m_nPlace" */
/* WidgetRacing.h:27
   DWARF DIE: 3b029f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRacing(CWidgetRacing * this) */

void __thiscall CWidgetRacing::~CWidgetRacing(CWidgetRacing *this)

{
  CWidget::~CWidget(&this->super_CWidget);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fcc0` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x47fcc0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47fcd0` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x47fcd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRacing * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fcb0 | — |
| stmt_0 | StmtNode | call | 0x47fcc0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47fcc0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x47fcd0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x47fcd0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fcc0 | (ram, 0x32c420, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x47fcc0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47fcd0 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x47fcd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fcb0\n0x47fcd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fcb0 | 0x47fcd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fcb0\n0x47fcd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fcb0 | 0x47fcd3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRacing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetRacing["~CWidgetRacing"]
    _CWidget_callee["~CWidget"]
    _CWidgetRacing -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetRacing -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` | `0x47fcc0` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x47fcd0` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fc00` | — | — | INDIRECTION | No | Yes |
| `0x8ac700` | — | — | DATA | No | Yes |
| `0x9295e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRacing::~CWidgetRacing | CWidgetRacing | WRITE | Yes | Yes |

## Class Context: `CWidgetRacing`

```mermaid
classDiagram
    class CWidgetRacing {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRacing()
        CWidgetRacing()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9295d0`
