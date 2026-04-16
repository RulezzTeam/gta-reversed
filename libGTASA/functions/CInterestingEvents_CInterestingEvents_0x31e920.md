# Function: `CInterestingEvents`

> **Qualified Name:** `CInterestingEvents::CInterestingEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e920` |
| **Signature** | `void CInterestingEvents(CInterestingEvents * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e920` .. `0x31e92f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e920
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void CInterestingEvents(CInterestingEvents * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CInterestingEvents @ 0x6be93c | CInterestingEvents
 * TYPE: CInterestingEvents * | CInterestingEvents
 */

void __thiscall CInterestingEvents::CInterestingEvents(CInterestingEvents *this)

{
  CInterestingEvents(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e92c` | **CALL** | `` | `(ram, 0x6be93c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CInterestingEvents * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e920 | — |
| stmt_0 | StmtNode | call | 0x31e92c | 0 |
| expr_1 | ExprNode | None (ram, 0x6be93c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e92c | (ram, 0x6be93c, 8)((register, 0x4000, 8)) |  | (ram, 0x6be93c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e92c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e920\n0x31e92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e920 | 0x31e92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e920\n0x31e92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e920 | 0x31e92f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6be93c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CInterestingEvents["CInterestingEvents"]
    _GLOBAL__sub_I_PedIntelligence_cpp_caller["_GLOBAL__sub_I_PedIntelligence.cpp"]
    _GLOBAL__sub_I_PedIntelligence_cpp_caller --> CInterestingEvents
    CInterestingEvents_callee["CInterestingEvents"]
    CInterestingEvents -->|"call"| CInterestingEvents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_PedIntelligence.cpp` | `—` | `0x3372e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CInterestingEvents` | `CInterestingEvents` | `0x6be93c` | `0x31e92c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3372fc` | _GLOBAL__sub_I_PedIntelligence.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CInterestingEvents::CInterestingEvents | CInterestingEvents | DATA | Yes | Yes |

## Class Context: `CInterestingEvents`

```mermaid
classDiagram
    class CInterestingEvents {
        TInterestingEvent[8] m_Events
        uint8[29] m_EventPriorities
        uint16[29] m_EventDurations
        uint32[29] m_NextTimeToAcceptEvents
        uint8:1 m_bIsActive
        ScanForNearbyEntities()
        CInterestingEvents()
        InvalidateNonVisibleEvents()
        GetInterestingEvent()
        Add()
    }
    note "No inheritance relations found"
```

