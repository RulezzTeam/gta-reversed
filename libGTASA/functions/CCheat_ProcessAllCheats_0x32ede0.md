# Function: `ProcessAllCheats`

> **Qualified Name:** `CCheat::ProcessAllCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ede0` |
| **Signature** | `void ProcessAllCheats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ede0` .. `0x32edef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ede0
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ProcessAllCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessAllCheats @ 0x4c4400 | CCheat
 */

void CCheat::ProcessAllCheats(void)

{
  ProcessAllCheats();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32edec` | **CALL** | `` | `(ram, 0x4c4400, 8)` | Direct function call |
| 1 | `0x32edec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ede0 | — |
| stmt_0 | StmtNode | call | 0x32edec | 0 |
| expr_1 | ExprNode | None (ram, 0x4c4400, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32edec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32edec | (ram, 0x4c4400, 8)() |  | (ram, 0x4c4400, 8) | inferred |
| 1 | 0x32edec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ede0\n0x32edec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ede0 | 0x32edec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ede0\n0x32edef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ede0 | 0x32edef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4400, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAllCheats["ProcessAllCheats"]
    Process_caller["Process"]
    Process_caller --> ProcessAllCheats
    ProcessAllCheats_callee["ProcessAllCheats"]
    ProcessAllCheats -->|"call"| ProcessAllCheats_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessAllCheats` | `CCheat` | `0x4c4400` | `0x32edec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6718` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCheat::ProcessAllCheats | CCheat | DATA | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

