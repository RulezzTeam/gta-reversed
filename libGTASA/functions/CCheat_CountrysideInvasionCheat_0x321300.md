# Function: `CountrysideInvasionCheat`

> **Qualified Name:** `CCheat::CountrysideInvasionCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321300` |
| **Signature** | `void CountrysideInvasionCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321300` .. `0x32130f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321300
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void CountrysideInvasionCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountrysideInvasionCheat @ 0x4c2d6c | CCheat
 */

void CCheat::CountrysideInvasionCheat(void)

{
  CountrysideInvasionCheat();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32130c` | **CALL** | `` | `(ram, 0x4c2d6c, 8)` | Direct function call |
| 1 | `0x32130c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321300 | — |
| stmt_0 | StmtNode | call | 0x32130c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c2d6c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32130c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32130c | (ram, 0x4c2d6c, 8)() |  | (ram, 0x4c2d6c, 8) | inferred |
| 1 | 0x32130c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321300\n0x32130c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321300 | 0x32130c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321300\n0x32130f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321300 | 0x32130f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c2d6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CountrysideInvasionCheat["CountrysideInvasionCheat"]
    ClearVehiclePopulationCheats_caller["ClearVehiclePopulationCheats"]
    ClearVehiclePopulationCheats_caller --> CountrysideInvasionCheat
    CountrysideInvasionCheat_callee["CountrysideInvasionCheat"]
    CountrysideInvasionCheat -->|"call"| CountrysideInvasionCheat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearVehiclePopulationCheats` | `CCheat` | `0x4c5464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountrysideInvasionCheat` | `CCheat` | `0x4c2d6c` | `0x32130c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c54e4` | CCheat::ClearVehiclePopulationCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCheat::CountrysideInvasionCheat | CCheat | DATA | Yes | Yes |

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

