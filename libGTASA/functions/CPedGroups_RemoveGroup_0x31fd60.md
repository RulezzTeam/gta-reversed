# Function: `RemoveGroup`

> **Qualified Name:** `CPedGroups::RemoveGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fd60` |
| **Signature** | `void RemoveGroup(int iGroupID)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fd60` .. `0x31fd6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fd60
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void RemoveGroup(int iGroupID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveGroup @ 0x6b2454 | CPedGroups
 * TYPE: int | int
 */

void CPedGroups::RemoveGroup(int iGroupID)

{
  RemoveGroup(iGroupID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fd6c` | **CALL** | `` | `(ram, 0x6b2454, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31fd6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fd60 | — |
| stmt_0 | StmtNode | call | 0x31fd6c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b2454, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31fd6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fd6c | (ram, 0x6b2454, 8)((register, 0x4000, 4)) |  | (ram, 0x6b2454, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31fd6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd60\n0x31fd6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fd60 | 0x31fd6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd60\n0x31fd6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fd60 | 0x31fd6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iGroupID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b2454, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveGroup["RemoveGroup"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> RemoveGroup
    _CPlayerPed_caller["~CPlayerPed"]
    _CPlayerPed_caller --> RemoveGroup
    RemoveGroup_callee["RemoveGroup"]
    RemoveGroup -->|"call"| RemoveGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `~CPlayerPed` | `CPlayerPed` | `0x6c0efc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveGroup` | `CPedGroups` | `0x6b2454` | `0x31fd6c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0f9c` | CPlayerPed::~CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523138` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0510` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedGroups::RemoveGroup | CPedGroups | DATA | Yes | Yes |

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

