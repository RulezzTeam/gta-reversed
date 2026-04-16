# Function: `CleanUpForShutDown`

> **Qualified Name:** `CPedGroups::CleanUpForShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fba0` |
| **Signature** | `void CleanUpForShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fba0` .. `0x31fbaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fba0
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void CleanUpForShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpForShutDown @ 0x6b2968 | CPedGroups
 */

void CPedGroups::CleanUpForShutDown(void)

{
  CleanUpForShutDown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fbac` | **CALL** | `` | `(ram, 0x6b2968, 8)` | Direct function call |
| 1 | `0x31fbac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fba0 | — |
| stmt_0 | StmtNode | call | 0x31fbac | 0 |
| expr_1 | ExprNode | None (ram, 0x6b2968, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fbac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fbac | (ram, 0x6b2968, 8)() |  | (ram, 0x6b2968, 8) | inferred |
| 1 | 0x31fbac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fba0\n0x31fbac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fba0 | 0x31fbac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fba0\n0x31fbaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fba0 | 0x31fbaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b2968, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CleanUpForShutDown["CleanUpForShutDown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> CleanUpForShutDown
    CleanUpForShutDown_callee["CleanUpForShutDown"]
    CleanUpForShutDown -->|"call"| CleanUpForShutDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpForShutDown` | `CPedGroups` | `0x6b2968` | `0x31fbac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c58` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedGroups::CleanUpForShutDown | CPedGroups | DATA | Yes | Yes |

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

