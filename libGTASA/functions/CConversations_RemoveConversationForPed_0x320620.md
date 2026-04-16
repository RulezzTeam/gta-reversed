# Function: `RemoveConversationForPed`

> **Qualified Name:** `CConversations::RemoveConversationForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320620` |
| **Signature** | `void RemoveConversationForPed(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320620` .. `0x32062f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320620
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void RemoveConversationForPed(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveConversationForPed @ 0x4c6774 | CConversations
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CConversations::RemoveConversationForPed(CPed *pPed)

{
  RemoveConversationForPed(pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32062c` | **CALL** | `` | `(ram, 0x4c6774, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32062c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320620 | — |
| stmt_0 | StmtNode | call | 0x32062c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c6774, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32062c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32062c | (ram, 0x4c6774, 8)((register, 0x4000, 8)) |  | (ram, 0x4c6774, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32062c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320620\n0x32062c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320620 | 0x32062c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320620\n0x32062f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320620 | 0x32062f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c6774, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveConversationForPed["RemoveConversationForPed"]
    _CPed_caller["~CPed"]
    _CPed_caller --> RemoveConversationForPed
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> RemoveConversationForPed
    RemoveConversationForPed_callee["RemoveConversationForPed"]
    RemoveConversationForPed -->|"call"| RemoveConversationForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPed` | `CPed` | `0x69541c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveConversationForPed` | `CConversations` | `0x4c6774` | `0x32062c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6954d4` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505e84` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CConversations::RemoveConversationForPed | CConversations | DATA | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

