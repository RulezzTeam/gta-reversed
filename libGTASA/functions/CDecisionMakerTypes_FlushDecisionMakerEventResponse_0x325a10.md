# Function: `FlushDecisionMakerEventResponse`

> **Qualified Name:** `CDecisionMakerTypes::FlushDecisionMakerEventResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325a10` |
| **Signature** | `void FlushDecisionMakerEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325a10` .. `0x325a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325a10
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void FlushDecisionMakerEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushDecisionMakerEventResponse @ 0x6ba460 | CDecisionMakerTypes
 * TYPE: int | int
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

void __thiscall
CDecisionMakerTypes::FlushDecisionMakerEventResponse
          (CDecisionMakerTypes *this,int iDecisionMakerIndex,int iEventType)

{
  FlushDecisionMakerEventResponse(this,iDecisionMakerIndex,iEventType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325a1c` | **CALL** | `` | `(ram, 0x6ba460, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x325a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iEventType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iDecisionMakerIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iEventType | int | 1 |
| iDecisionMakerIndex | int | 1 |
| this | CDecisionMakerTypes * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325a10 | — |
| stmt_0 | StmtNode | call | 0x325a1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ba460, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325a1c | (ram, 0x6ba460, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x6ba460, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x325a1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a10\n0x325a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325a10 | 0x325a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a10\n0x325a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325a10 | 0x325a1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iEventType | int |
| parameter | iDecisionMakerIndex | int |
| parameter | this | CDecisionMakerTypes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ba460, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushDecisionMakerEventResponse["FlushDecisionMakerEventResponse"]
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> FlushDecisionMakerEventResponse
    FlushDecisionMakerEventResponse_callee["FlushDecisionMakerEventResponse"]
    FlushDecisionMakerEventResponse -->|"call"| FlushDecisionMakerEventResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushDecisionMakerEventResponse` | `CDecisionMakerTypes` | `0x6ba460` | `0x325a1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fa06c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CDecisionMakerTypes::FlushDecisionMakerEventResponse | CDecisionMakerTypes | DATA | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

