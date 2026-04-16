# Function: `ShouldCarStopForBridge`

> **Qualified Name:** `CTrafficLights::ShouldCarStopForBridge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d850` |
| **Signature** | `bool ShouldCarStopForBridge(CVehicle * pCar)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d850` .. `0x32d85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d850
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: bool ShouldCarStopForBridge(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldCarStopForBridge @ 0x53384c | CTrafficLights
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CTrafficLights::ShouldCarStopForBridge(CVehicle *pCar)

{
  bool bVar1;
  
  bVar1 = ShouldCarStopForBridge(pCar);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d85c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x53384c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32d85c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pCar | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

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
| block_0 | BlockNode | B0 | 0x32d850 | — |
| stmt_0 | StmtNode | call | 0x32d85c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x53384c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d85c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d85c | (register, 0x4000, 1) = (ram, 0x53384c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x53384c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d85c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32d85c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d850\n0x32d85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d850 | 0x32d85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d850\n0x32d85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d850 | 0x32d85f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53384c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldCarStopForBridge["ShouldCarStopForBridge"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> ShouldCarStopForBridge
    SlowCarOnRailsDownForTrafficAndLights_caller["SlowCarOnRailsDownForTrafficAndLights"]
    SlowCarOnRailsDownForTrafficAndLights_caller --> ShouldCarStopForBridge
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> ShouldCarStopForBridge
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> ShouldCarStopForBridge
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> ShouldCarStopForBridge
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> ShouldCarStopForBridge
    ShouldCarStopForBridge_callee["ShouldCarStopForBridge"]
    ShouldCarStopForBridge -->|"call"| ShouldCarStopForBridge_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `SlowCarOnRailsDownForTrafficAndLights` | `CCarCtrl` | `0x4b1090` |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldCarStopForBridge` | `CTrafficLights` | `0x53384c` | `0x32d85c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a87b4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b058c` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b10dc` | CCarCtrl::SlowCarOnRailsDownForTrafficAndLights | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8594` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b95f8` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc1ec` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTrafficLights::ShouldCarStopForBridge | CTrafficLights | DATA | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

