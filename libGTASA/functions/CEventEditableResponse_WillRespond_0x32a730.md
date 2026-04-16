# Function: `WillRespond`

> **Qualified Name:** `CEventEditableResponse::WillRespond`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a730` |
| **Signature** | `bool WillRespond(CEventEditableResponse * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a730` .. `0x32a73f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a730
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool WillRespond(CEventEditableResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WillRespond @ 0x5423ec | CEventEditableResponse
 * TYPE: bool | bool
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

bool __thiscall CEventEditableResponse::WillRespond(CEventEditableResponse *this)

{
  bool bVar1;
  
  bVar1 = WillRespond(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a73c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5423ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a73c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32a73c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a730 | — |
| stmt_0 | StmtNode | call | 0x32a73c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5423ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a73c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a73c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a73c | (register, 0x4000, 1) = (ram, 0x5423ec, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5423ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a73c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32a73c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a730\n0x32a73c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a730 | 0x32a73c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a730\n0x32a73f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a730 | 0x32a73f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5423ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WillRespond["WillRespond"]
    AddEvent_caller["AddEvent"]
    AddEvent_caller --> WillRespond
    Add_caller["Add"]
    Add_caller --> WillRespond
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> WillRespond
    WillRespond_callee["WillRespond"]
    WillRespond -->|"call"| WillRespond_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEvent` | `CPedGroupIntelligence` | `0x6ace10` |
| `Add` | `CEventGroup` | `0x5409a4` |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WillRespond` | `CEventEditableResponse` | `0x5423ec` | `0x32a73c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1e14` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540a34` | CEventGroup::Add | CEventGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acf20` | CPedGroupIntelligence::AddEvent | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CEventEditableResponse::WillRespond | CEventEditableResponse | DATA | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
