# Function: `~CWidgetHelpText`

> **Qualified Name:** `CWidgetHelpText::~CWidgetHelpText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4768a4` |
| **Signature** | `void ~CWidgetHelpText(CWidgetHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x4768a4` .. `0x4768c3` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:62
DWARF DIE: 36eec6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CWidgetHelpText(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4768a4
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ~CWidgetHelpText(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:62
   DWARF DIE: 36eec6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CWidgetHelpText(CWidgetHelpText * this) */

void __thiscall CWidgetHelpText::~CWidgetHelpText(CWidgetHelpText *this)

{
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetHelpText_00928910;
  m_pInstance = (CWidgetHelpText *)0x0;
  CWidget::~CWidget(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4768b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000021, 8)` | Store value to memory address |
| 1 | `0x4768b8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x928910, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4768b8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4768b8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4768b8` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 5 | `0x4768bc` | **COPY** | `(ram, 0x9d8ec0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4768c0` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000029, 8)` | Direct function call |
| 7 | `0x4768c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4768c0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4768c0` | **COPY** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8)` | Direct copy/assignment of a value |
| 10 | `0x4768c0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 33 | 36 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4768a4 | — |
| stmt_0 | StmtNode | store | 0x4768b8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4768b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x928910, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4768b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4768b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4768b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4768bc | 5 |
| expr_11 | ExprNode | (ram, 0x9d8ec0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4768c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000029, 8) | — | — |
| stmt_14 | StmtNode | return | 0x4768c0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4768c0 | 8 |
| expr_17 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x12, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4768c0 | 9 |
| expr_19 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4768c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4768b8 | *((unique, 0x10000019, 8)) = (unique, 0x10000021, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000021, 8) | exact |
| 1 | 0x4768b8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x928910, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x928910, 8) | inferred |
| 2 | 0x4768b8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4768b8 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4768b8 | (unique, 0x10000021, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8) | inferred |
| 5 | 0x4768bc | (ram, 0x9d8ec0, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8ec0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4768c0 | (ram, 0x32c420, 8)((unique, 0x10000029, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000029, 8) | inferred |
| 7 | 0x4768c0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4768c0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x12, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x12, 4) | inferred |
| 9 | 0x4768c0 | (ram, 0x9d8ec0, 8) = copy((ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8) | inferred |
| 10 | 0x4768c0 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4768a4\n0x4768c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4768a4 | 0x4768c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4768a4\n0x4768c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4768a4 | 0x4768c3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetHelpText["~CWidgetHelpText"]
    _CWidget_callee["~CWidget"]
    _CWidgetHelpText -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4768c0` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f878` | — | — | INDIRECTION | No | Yes |
| `0x8ab650` | — | — | DATA | No | Yes |
| `0x928910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWidgetHelpText::~CWidgetHelpText | CWidgetHelpText | DATA | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
