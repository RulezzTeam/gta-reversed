# Function: `~CWidgetButtonAnimated`

> **Qualified Name:** `CWidgetButtonAnimated::~CWidgetButtonAnimated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325a50` |
| **Signature** | `void ~CWidgetButtonAnimated(CWidgetButtonAnimated * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325a50` .. `0x325a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325a50
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void ~CWidgetButtonAnimated(CWidgetButtonAnimated * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidgetButtonAnimated @ 0x473cfc | CWidgetButtonAnimated
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall CWidgetButtonAnimated::~CWidgetButtonAnimated(CWidgetButtonAnimated *this)

{
  ~CWidgetButtonAnimated(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325a5c` | **CALL** | `` | `(ram, 0x473cfc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimated * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325a50 | — |
| stmt_0 | StmtNode | call | 0x325a5c | 0 |
| expr_1 | ExprNode | None (ram, 0x473cfc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325a5c | (ram, 0x473cfc, 8)((register, 0x4000, 8)) |  | (ram, 0x473cfc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325a5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a50\n0x325a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325a50 | 0x325a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a50\n0x325a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325a50 | 0x325a5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimated * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473cfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetButtonAnimated["~CWidgetButtonAnimated"]
    _CWidgetButtonAnimatedArcade_caller["~CWidgetButtonAnimatedArcade"]
    _CWidgetButtonAnimatedArcade_caller --> _CWidgetButtonAnimated
    _CWidgetButtonAnimated_callee["~CWidgetButtonAnimated"]
    _CWidgetButtonAnimated -->|"call"| _CWidgetButtonAnimated_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CWidgetButtonAnimatedArcade` | `CWidgetButtonAnimatedArcade` | `0x474428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473cfc` | `0x325a5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x474438` | CWidgetButtonAnimatedArcade::~CWidgetButtonAnimatedArcade | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | DATA | Yes | Yes |

## Class Context: `CWidgetButtonAnimated`

```mermaid
classDiagram
    class CWidgetButtonAnimated {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimated()
        ~CWidgetButtonAnimated()
        AnyObjectEnabled()
        CWidgetButtonAnimated()
        CWidgetButtonAnimated()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926e08`
