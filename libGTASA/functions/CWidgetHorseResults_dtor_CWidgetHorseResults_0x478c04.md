# Function: `~CWidgetHorseResults`

> **Qualified Name:** `CWidgetHorseResults::~CWidgetHorseResults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x478c04` |
| **Signature** | `void ~CWidgetHorseResults(CWidgetHorseResults * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHorseResults` |
| **Class** | `CWidgetHorseResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x478c04` .. `0x478c27` |

## Function Metadata

**Comment:**

WidgetHorseResults.h:24
DWARF DIE: 375905
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetHorseResults(CWidgetHorseResults * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x478c04
 * Qualified namespace: CWidgetHorseResults
 * Class / struct (namespace): CWidgetHorseResults
 * Signature: void ~CWidgetHorseResults(CWidgetHorseResults * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetHorseResults * | CWidgetHorseResults
 */

/* WARNING: Struct "CWidgetHorseResults": ignoring overlapping field "m_DataCell" */
/* WidgetHorseResults.h:24
   DWARF DIE: 375905
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetHorseResults(CWidgetHorseResults * this) */

void __thiscall CWidgetHorseResults::~CWidgetHorseResults(CWidgetHorseResults *this)

{
  CWidget::~CWidget(&this->super_CWidget);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478c14` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x478c14` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x478c24` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x478c24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetHorseResults * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x478c04 | — |
| stmt_0 | StmtNode | call | 0x478c14 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x478c14 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x478c24 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x478c24 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478c14 | (ram, 0x32c420, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x478c14 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x478c24 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x478c24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x478c04\n0x478c24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x478c04 | 0x478c24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x478c04\n0x478c27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x478c04 | 0x478c27 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHorseResults * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetHorseResults["~CWidgetHorseResults"]
    _CWidget_callee["~CWidget"]
    _CWidgetHorseResults -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetHorseResults -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` | `0x478c14` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x478c24` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f928` | — | — | INDIRECTION | No | Yes |
| `0x8ab990` | — | — | DATA | No | Yes |
| `0x928a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetHorseResults::~CWidgetHorseResults | CWidgetHorseResults | WRITE | Yes | Yes |

## Class Context: `CWidgetHorseResults`

```mermaid
classDiagram
    class CWidgetHorseResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetHorseResults()
        CWidgetHorseResults()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928a28`
