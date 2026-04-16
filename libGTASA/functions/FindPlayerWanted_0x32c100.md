# Function: `FindPlayerWanted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c100` |
| **Signature** | `CWanted * FindPlayerWanted(Int32 Player)` |
| **Return Type** | `CWanted *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c100` .. `0x32c10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c100
 * Signature: CWanted * FindPlayerWanted(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x5f0454 | (global)
 * TYPE: CWanted * | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CWanted * FindPlayerWanted(Int32 Player)

{
  CWanted *pCVar1;
  
  pCVar1 = FindPlayerWanted(Player);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c10c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f0454, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c10c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CWanted * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c100 | — |
| stmt_0 | StmtNode | call | 0x32c10c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f0454, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c10c | (register, 0x4000, 8) = (ram, 0x5f0454, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5f0454, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c10c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c100\n0x32c10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c100 | 0x32c10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c100\n0x32c10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c100 | 0x32c10f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f0454, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerWanted["FindPlayerWanted"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindPlayerWanted
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerWanted
    _CTaskComplexPolicePursuit_caller["~CTaskComplexPolicePursuit"]
    _CTaskComplexPolicePursuit_caller --> FindPlayerWanted
    SetPlayerWantedLevelForForbiddenTerritories_caller["SetPlayerWantedLevelForForbiddenTerritories"]
    SetPlayerWantedLevelForForbiddenTerritories_caller --> FindPlayerWanted
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindPlayerWanted
    BackToCruisingIfNoWantedLevel_caller["BackToCruisingIfNoWantedLevel"]
    BackToCruisingIfNoWantedLevel_caller --> FindPlayerWanted
    PersistPursuit_caller["PersistPursuit"]
    PersistPursuit_caller --> FindPlayerWanted
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> FindPlayerWanted
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> FindPlayerWanted
    ClearPursuit_caller["ClearPursuit"]
    ClearPursuit_caller --> FindPlayerWanted
    Process_caller["Process"]
    Process_caller --> FindPlayerWanted
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindPlayerWanted
    ChoosePoliceCarModel_caller["ChoosePoliceCarModel"]
    ChoosePoliceCarModel_caller --> FindPlayerWanted
    ShouldPursuePlayer_caller["ShouldPursuePlayer"]
    ShouldPursuePlayer_caller --> FindPlayerWanted
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> FindPlayerWanted
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> FindPlayerWanted
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerWanted
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerWanted
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FindPlayerWanted
    FindPoliceBoatMissionForWantedLevel_caller["FindPoliceBoatMissionForWantedLevel"]
    FindPoliceBoatMissionForWantedLevel_caller --> FindPlayerWanted
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> FindPlayerWanted
    FindPoliceCarSpeedForWantedLevel_caller["FindPoliceCarSpeedForWantedLevel"]
    FindPoliceCarSpeedForWantedLevel_caller --> FindPlayerWanted
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindPlayerWanted
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> FindPlayerWanted
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindPlayerWanted
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FindPlayerWanted
    SetWeapon_caller["SetWeapon"]
    SetWeapon_caller --> FindPlayerWanted
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> FindPlayerWanted
    Update_caller["Update"]
    Update_caller --> FindPlayerWanted
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> FindPlayerWanted
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> FindPlayerWanted
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerWanted
    UpdateEachFrame_caller["UpdateEachFrame"]
    UpdateEachFrame_caller --> FindPlayerWanted
    _CTaskComplexPolicePursuit_caller["~CTaskComplexPolicePursuit"]
    _CTaskComplexPolicePursuit_caller --> FindPlayerWanted
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerWanted
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerWanted
    SetPursuit_caller["SetPursuit"]
    SetPursuit_caller --> FindPlayerWanted
    MellowOutChaseSpeedBoat_caller["MellowOutChaseSpeedBoat"]
    MellowOutChaseSpeedBoat_caller --> FindPlayerWanted
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> FindPlayerWanted
    Buy_caller["Buy"]
    Buy_caller --> FindPlayerWanted
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> FindPlayerWanted
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> FindPlayerWanted
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> FindPlayerWanted
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> FindPlayerWanted
    UpdateHelis_caller["UpdateHelis"]
    UpdateHelis_caller --> FindPlayerWanted
    StreamCopModels_caller["StreamCopModels"]
    StreamCopModels_caller --> FindPlayerWanted
    ProcessIgnorePlayerGroup_caller["ProcessIgnorePlayerGroup"]
    ProcessIgnorePlayerGroup_caller --> FindPlayerWanted
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> FindPlayerWanted
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> FindPlayerWanted
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerWanted
    GenerateRoadBlocks_caller["GenerateRoadBlocks"]
    GenerateRoadBlocks_caller --> FindPlayerWanted
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> FindPlayerWanted
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerWanted
    StreamVehiclesAndPeds_caller["StreamVehiclesAndPeds"]
    StreamVehiclesAndPeds_caller --> FindPlayerWanted
    ClearWantedLevelAndGoOnParole_caller["ClearWantedLevelAndGoOnParole"]
    ClearWantedLevelAndGoOnParole_caller --> FindPlayerWanted
    FindPoliceCarMissionForWantedLevel_caller["FindPoliceCarMissionForWantedLevel"]
    FindPoliceCarMissionForWantedLevel_caller --> FindPlayerWanted
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> FindPlayerWanted
    MellowOutChaseSpeed_caller["MellowOutChaseSpeed"]
    MellowOutChaseSpeed_caller --> FindPlayerWanted
    FindPlayerWanted_callee["FindPlayerWanted"]
    FindPlayerWanted -->|"call"| FindPlayerWanted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventGunShot` | `0x542a38` |
