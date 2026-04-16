# Function: `FunhouseCheat`

> **Qualified Name:** `CCheat::FunhouseCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331870` |
| **Signature** | `void FunhouseCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331870` .. `0x33187f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331870
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void FunhouseCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FunhouseCheat @ 0x4c2b3c | CCheat
 */

void CCheat::FunhouseCheat(void)

{
  FunhouseCheat();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33187c` | **CALL** | `` | `(ram, 0x4c2b3c, 8)` | Direct function call |
| 1 | `0x33187c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331870 | — |
| stmt_0 | StmtNode | call | 0x33187c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c2b3c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33187c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33187c | (ram, 0x4c2b3c, 8)() |  | (ram, 0x4c2b3c, 8) | inferred |
| 1 | 0x33187c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331870\n0x33187c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331870 | 0x33187c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331870\n0x33187f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331870 | 0x33187f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c2b3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FunhouseCheat["FunhouseCheat"]
    ClearVehiclePopulationCheats_caller["ClearVehiclePopulationCheats"]
    ClearVehiclePopulationCheats_caller --> FunhouseCheat
    FunhouseCheat_callee["FunhouseCheat"]
    FunhouseCheat -->|"call"| FunhouseCheat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x4c5464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` | `0x33187c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c54c8` | CCheat::ClearVehiclePopulationCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCheat::FunhouseCheat | CCheat | DATA | Yes | Yes |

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

