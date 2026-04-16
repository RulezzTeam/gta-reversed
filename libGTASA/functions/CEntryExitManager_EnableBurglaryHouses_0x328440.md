# Function: `EnableBurglaryHouses`

> **Qualified Name:** `CEntryExitManager::EnableBurglaryHouses`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328440` |
| **Signature** | `void EnableBurglaryHouses(bool bEnable)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328440` .. `0x32844f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328440
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void EnableBurglaryHouses(bool bEnable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnableBurglaryHouses @ 0x4ca1b4 | CEntryExitManager
 * TYPE: bool | bool
 */

void CEntryExitManager::EnableBurglaryHouses(bool bEnable)

{
  EnableBurglaryHouses(bEnable);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32844c` | **CALL** | `` | `(ram, 0x4ca1b4, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32844c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bEnable | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bEnable | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328440 | — |
| stmt_0 | StmtNode | call | 0x32844c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ca1b4, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32844c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32844c | (ram, 0x4ca1b4, 8)((register, 0x4000, 1)) |  | (ram, 0x4ca1b4, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32844c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328440\n0x32844c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328440 | 0x32844c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328440\n0x32844f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328440 | 0x32844f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bEnable | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ca1b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableBurglaryHouses["EnableBurglaryHouses"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> EnableBurglaryHouses
    EnableBurglaryHouses_callee["EnableBurglaryHouses"]
    EnableBurglaryHouses -->|"call"| EnableBurglaryHouses_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnableBurglaryHouses` | `CEntryExitManager` | `0x4ca1b4` | `0x32844c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50a968` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEntryExitManager::EnableBurglaryHouses | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

