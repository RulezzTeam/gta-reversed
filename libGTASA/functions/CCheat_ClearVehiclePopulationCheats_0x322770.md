# Function: `ClearVehiclePopulationCheats`

> **Qualified Name:** `CCheat::ClearVehiclePopulationCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322770` |
| **Signature** | `void ClearVehiclePopulationCheats(eCheat thisCheat)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322770` .. `0x32277f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322770
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ClearVehiclePopulationCheats(eCheat thisCheat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearVehiclePopulationCheats @ 0x4c5464 | CCheat
 * TYPE: eCheat | eCheat
 */

void CCheat::ClearVehiclePopulationCheats(eCheat thisCheat)

{
  ClearVehiclePopulationCheats(thisCheat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32277c` | **CALL** | `` | `(ram, 0x4c5464, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32277c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| thisCheat | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| thisCheat | eCheat | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322770 | — |
| stmt_0 | StmtNode | call | 0x32277c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c5464, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32277c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32277c | (ram, 0x4c5464, 8)((register, 0x4000, 4)) |  | (ram, 0x4c5464, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32277c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322770\n0x32277c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322770 | 0x32277c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322770\n0x32277f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322770 | 0x32277f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | thisCheat | eCheat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5464, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearVehiclePopulationCheats["ClearVehiclePopulationCheats"]
    BeachPartyCheat_caller["BeachPartyCheat"]
    BeachPartyCheat_caller --> ClearVehiclePopulationCheats
    AllCarsAreGreatCheat_caller["AllCarsAreGreatCheat"]
    AllCarsAreGreatCheat_caller --> ClearVehiclePopulationCheats
    AllCarsAreShitCheat_caller["AllCarsAreShitCheat"]
    AllCarsAreShitCheat_caller --> ClearVehiclePopulationCheats
    CountrysideInvasionCheat_caller["CountrysideInvasionCheat"]
    CountrysideInvasionCheat_caller --> ClearVehiclePopulationCheats
    FunhouseCheat_caller["FunhouseCheat"]
    FunhouseCheat_caller --> ClearVehiclePopulationCheats
    ClearVehiclePopulationCheats_callee["ClearVehiclePopulationCheats"]
    ClearVehiclePopulationCheats -->|"call"| ClearVehiclePopulationCheats_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` |
| `AllCarsAreGreatCheat` | `CCheat` | `0x4c28dc` |
| `AllCarsAreShitCheat` | `CCheat` | `0x4c28a4` |
| `CountrysideInvasionCheat` | `CCheat` | `0x4c2d6c` |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x4c5464` | `0x32277c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2690` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c80` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e48` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c28d0` | CCheat::AllCarsAreShitCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2908` | CCheat::AllCarsAreGreatCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCheat::ClearVehiclePopulationCheats | CCheat | DATA | Yes | Yes |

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

