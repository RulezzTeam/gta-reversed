# Function: `RemoveAllFollowersFromGroup`

> **Qualified Name:** `CPedGroups::RemoveAllFollowersFromGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319380` |
| **Signature** | `void RemoveAllFollowersFromGroup(int iGroupID)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319380` .. `0x31938f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319380
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void RemoveAllFollowersFromGroup(int iGroupID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAllFollowersFromGroup @ 0x6b24a8 | CPedGroups
 * TYPE: int | int
 */

void CPedGroups::RemoveAllFollowersFromGroup(int iGroupID)

{
  RemoveAllFollowersFromGroup(iGroupID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31938c` | **CALL** | `` | `(ram, 0x6b24a8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31938c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iGroupID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iGroupID | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319380 | — |
| stmt_0 | StmtNode | call | 0x31938c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b24a8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31938c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31938c | (ram, 0x6b24a8, 8)((register, 0x4000, 4)) |  | (ram, 0x6b24a8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31938c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319380\n0x31938c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319380 | 0x31938c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319380\n0x31938f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319380 | 0x31938f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iGroupID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b24a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllFollowersFromGroup["RemoveAllFollowersFromGroup"]
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> RemoveAllFollowersFromGroup
    RemoveAllFollowersFromGroup_callee["RemoveAllFollowersFromGroup"]
    RemoveAllFollowersFromGroup -->|"call"| RemoveAllFollowersFromGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAllFollowersFromGroup` | `CPedGroups` | `0x6b24a8` | `0x31938c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5227dc` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPedGroups::RemoveAllFollowersFromGroup | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

