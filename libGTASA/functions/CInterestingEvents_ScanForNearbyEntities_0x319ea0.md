# Function: `ScanForNearbyEntities`

> **Qualified Name:** `CInterestingEvents::ScanForNearbyEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ea0` |
| **Signature** | `void ScanForNearbyEntities(CInterestingEvents * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ea0` .. `0x319eaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ea0
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void ScanForNearbyEntities(CInterestingEvents * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScanForNearbyEntities @ 0x6beb34 | CInterestingEvents
 * TYPE: CInterestingEvents * | CInterestingEvents
 */

void __thiscall CInterestingEvents::ScanForNearbyEntities(CInterestingEvents *this)

{
  ScanForNearbyEntities(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319eac` | **CALL** | `` | `(ram, 0x6beb34, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319ea0 | — |
| stmt_0 | StmtNode | call | 0x319eac | 0 |
| expr_1 | ExprNode | None (ram, 0x6beb34, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319eac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319eac | (ram, 0x6beb34, 8)((register, 0x4000, 8)) |  | (ram, 0x6beb34, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319eac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ea0\n0x319eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ea0 | 0x319eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ea0\n0x319eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ea0 | 0x319eaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6beb34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForNearbyEntities["ScanForNearbyEntities"]
    Process_caller["Process"]
    Process_caller --> ScanForNearbyEntities
    ScanForNearbyEntities_callee["ScanForNearbyEntities"]
    ScanForNearbyEntities -->|"call"| ScanForNearbyEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScanForNearbyEntities` | `CInterestingEvents` | `0x6beb34` | `0x319eac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6618` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | DATA | Yes | Yes |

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

