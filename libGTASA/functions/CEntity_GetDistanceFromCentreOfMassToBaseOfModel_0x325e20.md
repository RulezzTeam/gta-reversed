# Function: `GetDistanceFromCentreOfMassToBaseOfModel`

> **Qualified Name:** `CEntity::GetDistanceFromCentreOfMassToBaseOfModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325e20` |
| **Signature** | `float GetDistanceFromCentreOfMassToBaseOfModel(CEntity * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325e20` .. `0x325e2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325e20
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: float GetDistanceFromCentreOfMassToBaseOfModel(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x5cdc90 | CEntity
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

float __thiscall CEntity::GetDistanceFromCentreOfMassToBaseOfModel(CEntity *this)

{
  float fVar1;
  
  fVar1 = GetDistanceFromCentreOfMassToBaseOfModel(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325e2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5cdc90, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325e2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325e20 | — |
| stmt_0 | StmtNode | call | 0x325e2c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5cdc90, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325e2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325e2c | (register, 0x5000, 4) = (ram, 0x5cdc90, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x5cdc90, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325e2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e20\n0x325e2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325e20 | 0x325e2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e20\n0x325e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325e20 | 0x325e2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cdc90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDistanceFromCentreOfMassToBaseOfModel["GetDistanceFromCentreOfMassToBaseOfModel"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    SetCharCoordinates_caller["SetCharCoordinates"]
    SetCharCoordinates_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    SetCoordsOfScriptCar_caller["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> GetDistanceFromCentreOfMassToBaseOfModel
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    GetDistanceFromCentreOfMassToBaseOfModel -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `SetCharCoordinates` | `CRunningScript` | `0x4f7330` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x4b0000` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x5cdc90` | `0x325e2c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec978` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf6e0` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afaf4` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afb58` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0094` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f73a0` | CRunningScript::SetCharCoordinates | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f73f8` | CRunningScript::SetCharCoordinates | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f894` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fef0` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511c60` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4de0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6704` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5d5c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513580` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a660` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEntity::GetDistanceFromCentreOfMassToBaseOfModel | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
