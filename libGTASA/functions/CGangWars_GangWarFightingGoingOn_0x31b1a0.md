# Function: `GangWarFightingGoingOn`

> **Qualified Name:** `CGangWars::GangWarFightingGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b1a0` |
| **Signature** | `bool GangWarFightingGoingOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b1a0` .. `0x31b1af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b1a0
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool GangWarFightingGoingOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GangWarFightingGoingOn @ 0x4d3cf0 | CGangWars
 * TYPE: bool | bool
 */

bool CGangWars::GangWarFightingGoingOn(void)

{
  bool bVar1;
  
  bVar1 = GangWarFightingGoingOn();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b1ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d3cf0, 8)` | Direct function call |
| 1 | `0x31b1ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b1a0 | — |
| stmt_0 | StmtNode | call | 0x31b1ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4d3cf0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b1ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b1ac | (register, 0x4000, 1) = (ram, 0x4d3cf0, 8)() | (register, 0x4000, 1) | (ram, 0x4d3cf0, 8) | inferred |
| 1 | 0x31b1ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1a0\n0x31b1ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b1a0 | 0x31b1ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1a0\n0x31b1af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b1a0 | 0x31b1af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3cf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GangWarFightingGoingOn["GangWarFightingGoingOn"]
    ManagePed_caller["ManagePed"]
    ManagePed_caller --> GangWarFightingGoingOn
    FindNewPedType_caller["FindNewPedType"]
    FindNewPedType_caller --> GangWarFightingGoingOn
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> GangWarFightingGoingOn
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> GangWarFightingGoingOn
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> GangWarFightingGoingOn
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> GangWarFightingGoingOn
    ReportCrimeNow_caller["ReportCrimeNow"]
    ReportCrimeNow_caller --> GangWarFightingGoingOn
    ChooseModel_caller["ChooseModel"]
    ChooseModel_caller --> GangWarFightingGoingOn
    GangWarFightingGoingOn_callee["GangWarFightingGoingOn"]
    GangWarFightingGoingOn -->|"call"| GangWarFightingGoingOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManagePed` | `CPopulation` | `0x6cd970` |
| `FindNewPedType` | `CPopCycle` | `0x6ca75c` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |
| `ReportCrimeNow` | `CWanted` | `0x605bf8` |
| `ChooseModel` | `CCarCtrl` | `0x4addf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GangWarFightingGoingOn` | `CGangWars` | `0x4d3cf0` | `0x31b1ac` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4adaa0` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abe3c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adf50` | CCarCtrl::ChooseModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605c60` | CWanted::ReportCrimeNow | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605c74` | CWanted::ReportCrimeNow | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca8e8` | CPopCycle::FindNewPedType | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbfc8` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdbd8` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50af48` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CGangWars::GangWarFightingGoingOn | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

