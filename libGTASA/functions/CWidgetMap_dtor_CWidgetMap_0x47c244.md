# Function: `~CWidgetMap`

> **Qualified Name:** `CWidgetMap::~CWidgetMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47c244` |
| **Signature** | `void ~CWidgetMap(CWidgetMap * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetMap` |
| **Class** | `CWidgetMap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x47c244` .. `0x47c267` |

## Function Metadata

**Comment:**

WidgetMap.h:17
DWARF DIE: 38de3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetMap(CWidgetMap * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47c244
 * Qualified namespace: CWidgetMap
 * Class / struct (namespace): CWidgetMap
 * Signature: void ~CWidgetMap(CWidgetMap * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetMap * | CWidgetMap
 */

/* WidgetMap.h:17
   DWARF DIE: 38de3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetMap(CWidgetMap * this) */

void __thiscall CWidgetMap::~CWidgetMap(CWidgetMap *this)

{
  CWidget::~CWidget(&this->super_CWidget);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47c254` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x47c254` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47c264` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x47c264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetMap * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47c244 | — |
| stmt_0 | StmtNode | call | 0x47c254 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47c254 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x47c264 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x47c264 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47c254 | (ram, 0x32c420, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x47c254 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47c264 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x47c264 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47c244\n0x47c264"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47c244 | 0x47c264 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47c244\n0x47c267"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47c244 | 0x47c267 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetMap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetMap["~CWidgetMap"]
    _CWidget_callee["~CWidget"]
    _CWidgetMap -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetMap -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` | `0x47c254` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x47c264` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86faa0` | — | — | INDIRECTION | No | Yes |
| `0x8ac078` | — | — | DATA | No | Yes |
| `0x929020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetMap::~CWidgetMap | CWidgetMap | WRITE | Yes | Yes |

## Class Context: `CWidgetMap`

```mermaid
classDiagram
    class CWidgetMap {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetMap()
        CWidgetMap()
        virtual IsTouched()
        virtual ~CWidgetMap()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929008`
