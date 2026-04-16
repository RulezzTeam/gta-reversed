# Function: `RegisterKillByPlayer`

> **Qualified Name:** `CPedGroups::RegisterKillByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c340` |
| **Signature** | `void RegisterKillByPlayer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c340` .. `0x32c34f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c340
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void RegisterKillByPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterKillByPlayer @ 0x6b2940 | CPedGroups
 */

void CPedGroups::RegisterKillByPlayer(void)

{
  RegisterKillByPlayer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c34c` | **CALL** | `` | `(ram, 0x6b2940, 8)` | Direct function call |
| 1 | `0x32c34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32c340 | — |
| stmt_0 | StmtNode | call | 0x32c34c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b2940, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c34c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c34c | (ram, 0x6b2940, 8)() |  | (ram, 0x6b2940, 8) | inferred |
| 1 | 0x32c34c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c340\n0x32c34c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c340 | 0x32c34c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c340\n0x32c34f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c340 | 0x32c34f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b2940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterKillByPlayer["RegisterKillByPlayer"]
    RegisterKill_caller["RegisterKill"]
    RegisterKill_caller --> RegisterKillByPlayer
    RegisterKillByPlayer_callee["RegisterKillByPlayer"]
    RegisterKillByPlayer -->|"call"| RegisterKillByPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterKill` | `CEventHandler` | `0x55a298` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterKillByPlayer` | `CPedGroups` | `0x6b2940` | `0x32c34c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a33c` | CEventHandler::RegisterKill | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPedGroups::RegisterKillByPlayer | CPedGroups | DATA | Yes | Yes |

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

