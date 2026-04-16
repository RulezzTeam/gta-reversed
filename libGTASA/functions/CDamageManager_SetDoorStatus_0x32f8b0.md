# Function: `SetDoorStatus`

> **Qualified Name:** `CDamageManager::SetDoorStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f8b0` |
| **Signature** | `void SetDoorStatus(CDamageManager * this, eDoors DoorID, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f8b0` .. `0x32f8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f8b0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetDoorStatus(CDamageManager * this, eDoors DoorID, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDoorStatus @ 0x7909d0 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: eDoors | eDoors
 */

void __thiscall CDamageManager::SetDoorStatus(CDamageManager *this,eDoors DoorID,uint32 Status)

{
  SetDoorStatus(this,DoorID,Status);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f8bc` | **CALL** | `` | `(ram, 0x7909d0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32f8bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Status | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| DoorID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| Status | typedef uint32 dword | 1 |
| DoorID | eDoors | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f8b0 | — |
| stmt_0 | StmtNode | call | 0x32f8bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7909d0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f8bc | (ram, 0x7909d0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x7909d0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32f8bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f8b0\n0x32f8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f8b0 | 0x32f8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f8b0\n0x32f8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f8b0 | 0x32f8bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | Status | typedef uint32 dword |
| parameter | DoorID | eDoors |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7909d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDoorStatus["SetDoorStatus"]
    PopBootUsingPhysics_caller["PopBootUsingPhysics"]
    PopBootUsingPhysics_caller --> SetDoorStatus
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> SetDoorStatus
    RemoveBonnetInPedCollision_caller["RemoveBonnetInPedCollision"]
    RemoveBonnetInPedCollision_caller --> SetDoorStatus
    CHeli_caller["CHeli"]
    CHeli_caller --> SetDoorStatus
    Fix_caller["Fix"]
    Fix_caller --> SetDoorStatus
    Fix_caller["Fix"]
    Fix_caller --> SetDoorStatus
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> SetDoorStatus
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> SetDoorStatus
    PopDoor_caller["PopDoor"]
    PopDoor_caller --> SetDoorStatus
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> SetDoorStatus
    Fix_caller["Fix"]
    Fix_caller --> SetDoorStatus
    SetRandomDamage_caller["SetRandomDamage"]
    SetRandomDamage_caller --> SetDoorStatus
    SetTotalDamage_caller["SetTotalDamage"]
    SetTotalDamage_caller --> SetDoorStatus
    CPlane_caller["CPlane"]
    CPlane_caller --> SetDoorStatus
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> SetDoorStatus
    FixDoor_caller["FixDoor"]
    FixDoor_caller --> SetDoorStatus
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> SetDoorStatus
    SetDoorStatus_callee["SetDoorStatus"]
    SetDoorStatus -->|"call"| SetDoorStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopBootUsingPhysics` | `CAutomobile` | `0x77fc6c` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x779d18` |
| `CHeli` | `CHeli` | `0x793764` |
| `Fix` | `CAutomobile` | `0x77df0c` |
| `Fix` | `CPlane` | `0x79be14` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` |
| `PopDoor` | `CAutomobile` | `0x77e10c` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `Fix` | `CQuadBike` | `0x79e584` |
| `SetRandomDamage` | `CAutomobile` | `0x7736bc` |
| `SetTotalDamage` | `CAutomobile` | `0x773990` |
| `CPlane` | `CPlane` | `0x798f58` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `FixDoor` | `CAutomobile` | `0x77e058` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDoorStatus` | `CDamageManager` | `0x7909d0` | `0x32f8bc` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7937f8` | CHeli::CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799084` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e854` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e864` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e874` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e884` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770c7c` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7734e8` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773834` | CAutomobile::SetRandomDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773a48` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773a68` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779a04` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779b00` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779bfc` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779dbc` | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77df48` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77df58` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77df68` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77df78` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e0a4` | CAutomobile::FixDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e1c4` | CAutomobile::PopDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fca4` | CAutomobile::PopBootUsingPhysics | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fcb4` | CAutomobile::PopBootUsingPhysics | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79be48` | CPlane::Fix | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79be58` | CPlane::Fix | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79be68` | CPlane::Fix | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79be78` | CPlane::Fix | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e5ac` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e5bc` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e5cc` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e5dc` | CQuadBike::Fix | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7734d4` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507d64` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5301cc` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5301f4` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79903c` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7990b4` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799118` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CDamageManager::SetDoorStatus | CDamageManager | DATA | Yes | Yes |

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

