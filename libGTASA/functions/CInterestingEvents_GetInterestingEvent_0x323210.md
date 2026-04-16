# Function: `GetInterestingEvent`

> **Qualified Name:** `CInterestingEvents::GetInterestingEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323210` |
| **Signature** | `TInterestingEvent * GetInterestingEvent(CInterestingEvents * this)` |
| **Return Type** | `TInterestingEvent *` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323210` .. `0x32321f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323210
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: TInterestingEvent * GetInterestingEvent(CInterestingEvents * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInterestingEvent @ 0x6bee88 | CInterestingEvents
 * TYPE: CInterestingEvents * | CInterestingEvents
 * TYPE: TInterestingEvent * | TInterestingEvent
 */

TInterestingEvent * __thiscall CInterestingEvents::GetInterestingEvent(CInterestingEvents *this)

{
  TInterestingEvent *pTVar1;
  
  pTVar1 = GetInterestingEvent(this);
  return pTVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32321c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bee88, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32321c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInterestingEvents * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CInterestingEvents * | (register, 0x4000, 8) |
| pTVar1 | TInterestingEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323210 | — |
| stmt_0 | StmtNode | call | 0x32321c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bee88, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32321c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32321c | (register, 0x4000, 8) = (ram, 0x6bee88, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6bee88, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32321c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323210\n0x32321c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323210 | 0x32321c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323210\n0x32321f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323210 | 0x32321f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bee88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetInterestingEvent["GetInterestingEvent"]
    ProcessTargetSelection_caller["ProcessTargetSelection"]
    ProcessTargetSelection_caller --> GetInterestingEvent
    GetInterestingEvent_callee["GetInterestingEvent"]
    GetInterestingEvent -->|"call"| GetInterestingEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTargetSelection` | `CIdleCam` | `0x5b1ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInterestingEvent` | `CInterestingEvents` | `0x6bee88` | `0x32321c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b1d60` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CInterestingEvents::GetInterestingEvent | CInterestingEvents | DATA | Yes | Yes |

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

