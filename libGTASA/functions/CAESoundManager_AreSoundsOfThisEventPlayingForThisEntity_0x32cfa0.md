# Function: `AreSoundsOfThisEventPlayingForThisEntity`

> **Qualified Name:** `CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cfa0` |
| **Signature** | `Int16 AreSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cfa0` .. `0x32cfaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cfa0
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: Int16 AreSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x584b7c | CAESoundManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 */

Int16 __thiscall
CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
          (CAESoundManager *this,Int16 nAudioEvent,CAEAudioEntity *pAudioEntity)

{
  Int16 IVar1;
  
  IVar1 = AreSoundsOfThisEventPlayingForThisEntity(this,nAudioEvent,pAudioEntity);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cfac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x584b7c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32cfac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32cfac` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nAudioEvent | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pAudioEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |
| nAudioEvent | typedef Int16 sword | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cfa0 | — |
| stmt_0 | StmtNode | call | 0x32cfac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x584b7c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cfac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cfac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cfac | (register, 0x4000, 2) = (ram, 0x584b7c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8)) | (register, 0x4000, 2) | (ram, 0x584b7c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32cfac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32cfac | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cfa0\n0x32cfac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cfa0 | 0x32cfac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cfa0\n0x32cfaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cfa0 | 0x32cfaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |
| parameter | nAudioEvent | typedef Int16 sword |
| parameter | pAudioEntity | CAEAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584b7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreSoundsOfThisEventPlayingForThisEntity["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AreSoundsOfThisEventPlayingForThisEntity
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AreSoundsOfThisEventPlayingForThisEntity
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AreSoundsOfThisEventPlayingForThisEntity
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AreSoundsOfThisEventPlayingForThisEntity
    Service_caller["Service"]
    Service_caller --> AreSoundsOfThisEventPlayingForThisEntity
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> AreSoundsOfThisEventPlayingForThisEntity
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> AreSoundsOfThisEventPlayingForThisEntity
    Service_caller["Service"]
    Service_caller --> AreSoundsOfThisEventPlayingForThisEntity
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AreSoundsOfThisEventPlayingForThisEntity
    IsLoadingTuneActive_caller["IsLoadingTuneActive"]
    IsLoadingTuneActive_caller --> AreSoundsOfThisEventPlayingForThisEntity
    PlayMissionBankSound_caller["PlayMissionBankSound"]
    PlayMissionBankSound_caller --> AreSoundsOfThisEventPlayingForThisEntity
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AreSoundsOfThisEventPlayingForThisEntity -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x570308` |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x570670` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |
| `Service` | `CAEScriptAudioEntity` | `0x5809a4` |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` |
| `UpdateParameters` | `CAEDoorAudioEntity` | `0x570704` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |
| `IsLoadingTuneActive` | `CAEFrontendAudioEntity` | `0x571060` |
| `PlayMissionBankSound` | `CAEScriptAudioEntity` | `0x580f64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x584b7c` | `0x32cfac` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5706a8` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57076c` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570788` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5707e0` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5707fc` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57084c` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57107c` | CAEFrontendAudioEntity::IsLoadingTuneActive | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5809e4` | CAEScriptAudioEntity::Service | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580fcc` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5990c4` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5991e0` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599540` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599658` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59970c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571bcc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572110` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57216c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572224` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57233c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570368` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5703d0` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5703ec` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57042c` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570490` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5704ac` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587be0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587e88` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587d44` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587dd8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587f30` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587f4c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588020` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58803c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58810c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5882b8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573554` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573610` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58195c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5825ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity | CAESoundManager | DATA | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

