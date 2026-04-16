# Function: `AddPoliceCarOccupants`

> **Qualified Name:** `CCarAI::AddPoliceCarOccupants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ac40` |
| **Signature** | `void AddPoliceCarOccupants(CVehicle * pVehicle, bool bAlwaysCreatePassenger)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ac40` .. `0x32ac4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ac40
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void AddPoliceCarOccupants(CVehicle * pVehicle, bool bAlwaysCreatePassenger)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPoliceCarOccupants @ 0x4a9f24 | CCarAI
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarAI::AddPoliceCarOccupants(CVehicle *pVehicle,bool bAlwaysCreatePassenger)

{
  AddPoliceCarOccupants(pVehicle,bAlwaysCreatePassenger);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ac4c` | **CALL** | `` | `(ram, 0x4a9f24, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32ac4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAlwaysCreatePassenger | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAlwaysCreatePassenger | bool | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ac40 | — |
| stmt_0 | StmtNode | call | 0x32ac4c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a9f24, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32ac4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ac4c | (ram, 0x4a9f24, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x4a9f24, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32ac4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac40\n0x32ac4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ac40 | 0x32ac4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac40\n0x32ac4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ac40 | 0x32ac4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAlwaysCreatePassenger | bool |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9f24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPoliceCarOccupants["AddPoliceCarOccupants"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> AddPoliceCarOccupants
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> AddPoliceCarOccupants
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> AddPoliceCarOccupants
    Update_caller["Update"]
    Update_caller --> AddPoliceCarOccupants
    AddPoliceCarOccupants_callee["AddPoliceCarOccupants"]
    AddPoliceCarOccupants -->|"call"| AddPoliceCarOccupants_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `Update` | `CSetPiece` | `0x52cddc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` | `0x32ac4c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad870` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af364` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf768` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d034` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d0ac` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52da60` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d730` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d93c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCarAI::AddPoliceCarOccupants | CCarAI | DATA | Yes | Yes |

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

