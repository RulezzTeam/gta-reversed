# Function: `CarHasReasonToStop`

> **Qualified Name:** `CCarAI::CarHasReasonToStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32de20` |
| **Signature** | `void CarHasReasonToStop(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32de20` .. `0x32de2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32de20
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void CarHasReasonToStop(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CarHasReasonToStop @ 0x4a9a64 | CCarAI
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarAI::CarHasReasonToStop(CVehicle *pVehicle)

{
  CarHasReasonToStop(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32de2c` | **CALL** | `` | `(ram, 0x4a9a64, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32de2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32de20 | — |
| stmt_0 | StmtNode | call | 0x32de2c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a9a64, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32de2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32de2c | (ram, 0x4a9a64, 8)((register, 0x4000, 8)) |  | (ram, 0x4a9a64, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32de2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de20\n0x32de2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32de20 | 0x32de2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de20\n0x32de2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32de20 | 0x32de2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9a64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CarHasReasonToStop["CarHasReasonToStop"]
    SlowCarOnRailsDownForTrafficAndLights_caller["SlowCarOnRailsDownForTrafficAndLights"]
    SlowCarOnRailsDownForTrafficAndLights_caller --> CarHasReasonToStop
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> CarHasReasonToStop
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> CarHasReasonToStop
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> CarHasReasonToStop
    CarHasReasonToStop_callee["CarHasReasonToStop"]
    CarHasReasonToStop -->|"call"| CarHasReasonToStop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarOnRailsDownForTrafficAndLights` | `CCarCtrl` | `0x4b1090` |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CarHasReasonToStop` | `CCarAI` | `0x4a9a64` | `0x32de2c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b10e8` | CCarCtrl::SlowCarOnRailsDownForTrafficAndLights | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8588` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b85a0` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9604` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc1e0` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc1f8` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCarAI::CarHasReasonToStop | CCarAI | DATA | Yes | Yes |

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

