# Function: `AddEventResponse`

> **Qualified Name:** `CDecisionMakerTypes::AddEventResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec30` |
| **Signature** | `void AddEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType, int iTaskType, float * pProbs, int * pBools)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec30` .. `0x32ec3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec30
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void AddEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType, int iTaskType, float * pProbs, int * pBools)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddEventResponse @ 0x6ba4a8 | CDecisionMakerTypes
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: int | int
 * TYPE: float * | float
 */

void __thiscall
CDecisionMakerTypes::AddEventResponse
          (CDecisionMakerTypes *this,int iDecisionMakerIndex,int iEventType,int iTaskType,
          float *pProbs,int *pBools)

{
  AddEventResponse(this,iDecisionMakerIndex,iEventType,iTaskType,pProbs,pBools);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec3c` | **CALL** | `` | `(ram, 0x6ba4a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ec3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iEventType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iDecisionMakerIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pProbs | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| iTaskType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pBools | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionMakerTypes * | 1 |
| iEventType | int | 1 |
| iDecisionMakerIndex | int | 1 |
| pProbs | float * | 1 |
| iTaskType | int | 1 |
| pBools | int * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ec30 | — |
| stmt_0 | StmtNode | call | 0x32ec3c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ba4a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ec3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec3c | (ram, 0x6ba4a8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x6ba4a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ec3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec30\n0x32ec3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec30 | 0x32ec3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec30\n0x32ec3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec30 | 0x32ec3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |
| parameter | iEventType | int |
| parameter | iDecisionMakerIndex | int |
| parameter | pProbs | float * |
| parameter | iTaskType | int |
| parameter | pBools | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ba4a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEventResponse["AddEventResponse"]
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> AddEventResponse
    AddEventResponse_callee["AddEventResponse"]
    AddEventResponse -->|"call"| AddEventResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddEventResponse` | `CDecisionMakerTypes` | `0x6ba4a8` | `0x32ec3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f9ff8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CDecisionMakerTypes::AddEventResponse | CDecisionMakerTypes | DATA | Yes | Yes |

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

