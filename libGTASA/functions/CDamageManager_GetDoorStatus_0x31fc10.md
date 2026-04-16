# Function: `GetDoorStatus`

> **Qualified Name:** `CDamageManager::GetDoorStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc10` |
| **Signature** | `uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc10` .. `0x31fc1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc10
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x790a08 | CDamageManager
 * TYPE: eDoors | eDoors
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 __thiscall CDamageManager::GetDoorStatus(CDamageManager *this,eDoors DoorID)

{
  uint32 uVar1;
  
  uVar1 = GetDoorStatus(this,DoorID);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x790a08, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31fc1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31fc1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DoorID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DoorID | eDoors | 1 |
| this | CDamageManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fc10 | — |
| stmt_0 | StmtNode | call | 0x31fc1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x790a08, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fc1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fc1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc1c | (register, 0x4000, 4) = (ram, 0x790a08, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x790a08, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31fc1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31fc1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc10\n0x31fc1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc10 | 0x31fc1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc10\n0x31fc1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc10 | 0x31fc1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DoorID | eDoors |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790a08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDoorStatus["GetDoorStatus"]
    PopBootUsingPhysics_caller["PopBootUsingPhysics"]
    PopBootUsingPhysics_caller --> GetDoorStatus
    RemoveBonnetInPedCollision_caller["RemoveBonnetInPedCollision"]
    RemoveBonnetInPedCollision_caller --> GetDoorStatus
    StoreVehicleMods_caller["StoreVehicleMods"]
    StoreVehicleMods_caller --> GetDoorStatus
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetDoorStatus
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> GetDoorStatus
    IsDoorMissing_caller["IsDoorMissing"]
    IsDoorMissing_caller --> GetDoorStatus
    PopDoor_caller["PopDoor"]
    PopDoor_caller --> GetDoorStatus
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> GetDoorStatus
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetDoorStatus
    SetRandomDamage_caller["SetRandomDamage"]
    SetRandomDamage_caller --> GetDoorStatus
    SetTotalDamage_caller["SetTotalDamage"]
    SetTotalDamage_caller --> GetDoorStatus
    PopBoot_caller["PopBoot"]
    PopBoot_caller --> GetDoorStatus
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> GetDoorStatus
    GetDoorStatus_callee["GetDoorStatus"]
    GetDoorStatus -->|"call"| GetDoorStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopBootUsingPhysics` | `CAutomobile` | `0x77fc6c` |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x779d18` |
| `StoreVehicleMods` | `CShopping` | `0x52fe6c` |
| `FUN_00705028` | `—` | `0x705028` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `IsDoorMissing` | `CAutomobile` | `0x770ea4` |
| `PopDoor` | `CAutomobile` | `0x77e10c` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `SetRandomDamage` | `CAutomobile` | `0x7736bc` |
| `SetTotalDamage` | `CAutomobile` | `0x773990` |
| `PopBoot` | `CAutomobile` | `0x77fba0` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x790a08` | `0x31fc1c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705188` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770c40` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770c64` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770eb0` | CAutomobile::IsDoorMissing | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7733f4` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7737fc` | CAutomobile::SetRandomDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773a18` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779960` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d40` | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d54` | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e13c` | CAutomobile::PopDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fbc4` | CAutomobile::PopBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fc88` | CAutomobile::PopBootUsingPhysics | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ff40` | CShopping::StoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509ad0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDamageManager::GetDoorStatus | CDamageManager | DATA | Yes | Yes |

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

