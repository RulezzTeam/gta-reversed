# Function: `AddFiretruckOccupants`

> **Qualified Name:** `CCarAI::AddFiretruckOccupants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e330` |
| **Signature** | `void AddFiretruckOccupants(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e330` .. `0x32e33f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e330
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void AddFiretruckOccupants(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddFiretruckOccupants @ 0x4aa444 | CCarAI
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarAI::AddFiretruckOccupants(CVehicle *pVehicle)

{
  AddFiretruckOccupants(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e33c` | **CALL** | `` | `(ram, 0x4aa444, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e330 | — |
| stmt_0 | StmtNode | call | 0x32e33c | 0 |
| expr_1 | ExprNode | None (ram, 0x4aa444, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e33c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e33c | (ram, 0x4aa444, 8)((register, 0x4000, 8)) |  | (ram, 0x4aa444, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e33c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e330\n0x32e33c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e330 | 0x32e33c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e330\n0x32e33f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e330 | 0x32e33f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa444, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddFiretruckOccupants["AddFiretruckOccupants"]
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> AddFiretruckOccupants
    AddFiretruckOccupants_callee["AddFiretruckOccupants"]
    AddFiretruckOccupants -->|"call"| AddFiretruckOccupants_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddFiretruckOccupants` | `CCarAI` | `0x4aa444` | `0x32e33c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf7c8` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCarAI::AddFiretruckOccupants | CCarAI | DATA | Yes | Yes |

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

