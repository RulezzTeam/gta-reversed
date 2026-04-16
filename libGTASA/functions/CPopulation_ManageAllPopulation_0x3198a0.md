# Function: `ManageAllPopulation`

> **Qualified Name:** `CPopulation::ManageAllPopulation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3198a0` |
| **Signature** | `void ManageAllPopulation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3198a0` .. `0x3198af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3198a0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ManageAllPopulation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ManageAllPopulation @ 0x6cdca0 | CPopulation
 */

void CPopulation::ManageAllPopulation(void)

{
  ManageAllPopulation();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3198ac` | **CALL** | `` | `(ram, 0x6cdca0, 8)` | Direct function call |
| 1 | `0x3198ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3198a0 | — |
| stmt_0 | StmtNode | call | 0x3198ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6cdca0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3198ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3198ac | (ram, 0x6cdca0, 8)() |  | (ram, 0x6cdca0, 8) | inferred |
| 1 | 0x3198ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3198a0\n0x3198ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3198a0 | 0x3198ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3198a0\n0x3198af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3198a0 | 0x3198af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cdca0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageAllPopulation["ManageAllPopulation"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> ManageAllPopulation
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> ManageAllPopulation
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> ManageAllPopulation
    ManageAllPopulation_callee["ManageAllPopulation"]
    ManageAllPopulation -->|"call"| ManageAllPopulation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ManageAllPopulation` | `CPopulation` | `0x6cdca0` | `0x3198ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497248` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cade0` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b2f8` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPopulation::ManageAllPopulation | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

