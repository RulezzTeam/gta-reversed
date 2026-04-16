# Function: `FindPoliceCarMissionForWantedLevel`

> **Qualified Name:** `CCarAI::FindPoliceCarMissionForWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321c50` |
| **Signature** | `Int8 FindPoliceCarMissionForWantedLevel(void)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321c50` .. `0x321c5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321c50
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: Int8 FindPoliceCarMissionForWantedLevel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPoliceCarMissionForWantedLevel @ 0x4a99d4 | CCarAI
 * TYPE: typedef Int8 char | typedef Int8 char
 */

Int8 CCarAI::FindPoliceCarMissionForWantedLevel(void)

{
  Int8 IVar1;
  
  IVar1 = FindPoliceCarMissionForWantedLevel();
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321c5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a99d4, 8)` | Direct function call |
| 1 | `0x321c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321c50 | — |
| stmt_0 | StmtNode | call | 0x321c5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a99d4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321c5c | (register, 0x4000, 1) = (ram, 0x4a99d4, 8)() | (register, 0x4000, 1) | (ram, 0x4a99d4, 8) | inferred |
| 1 | 0x321c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c50\n0x321c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321c50 | 0x321c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c50\n0x321c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321c50 | 0x321c5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a99d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPoliceCarMissionForWantedLevel["FindPoliceCarMissionForWantedLevel"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> FindPoliceCarMissionForWantedLevel
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> FindPoliceCarMissionForWantedLevel
    FindPoliceCarMissionForWantedLevel_callee["FindPoliceCarMissionForWantedLevel"]
    FindPoliceCarMissionForWantedLevel -->|"call"| FindPoliceCarMissionForWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPoliceCarMissionForWantedLevel` | `CCarAI` | `0x4a99d4` | `0x321c5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ac604` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cfe4` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCarAI::FindPoliceCarMissionForWantedLevel | CCarAI | DATA | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

