# Function: `BeachPartyCheat`

> **Qualified Name:** `CCheat::BeachPartyCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b960` |
| **Signature** | `void BeachPartyCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b960` .. `0x31b96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b960
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void BeachPartyCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BeachPartyCheat @ 0x4c2584 | CCheat
 */

void CCheat::BeachPartyCheat(void)

{
  BeachPartyCheat();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b96c` | **CALL** | `` | `(ram, 0x4c2584, 8)` | Direct function call |
| 1 | `0x31b96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b960 | — |
| stmt_0 | StmtNode | call | 0x31b96c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c2584, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b96c | (ram, 0x4c2584, 8)() |  | (ram, 0x4c2584, 8) | inferred |
| 1 | 0x31b96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b960\n0x31b96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b960 | 0x31b96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b960\n0x31b96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b960 | 0x31b96f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c2584, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeachPartyCheat["BeachPartyCheat"]
    ClearVehiclePopulationCheats_caller["ClearVehiclePopulationCheats"]
    ClearVehiclePopulationCheats_caller --> BeachPartyCheat
    BeachPartyCheat_callee["BeachPartyCheat"]
    BeachPartyCheat -->|"call"| BeachPartyCheat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x4c5464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` | `0x31b96c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c548c` | CCheat::ClearVehiclePopulationCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCheat::BeachPartyCheat | CCheat | DATA | Yes | Yes |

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

