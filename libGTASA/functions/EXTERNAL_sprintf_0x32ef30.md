# Function: `sprintf`

> **Qualified Name:** `<EXTERNAL>::sprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ef30` |
| **Signature** | `int sprintf(char * __s, char * __format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ef30` .. `0x32ef3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ef30
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int sprintf(char * __s, char * __format, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0xe3e7a8 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ef3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e7a8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ef3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ef3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __format | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __format | char * | 1 |
| __s | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ef30 | — |
| stmt_0 | StmtNode | call | 0x32ef3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e7a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ef3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ef3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ef3c | (register, 0x4000, 4) = (ram, 0xe3e7a8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e7a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ef3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ef3c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef30\n0x32ef3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ef30 | 0x32ef3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef30\n0x32ef3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ef30 | 0x32ef3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __format | char * |
| parameter | __s | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sprintf["sprintf"]
    Draw_caller["Draw"]
    Draw_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    DownloadThread_caller["DownloadThread"]
    DownloadThread_caller --> sprintf
    SetVersion_caller["SetVersion"]
    SetVersion_caller --> sprintf
    GetRadioStationNameKey_caller["GetRadioStationNameKey"]
    GetRadioStationNameKey_caller --> sprintf
    InsertNumberInString_caller["InsertNumberInString"]
    InsertNumberInString_caller --> sprintf
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> sprintf
    FindFxSystemBP_caller["FindFxSystemBP"]
    FindFxSystemBP_caller --> sprintf
    SendTelemetry_caller["SendTelemetry"]
    SendTelemetry_caller --> sprintf
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    NVDefaultLogMessage_caller["NVDefaultLogMessage"]
    NVDefaultLogMessage_caller --> sprintf
    Draw_caller["Draw"]
    Draw_caller --> sprintf
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> sprintf
    Draw_caller["Draw"]
    Draw_caller --> sprintf
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> sprintf
    SetPlatform_caller["SetPlatform"]
    SetPlatform_caller --> sprintf
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> sprintf
    gzdopen_caller["gzdopen"]
    gzdopen_caller --> sprintf
    Draw_caller["Draw"]
    Draw_caller --> sprintf
    ProcessForDisplayClock_caller["ProcessForDisplayClock"]
    ProcessForDisplayClock_caller --> sprintf
    OS_FileGetDate_caller["OS_FileGetDate"]
    OS_FileGetDate_caller --> sprintf
    GenerateGameFilename_caller["GenerateGameFilename"]
    GenerateGameFilename_caller --> sprintf
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> sprintf
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> sprintf
    format_message_caller["format_message"]
    format_message_caller --> sprintf
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> sprintf
    OS_FileListUserFiles_caller["OS_FileListUserFiles"]
    OS_FileListUserFiles_caller --> sprintf
    Init_caller["Init"]
    Init_caller --> sprintf
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> sprintf
    GetSavedVersionNumber_caller["GetSavedVersionNumber"]
    GetSavedVersionNumber_caller --> sprintf
    GetGrpDMName_caller["GetGrpDMName"]
    GetGrpDMName_caller --> sprintf
    NeedsAmazonDownload_caller["NeedsAmazonDownload"]
    NeedsAmazonDownload_caller --> sprintf
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> sprintf
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> sprintf
    Draw_caller["Draw"]
    Draw_caller --> sprintf
    UpdateForAnimViewer_caller["UpdateForAnimViewer"]
    UpdateForAnimViewer_caller --> sprintf
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> sprintf
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> sprintf
    GetSkinTexture_caller["GetSkinTexture"]
    GetSkinTexture_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    SetComponent_caller["SetComponent"]
    SetComponent_caller --> sprintf
    DeleteSlot_caller["DeleteSlot"]
    DeleteSlot_caller --> sprintf
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> sprintf
    Render_caller["Render"]
    Render_caller --> sprintf
    SetupDataDownload_caller["SetupDataDownload"]
    SetupDataDownload_caller --> sprintf
    FlowScreen_caller["FlowScreen"]
    FlowScreen_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    LoadingScreenLoadingFile_caller["LoadingScreenLoadingFile"]
    LoadingScreenLoadingFile_caller --> sprintf
    ProcessCurrentString_caller["ProcessCurrentString"]
    ProcessCurrentString_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    GetPedDMName_caller["GetPedDMName"]
    GetPedDMName_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    Render_caller["Render"]
    Render_caller --> sprintf
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    Draw_caller["Draw"]
    Draw_caller --> sprintf
    Serialize_caller["Serialize"]
    Serialize_caller --> sprintf
    GetDownloadFilename_caller["GetDownloadFilename"]
    GetDownloadFilename_caller --> sprintf
    sprintf_callee["sprintf"]
    sprintf -->|"call"| sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `Serialize` | `CTaskSimpleHitByGunFromLeft` | `0x68c3c8` |
| `DownloadThread` | `—` | `0x452c4c` |
| `SetVersion` | `CBug` | `0x59d6d0` |
| `GetRadioStationNameKey` | `CAERadioTrackManager` | `0x57f234` |
| `InsertNumberInString` | `CMessages` | `0x76b744` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `Serialize` | `CTaskSimpleHitFromBack` | `0x68b9c0` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `FindFxSystemBP` | `FxManager_c` | `0x53e490` |
| `SendTelemetry` | `Telemetry` | `0x46b950` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `Serialize` | `CTaskSimpleHailTaxiAndPause` | `0x68b798` |
| `NVDefaultLogMessage` | `—` | `0x42ea04` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `ShutDown` | `CWorld` | `0x606ee4` |
| `SetPlatform` | `CBug` | `0x59d5bc` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `gzdopen` | `—` | `0x3b0558` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `ProcessForDisplayClock` | `COnscreenTimerEntry` | `0x4dac10` |
| `OS_FileGetDate` | `—` | `0x41ca7c` |
| `GenerateGameFilename` | `C_PcSave` | `0x6d444c` |
| `CreateFxSystem` | `FxManager_c` | `0x53e2f4` |
| `LoadTextures` | `FxEmitterBP_c` | `0x659d58` |
| `format_message` | `—` | `0x671b84` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |
| `GetSavedVersionNumber` | `CGenericGameStorage` | `0x675350` |
| `GetGrpDMName` | `CDecisionMakerTypesFileLoader` | `0x6ba4f0` |
| `NeedsAmazonDownload` | `—` | `0x45250c` |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `UpdateForAnimViewer` | `CStreaming` | `0x4941c4` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `GetSkinTexture` | `CPlayerSkin` | `0x7d59c4` |
| `Serialize` | `CTaskSimpleHitFromRight` | `0x68bec4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692e9c` |
| `SetComponent` | `CBug` | `0x59d7e4` |
| `DeleteSlot` | `C_PcSave` | `0x6d4708` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `SetupDataDownload` | `—` | `0x452698` |
| `FlowScreen` | `FlowScreen` | `0x457e34` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f63c` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691bcc` |
| `LoadingScreenLoadingFile` | `—` | `0x651c94` |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` |
| `Serialize` | `CTaskSimpleDetonate` | `0x68ccb8` |
| `GetPedDMName` | `CDecisionMakerTypesFileLoader` | `0x6ba4d8` |
| `Serialize` | `CTaskSimpleHitWall` | `0x68c720` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `Serialize` | `CTaskSimpleHitFromBehind` | `0x68c8cc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6908fc` |
| `Render` | `StatsScreen` | `0x464e30` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `Serialize` | `CTaskSimpleAbseil` | `0x68cee0` |
| `Serialize` | `CTaskSimpleHitByGunFromRight` | `0x68c574` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d20c` |
| `GetDownloadFilename` | `—` | `0x452890` |
| `CreateFxSystem` | `FxManager_c` | `0x53e520` |
| `Serialize` | `CTaskSimpleHitByGunFromFront` | `0x68c21c` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `Serialize` | `CTaskSimpleHailTaxi` | `0x68b5e0` |
| `ProcessForDisplay` | `COnscreenTimer` | `0x4dae30` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Initialise` | `CRadar` | `0x623118` |
| `AddAmazonFiles` | `—` | `0x452a18` |
| `Serialize` | `CTaskSimpleHitByGunFromRear` | `0x68c070` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `LoadPathFindData` | `CPathFind` | `0x4db474` |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x675a20` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x4aafcc` |
| `Serialize` | `CTaskSimpleHitFromLeft` | `0x68bd18` |
| `NvFOpen` | `—` | `0x41bbe4` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `ReportError` | `CGenericGameStorage` | `0x675070` |
| `Serialize` | `CTaskSimpleHitFromFront` | `0x68bb6c` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `DrawSlider` | `MenuScreen` | `0x4555dc` |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `Update` | `CharSelectScreen` | `0x45b510` |
| `BuildStatLine` | `CStats` | `0x5fdb7c` |
| `ParseHeap` | `CMemoryHeap` | `0x7f71b4` |
| `SetSaveDirectory` | `C_PcSave` | `0x6d42d8` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e388` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` |
| `GetCurrentVersionNumber` | `CGenericGameStorage` | `0x675b48` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `GetTitle` | `SaveSelectScreen::SaveSelection` | `0x4662f8` |
| `DisplayHandlingData` | `CBoat` | `0x78e624` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `ProcessForDisplayCounter` | `COnscreenCounterEntry` | `0x4daca0` |
| `GetStatID` | `CStats` | `0x5fad68` |
| `ClassSerializeError` | `—` | `0x675c78` |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `CharSelectScreen` | `CharSelectScreen` | `0x45b124` |
| `Serialize` | `CTaskSimpleChat` | `0x68ca84` |
| `PrintNumMatrices` | `—` | `0x5eb6d4` |
| `nv_load_program` | `—` | `0x43170c` |
| `DownloadScreen` | `DownloadScreen` | `0x457c94` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |
| `GetRadioStationName` | `CAERadioTrackManager` | `0x57f1a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0xe3e7a8` | `0x32ef3c` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 217 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4401c8` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457d60` | DownloadScreen::DownloadScreen | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457f34` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457f88` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459fc0` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b1c8` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b218` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b5d4` | CharSelectScreen::Update | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4655c4` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466420` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466450` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620154` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6231bc` | CRadar::Initialise | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66218c` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b6d4` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b908` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bab4` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bc60` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be0c` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bfb8` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c164` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c310` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c4bc` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c668` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c814` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c9c0` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cbf4` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ce28` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cfd4` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d42c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e5ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f860` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690b20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691df0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6930c0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4310` | C_PcSave::SetSaveDirectory | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0594` | gzdopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b8fc` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bc50` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bda8` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cb00` | OS_FileGetDate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cbc8` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42eaf0` | NVDefaultLogMessage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4317f8` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4318f0` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4511d8` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4525c4` | NeedsAmazonDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452738` | SetupDataDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45295c` | GetDownloadFilename | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452ad4` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452d68` | DownloadThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45594c` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb68` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bbbc` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4777fc` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47887c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478fd0` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47904c` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4791ec` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c0b0` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d360` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d4b8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47df8c` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dfa8` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f1d8` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f40c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f440` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fa78` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47faac` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47faf4` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487660` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488370` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4883f0` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48989c` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489fac` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a2a4` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a3cc` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abb30` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8df8` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8ec4` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daeec` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daf30` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daf50` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daf94` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dafb4` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daff8` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db018` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db05c` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db07c` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db4a8` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8820` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2cc8` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e360` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e4ec` | FxManager_c::FindFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e58c` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f214` | CAERadioTrackManager::GetRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f438` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d5fc` | CBug::SetPlatform | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d710` | CBug::SetVersion | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d824` | CBug::SetComponent | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59deb0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59dfc4` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e0d8` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa8c0` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa8e8` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa928` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7b04` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8d28` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8d94` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8df4` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fad98` | CStats::GetStatID | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc0d4` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd6d4` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdbcc` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc40` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc50` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd20` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6071f0` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607230` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6072b8` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6072fc` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60733c` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6150a0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6150d4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616d04` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b2c8` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bbe0` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bdbc` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bde8` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea24` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f460` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f590` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651cc8` | LoadingScreenLoadingFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651dd0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e10` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e44` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e6c` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e98` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651efc` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65202c` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652104` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652148` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652188` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659d94` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659df8` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659e48` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659e98` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671c30` | format_message | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6752ac` | CGenericGameStorage::ReportError | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674f80` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674fac` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675384` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6753b4` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6753e8` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675418` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675444` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675a74` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675a94` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675b74` | CGenericGameStorage::GetCurrentVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675cb0` | ClassSerializeError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f99c` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d478c` | C_PcSave::DeleteSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d47ac` | C_PcSave::DeleteSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b7a4` | CMessages::InsertNumberInString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ddb0` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e664` | CBoat::DisplayHandlingData | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e680` | CBoat::DisplayHandlingData | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce4cc` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5a48` | CPlayerSkin::GetSkinTexture | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7db4` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7df8` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5b34` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee82c` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f725c` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f72b0` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bc0c` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bc54` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bccc` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bd14` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dac9c` | COnscreenTimerEntry::ProcessForDisplayClock | COnscreenTimerEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4334` | C_PcSave::SetSaveDirectory | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49421c` | CStreaming::UpdateForAnimViewer | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daccc` | COnscreenCounterEntry::ProcessForDisplayCounter | COnscreenCounterEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dace8` | COnscreenCounterEntry::ProcessForDisplayCounter | COnscreenCounterEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f290` | CAERadioTrackManager::GetRadioStationNameKey | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb760` | PrintNumMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb770` | PrintNumMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671c00` | format_message | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba4ec` | CDecisionMakerTypesFileLoader::GetPedDMName | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba504` | CDecisionMakerTypesFileLoader::GetGrpDMName | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d44b8` | C_PcSave::GenerateGameFilename | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d44e4` | C_PcSave::GenerateGameFilename | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b99c` | CMessages::InsertNumberInString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ac8c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc90` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd8c` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fddac` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fddcc` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdde8` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fde24` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdf10` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fde68` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fde88` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdeb4` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdef4` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd78c` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc200` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc21c` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc258` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd1a4` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcaa0` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc398` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd4f0` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd6e4` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd450` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd040` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cc10` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::sprintf | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

