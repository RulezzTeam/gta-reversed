# Function: `SetWheelStatus`

> **Qualified Name:** `CDamageManager::SetWheelStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3193c0` |
| **Signature** | `void SetWheelStatus(CDamageManager * this, int32 WheelID, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3193c0` .. `0x3193cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3193c0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetWheelStatus(CDamageManager * this, int32 WheelID, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWheelStatus @ 0x7909b8 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void __thiscall CDamageManager::SetWheelStatus(CDamageManager *this,int32 WheelID,uint32 Status)

{
  SetWheelStatus(this,WheelID,Status);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3193cc` | **CALL** | `` | `(ram, 0x7909b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3193cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WheelID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Status | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| WheelID | typedef int32 sdword | 1 |
| Status | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3193c0 | — |
| stmt_0 | StmtNode | call | 0x3193cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7909b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3193cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3193cc | (ram, 0x7909b8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x7909b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3193cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3193c0\n0x3193cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3193c0 | 0x3193cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3193c0\n0x3193cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3193c0 | 0x3193cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | WheelID | typedef int32 sdword |
| parameter | Status | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7909b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWheelStatus["SetWheelStatus"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SetWheelStatus
    Fix_caller["Fix"]
    Fix_caller --> SetWheelStatus
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> SetWheelStatus
    FixTyre_caller["FixTyre"]
    FixTyre_caller --> SetWheelStatus
    Fix_caller["Fix"]
    Fix_caller --> SetWheelStatus
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> SetWheelStatus
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> SetWheelStatus
    SwitchBetweenPhysicsAndGhost_caller["SwitchBetweenPhysicsAndGhost"]
    SwitchBetweenPhysicsAndGhost_caller --> SetWheelStatus
    SetWheelStatus_callee["SetWheelStatus"]
    SetWheelStatus -->|"call"| SetWheelStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlane` | `0x7993b8` |
| `Fix` | `CQuadBike` | `0x79e584` |
| `ProcessSuspension` | `CTrailer` | `0x79eec0` |
| `FixTyre` | `CAutomobile` | `0x77e04c` |
| `Fix` | `CAutomobile` | `0x77df0c` |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` |
| `BurstTyre` | `CAutomobile` | `0x77dd98` |
| `SwitchBetweenPhysicsAndGhost` | `CCarCtrl` | `0x4b5b44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWheelStatus` | `CDamageManager` | `0x7909b8` | `0x3193cc` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5bd8` | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5be8` | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5bf8` | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77de2c` | CAutomobile::BurstTyre | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dff4` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e004` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e014` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e024` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799478` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799488` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799498` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7994a8` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e60c` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e61c` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e62c` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f268` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f2d0` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f328` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f338` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5c10` | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e054` | CAutomobile::FixTyre | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e644` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530164` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530148` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CDamageManager::SetWheelStatus | CDamageManager | DATA | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

