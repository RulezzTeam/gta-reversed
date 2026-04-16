# Function: `GetWheelStatus`

> **Qualified Name:** `CDamageManager::GetWheelStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fac0` |
| **Signature** | `uint32 GetWheelStatus(CDamageManager * this, int32 WheelID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fac0` .. `0x32facf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fac0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetWheelStatus(CDamageManager * this, int32 WheelID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWheelStatus @ 0x7909c4 | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 __thiscall CDamageManager::GetWheelStatus(CDamageManager *this,int32 WheelID)

{
  uint32 uVar1;
  
  uVar1 = GetWheelStatus(this,WheelID);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32facc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7909c4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32facc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32facc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WheelID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WheelID | typedef int32 sdword | 1 |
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
| block_0 | BlockNode | B0 | 0x32fac0 | — |
| stmt_0 | StmtNode | call | 0x32facc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7909c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32facc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32facc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32facc | (register, 0x4000, 4) = (ram, 0x7909c4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x7909c4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32facc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32facc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fac0\n0x32facc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fac0 | 0x32facc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fac0\n0x32facf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fac0 | 0x32facf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WheelID | typedef int32 sdword |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7909c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWheelStatus["GetWheelStatus"]
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> GetWheelStatus
    StoreVehicleMods_caller["StoreVehicleMods"]
    StoreVehicleMods_caller --> GetWheelStatus
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GetWheelStatus
    ProcessVehicleFlatTyre_caller["ProcessVehicleFlatTyre"]
    ProcessVehicleFlatTyre_caller --> GetWheelStatus
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> GetWheelStatus
    ProcessCarWheelPair_caller["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller --> GetWheelStatus
    PreRender_caller["PreRender"]
    PreRender_caller --> GetWheelStatus
    UpdateWheelMatrix_caller["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller --> GetWheelStatus
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> GetWheelStatus
    DoBurstAndSoftGroundRatios_caller["DoBurstAndSoftGroundRatios"]
    DoBurstAndSoftGroundRatios_caller --> GetWheelStatus
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetWheelStatus
    GetWheelStatus_callee["GetWheelStatus"]
    GetWheelStatus -->|"call"| GetWheelStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSuspension` | `CTrailer` | `0x79eec0` |
| `StoreVehicleMods` | `CShopping` | `0x52fe6c` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `ProcessVehicleFlatTyre` | `CAEVehicleAudioEntity` | `0x58eb68` |
| `ProcessEntityCollision` | `CAutomobile` | `0x77c60c` |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `BurstTyre` | `CAutomobile` | `0x77dd98` |
| `DoBurstAndSoftGroundRatios` | `CAutomobile` | `0x780050` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWheelStatus` | `CDamageManager` | `0x7909c4` | `0x32facc` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58ec08` | CAEVehicleAudioEntity::ProcessVehicleFlatTyre | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ec2c` | CAEVehicleAudioEntity::ProcessVehicleFlatTyre | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ec50` | CAEVehicleAudioEntity::ProcessVehicleFlatTyre | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ec74` | CAEVehicleAudioEntity::ProcessVehicleFlatTyre | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775a9c` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7776a4` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77796c` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77aa08` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77aac0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ab50` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cbc0` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77de00` | CAutomobile::BurstTyre | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780318` | CAutomobile::DoBurstAndSoftGroundRatios | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780170` | CAutomobile::DoBurstAndSoftGroundRatios | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f20c` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f274` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ff0c` | CShopping::StoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fefc` | CShopping::StoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cbec` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cc00` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cc18` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cc30` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cc84` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a228` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CDamageManager::GetWheelStatus | CDamageManager | DATA | Yes | Yes |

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

