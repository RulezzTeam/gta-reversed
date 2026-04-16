# Function: `FindPoliceCarSpeedForWantedLevel`

> **Qualified Name:** `CCarAI::FindPoliceCarSpeedForWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dc40` |
| **Signature** | `Int32 FindPoliceCarSpeedForWantedLevel(CVehicle * pVehicle)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dc40` .. `0x31dc4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dc40
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: Int32 FindPoliceCarSpeedForWantedLevel(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPoliceCarSpeedForWantedLevel @ 0x4a94e4 | CCarAI
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Int32 CCarAI::FindPoliceCarSpeedForWantedLevel(CVehicle *pVehicle)

{
  Int32 IVar1;
  
  IVar1 = FindPoliceCarSpeedForWantedLevel(pVehicle);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dc4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4a94e4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31dc4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31dc4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dc40 | — |
| stmt_0 | StmtNode | call | 0x31dc4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4a94e4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dc4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31dc4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dc4c | (register, 0x4000, 4) = (ram, 0x4a94e4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x4a94e4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31dc4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31dc4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc40\n0x31dc4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dc40 | 0x31dc4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc40\n0x31dc4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dc40 | 0x31dc4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a94e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPoliceCarSpeedForWantedLevel["FindPoliceCarSpeedForWantedLevel"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> FindPoliceCarSpeedForWantedLevel
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> FindPoliceCarSpeedForWantedLevel
    FindPoliceCarSpeedForWantedLevel_callee["FindPoliceCarSpeedForWantedLevel"]
    FindPoliceCarSpeedForWantedLevel -->|"call"| FindPoliceCarSpeedForWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPoliceCarSpeedForWantedLevel` | `CCarAI` | `0x4a94e4` | `0x31dc4c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ac434` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cf2c` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cff8` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCarAI::FindPoliceCarSpeedForWantedLevel | CCarAI | DATA | Yes | Yes |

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

