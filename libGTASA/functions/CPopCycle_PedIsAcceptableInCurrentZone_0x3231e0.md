# Function: `PedIsAcceptableInCurrentZone`

> **Qualified Name:** `CPopCycle::PedIsAcceptableInCurrentZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3231e0` |
| **Signature** | `bool PedIsAcceptableInCurrentZone(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3231e0` .. `0x3231ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3231e0
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: bool PedIsAcceptableInCurrentZone(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PedIsAcceptableInCurrentZone @ 0x6cb400 | CPopCycle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

bool CPopCycle::PedIsAcceptableInCurrentZone(Int32 MI)

{
  bool bVar1;
  
  bVar1 = PedIsAcceptableInCurrentZone(MI);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3231ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6cb400, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3231ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3231ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3231e0 | — |
| stmt_0 | StmtNode | call | 0x3231ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6cb400, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3231ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3231ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3231ec | (register, 0x4000, 1) = (ram, 0x6cb400, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x6cb400, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3231ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3231ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231e0\n0x3231ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3231e0 | 0x3231ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231e0\n0x3231ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3231e0 | 0x3231ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cb400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PedIsAcceptableInCurrentZone["PedIsAcceptableInCurrentZone"]
    ChooseCivilianOccupation_caller["ChooseCivilianOccupation"]
    ChooseCivilianOccupation_caller --> PedIsAcceptableInCurrentZone
    PlaceMallPedsAsStationaryGroup_caller["PlaceMallPedsAsStationaryGroup"]
    PlaceMallPedsAsStationaryGroup_caller --> PedIsAcceptableInCurrentZone
    ChooseCivilianOccupationForVehicle_caller["ChooseCivilianOccupationForVehicle"]
    ChooseCivilianOccupationForVehicle_caller --> PedIsAcceptableInCurrentZone
    AddPedInCar_caller["AddPedInCar"]
    AddPedInCar_caller --> PedIsAcceptableInCurrentZone
    PedIsAcceptableInCurrentZone_callee["PedIsAcceptableInCurrentZone"]
    PedIsAcceptableInCurrentZone -->|"call"| PedIsAcceptableInCurrentZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseCivilianOccupation` | `CPopulation` | `0x6cf6a8` |
| `PlaceMallPedsAsStationaryGroup` | `CPopulation` | `0x6d078c` |
| `ChooseCivilianOccupationForVehicle` | `CPopulation` | `0x6cf918` |
| `AddPedInCar` | `CPopulation` | `0x6d008c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PedIsAcceptableInCurrentZone` | `CPopCycle` | `0x6cb400` | `0x3231ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cf788` | CPopulation::ChooseCivilianOccupation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfa90` | CPopulation::ChooseCivilianOccupationForVehicle | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d038c` | CPopulation::AddPedInCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0844` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPopCycle::PedIsAcceptableInCurrentZone | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

