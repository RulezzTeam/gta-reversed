# Function: `ReclassifyLoadedCars`

> **Qualified Name:** `CStreaming::ReclassifyLoadedCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e480` |
| **Signature** | `void ReclassifyLoadedCars(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e480` .. `0x32e48f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e480
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ReclassifyLoadedCars(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReclassifyLoadedCars @ 0x49a974 | CStreaming
 */

void CStreaming::ReclassifyLoadedCars(void)

{
  ReclassifyLoadedCars();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e48c` | **CALL** | `` | `(ram, 0x49a974, 8)` | Direct function call |
| 1 | `0x32e48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e480 | — |
| stmt_0 | StmtNode | call | 0x32e48c | 0 |
| expr_1 | ExprNode | None (ram, 0x49a974, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e48c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e48c | (ram, 0x49a974, 8)() |  | (ram, 0x49a974, 8) | inferred |
| 1 | 0x32e48c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e480\n0x32e48c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e480 | 0x32e48c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e480\n0x32e48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e480 | 0x32e48f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49a974, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReclassifyLoadedCars["ReclassifyLoadedCars"]
    BeachPartyCheat_caller["BeachPartyCheat"]
    BeachPartyCheat_caller --> ReclassifyLoadedCars
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> ReclassifyLoadedCars
    AllCarsAreGreatCheat_caller["AllCarsAreGreatCheat"]
    AllCarsAreGreatCheat_caller --> ReclassifyLoadedCars
    AllCarsAreShitCheat_caller["AllCarsAreShitCheat"]
    AllCarsAreShitCheat_caller --> ReclassifyLoadedCars
    CountrysideInvasionCheat_caller["CountrysideInvasionCheat"]
    CountrysideInvasionCheat_caller --> ReclassifyLoadedCars
    FunhouseCheat_caller["FunhouseCheat"]
    FunhouseCheat_caller --> ReclassifyLoadedCars
    ReclassifyLoadedCars_callee["ReclassifyLoadedCars"]
    ReclassifyLoadedCars -->|"call"| ReclassifyLoadedCars_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `AllCarsAreGreatCheat` | `CCheat` | `0x4c28dc` |
| `AllCarsAreShitCheat` | `CCheat` | `0x4c28a4` |
| `CountrysideInvasionCheat` | `CCheat` | `0x4c2d6c` |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReclassifyLoadedCars` | `CStreaming` | `0x49a974` | `0x32e48c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2694` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c27ac` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c84` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e4c` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c28d8` | CCheat::AllCarsAreShitCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2910` | CCheat::AllCarsAreGreatCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStreaming::ReclassifyLoadedCars | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

