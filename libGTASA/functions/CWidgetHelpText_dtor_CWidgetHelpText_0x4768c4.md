# Function: `~CWidgetHelpText`

> **Qualified Name:** `CWidgetHelpText::~CWidgetHelpText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4768c4` |
| **Signature** | `void ~CWidgetHelpText(CWidgetHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4768c4` .. `0x476903` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:62
DWARF DIE: 36eeff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetHelpText(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4768c4
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ~CWidgetHelpText(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:62
   DWARF DIE: 36eeff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetHelpText(CWidgetHelpText * this) */

void __thiscall CWidgetHelpText::~CWidgetHelpText(CWidgetHelpText *this)

{
                    /* Begin: inline void ~CWidgetHelpText(CWidgetHelpText * this) */
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetHelpText_00928910;
  m_pInstance = (CWidgetHelpText *)0x0;
  CWidget::~CWidget(&this->super_CWidget);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4768e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 1 | `0x4768e8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x928910, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4768e8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4768e8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4768e8` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 5 | `0x4768ec` | **COPY** | `(ram, 0x9d8ec0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4768f0` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000032, 8)` | Direct function call |
| 7 | `0x4768f0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4768f0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x476900` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x476900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x476900` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x476900` | **COPY** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 47 | 81 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4768c4 | — |
| stmt_0 | StmtNode | store | 0x4768e8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4768e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x928910, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4768e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4768e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4768e8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4768ec | 5 |
| expr_11 | ExprNode | (ram, 0x9d8ec0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4768f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000032, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4768f0 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4768f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x476900 | 9 |
| expr_19 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x476900 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x476900 | 11 |
| expr_23 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x476900 | 12 |
| expr_25 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4768e8 | *((unique, 0x10000022, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 1 | 0x4768e8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x928910, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x928910, 8) | inferred |
| 2 | 0x4768e8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4768e8 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4768e8 | (unique, 0x1000002a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8) | inferred |
| 5 | 0x4768ec | (ram, 0x9d8ec0, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8ec0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4768f0 | (ram, 0x32c420, 8)((unique, 0x10000032, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000032, 8) | inferred |
| 7 | 0x4768f0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x24, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x24, 4) | inferred |
| 8 | 0x4768f0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x476900 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x476900 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x476900 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x2f, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x476900 | (ram, 0x9d8ec0, 8) = copy((ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4768c4\n0x476900"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4768c4 | 0x476900 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4768c4\n0x476903"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4768c4 | 0x476903 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000022, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetHelpText["~CWidgetHelpText"]
    _CWidget_callee["~CWidget"]
    _CWidgetHelpText -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetHelpText -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4768f0` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x476900` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f880` | — | — | INDIRECTION | No | Yes |
| `0x8ab668` | — | — | DATA | No | Yes |
| `0x928918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetHelpText::~CWidgetHelpText | CWidgetHelpText | WRITE | Yes | Yes |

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