| `ControlSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed21c` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759ee4` |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x4ce724` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `BackToCruisingIfNoWantedLevel` | `CCarAI` | `0x4a6d34` |
| `PersistPursuit` | `CTaskComplexPolicePursuit` | `0x75a554` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `~CCopPed` | `CCopPed` | `0x6943f8` |
| `ClearPursuit` | `CTaskComplexPolicePursuit` | `0x759ea4` |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `ChoosePoliceCarModel` | `CCarCtrl` | `0x4adcd8` |
| `ShouldPursuePlayer` | `CTaskComplexWanderCop` | `0x73a1d4` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `FindPoliceBoatMissionForWantedLevel` | `CCarAI` | `0x4a9978` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `FindPoliceCarSpeedForWantedLevel` | `CCarAI` | `0x4a94e4` |
| `CreateFirstSubTask` | `CTaskComplexWanderCop` | `0x73a240` |
| `ReportCriminalEvent` | `CEventVehicleHitAndRun` | `0x54d5e8` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `ProcessControl` | `CCopPed` | `0x694464` |
| `SetWeapon` | `CTaskComplexPolicePursuit` | `0x75a614` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Update` | `CGarage` | `0x4d4288` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `UpdateEachFrame` | `CWanted` | `0x606de4` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759e40` |
| `ControlSubTask` | `CTaskComplexUseEffect` | `0x6f41a8` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `SetPursuit` | `CTaskComplexPolicePursuit` | `0x759fb8` |
| `MellowOutChaseSpeedBoat` | `CCarAI` | `0x4a9928` |
| `~CCopPed` | `CCopPed` | `0x6941e8` |
| `Buy` | `CShopping` | `0x52f65c` |
| `ReportCriminalEvent` | `CEventKnockOffBike` | `0x5494a4` |
| `ReportCriminalEvent` | `CEventVehicleDamage` | `0x54af1c` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `UpdateHelis` | `CHeli` | `0x795608` |
| `StreamCopModels` | `CStreaming` | `0x497368` |
| `ProcessIgnorePlayerGroup` | `CPedGroupIntelligence` | `0x6ae264` |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x579e68` |
| `StartAnim` | `CTaskSimpleEvasiveDive` | `0x71bb80` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |
| `ReportCriminalEvent` | `CEventDamage` | `0x544a38` |
| `ControlSubTask` | `CTaskComplexWanderCop` | `0x73a4d8` |
| `StreamVehiclesAndPeds` | `CStreaming` | `0x492df4` |
| `ClearWantedLevelAndGoOnParole` | `CWanted` | `0x606000` |
| `FindPoliceCarMissionForWantedLevel` | `CCarAI` | `0x4a99d4` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `MellowOutChaseSpeed` | `CCarAI` | `0x4a96fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x5f0454` | `0x32c10c` | No | No |  |

## Reference Graph

**Incoming:** 111 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54d614` | CEventVehicleHitAndRun::ReportCriminalEvent | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e15c` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e168` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e2c8` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492e24` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492fc0` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49315c` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4933c0` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4933e0` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4973b8` | CStreaming::StreamCopModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4973c4` | CStreaming::StreamCopModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6d50` | CCarAI::BackToCruisingIfNoWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6d80` | CCarAI::BackToCruisingIfNoWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6eac` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7528` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9404` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a945c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a94f8` | CCarAI::FindPoliceCarSpeedForWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9714` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a978c` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a993c` | CCarAI::MellowOutChaseSpeedBoat | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9988` | CCarAI::FindPoliceBoatMissionForWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a99e4` | CCarAI::FindPoliceCarMissionForWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abde4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abdfc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abe10` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abe1c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abe70` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abf58` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac000` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac07c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac41c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adcec` | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4add58` | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4add90` | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce850` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce8fc` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed4a8` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eda10` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edee0` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edef8` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edf10` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efdbc` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542ab4` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542ac8` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542adc` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544a88` | CEventDamage::ReportCriminalEvent | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544ac8` | CEventDamage::ReportCriminalEvent | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544b14` | CEventDamage::ReportCriminalEvent | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547db4` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5494e8` | CEventKnockOffBike::ReportCriminalEvent | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54af68` | CEventVehicleDamage::ReportCriminalEvent | CEventVehicleDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a00c` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a034` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606024` | CWanted::ClearWantedLevelAndGoOnParole | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606034` | CWanted::ClearWantedLevelAndGoOnParole | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606df0` | CWanted::UpdateEachFrame | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611c28` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694218` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694428` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69447c` | CCopPed::ProcessControl | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae278` | CPedGroupIntelligence::ProcessIgnorePlayerGroup | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc1f0` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3240` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e327c` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3c98` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3d8c` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6614` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed278` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed3dc` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f41cc` | CTaskComplexUseEffect::ControlSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f41dc` | CTaskComplexUseEffect::ControlSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bc04` | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bc30` | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7307c8` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730a7c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a1ec` | CTaskComplexWanderCop::ShouldPursuePlayer | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a22c` | CTaskComplexWanderCop::ShouldPursuePlayer | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a2a8` | CTaskComplexWanderCop::CreateFirstSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a2d8` | CTaskComplexWanderCop::CreateFirstSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a504` | CTaskComplexWanderCop::ControlSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a534` | CTaskComplexWanderCop::ControlSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759bc4` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759cb4` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759d34` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759e78` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759ec4` | CTaskComplexPolicePursuit::ClearPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759f1c` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a12c` | CTaskComplexPolicePursuit::SetPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a348` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a570` | CTaskComplexPolicePursuit::PersistPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a5e8` | CTaskComplexPolicePursuit::PersistPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a628` | CTaskComplexPolicePursuit::SetWeapon | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75bda8` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d18c` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794078` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79562c` | CHeli::UpdateHelis | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f69bc` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a78c4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7a04` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7a34` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5151d8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a384` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5fa0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5014` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4b04` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4b14` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6220` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6a2c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5f58` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fd24` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | FindPlayerWanted | — | DATA | Yes | Yes |
