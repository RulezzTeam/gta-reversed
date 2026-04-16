# Function: `ClearSpaceForMissionEntity`

> **Qualified Name:** `CTheScripts::ClearSpaceForMissionEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ff00` |
| **Signature** | `void ClearSpaceForMissionEntity(CVector * Coors, CEntity * pEnt)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ff00` .. `0x32ff0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ff00
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ClearSpaceForMissionEntity(CVector * Coors, CEntity * pEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSpaceForMissionEntity @ 0x519be0 | CTheScripts
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

void CTheScripts::ClearSpaceForMissionEntity(CVector *Coors,CEntity *pEnt)

{
  ClearSpaceForMissionEntity(Coors,pEnt);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ff0c` | **CALL** | `` | `(ram, 0x519be0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ff0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEnt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnt | CEntity * | 1 |
| Coors | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ff00 | — |
| stmt_0 | StmtNode | call | 0x32ff0c | 0 |
| expr_1 | ExprNode | None (ram, 0x519be0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ff0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ff0c | (ram, 0x519be0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x519be0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ff0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff00\n0x32ff0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ff00 | 0x32ff0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff00\n0x32ff0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ff00 | 0x32ff0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnt | CEntity * |
| parameter | Coors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x519be0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSpaceForMissionEntity["ClearSpaceForMissionEntity"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> ClearSpaceForMissionEntity
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> ClearSpaceForMissionEntity
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> ClearSpaceForMissionEntity
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> ClearSpaceForMissionEntity
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> ClearSpaceForMissionEntity
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> ClearSpaceForMissionEntity
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> ClearSpaceForMissionEntity
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> ClearSpaceForMissionEntity
    SetCharCoordinates_caller["SetCharCoordinates"]
    SetCharCoordinates_caller --> ClearSpaceForMissionEntity
    SetCoordsOfScriptCar_caller["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller --> ClearSpaceForMissionEntity
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> ClearSpaceForMissionEntity
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> ClearSpaceForMissionEntity
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> ClearSpaceForMissionEntity
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> ClearSpaceForMissionEntity
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> ClearSpaceForMissionEntity
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> ClearSpaceForMissionEntity
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity -->|"call"| ClearSpaceForMissionEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `SetCharCoordinates` | `CRunningScript` | `0x4f7330` |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x4b0000` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` | `0x32ff0c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4afb9c` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afcc4` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b00fc` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0140` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e20` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cada8` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd478` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f73e8` | CRunningScript::SetCharCoordinates | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7410` | CRunningScript::SetCharCoordinates | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dd2c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceaa8` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceb4c` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4e40` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6f64` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5109cc` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523360` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50eac4` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f621c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515d20` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5135b8` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51374c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501888` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

