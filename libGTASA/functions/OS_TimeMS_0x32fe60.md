# Function: `OS_TimeMS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fe60` |
| **Signature** | `uint OS_TimeMS(void)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fe60` .. `0x32fe6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fe60
 * Signature: uint OS_TimeMS(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x421f68 | (global)
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint OS_TimeMS(void)

{
  uint uVar1;
  
  uVar1 = OS_TimeMS();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fe6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x421f68, 8)` | Direct function call |
| 1 | `0x32fe6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fe60 | — |
| stmt_0 | StmtNode | call | 0x32fe6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x421f68, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fe6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fe6c | (register, 0x4000, 4) = (ram, 0x421f68, 8)() | (register, 0x4000, 4) | (ram, 0x421f68, 8) | inferred |
| 1 | 0x32fe6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe60\n0x32fe6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fe60 | 0x32fe6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe60\n0x32fe6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fe60 | 0x32fe6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421f68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_TimeMS["OS_TimeMS"]
    UpdateTextureStreaming_caller["UpdateTextureStreaming"]
    UpdateTextureStreaming_caller --> OS_TimeMS
    DownloadThread_caller["DownloadThread"]
    DownloadThread_caller --> OS_TimeMS
    GetCurrentTimeInMilliseconds_caller["GetCurrentTimeInMilliseconds"]
    GetCurrentTimeInMilliseconds_caller --> OS_TimeMS
    CheckForPump_caller["CheckForPump"]
    CheckForPump_caller --> OS_TimeMS
    IsPostLoading_caller["IsPostLoading"]
    IsPostLoading_caller --> OS_TimeMS
    PointerClicked_caller["PointerClicked"]
    PointerClicked_caller --> OS_TimeMS
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> OS_TimeMS
    updateUsage_caller["updateUsage"]
    updateUsage_caller --> OS_TimeMS
    StartDownload_caller["StartDownload"]
    StartDownload_caller --> OS_TimeMS
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> OS_TimeMS
    UpdateCloudSaves_caller["UpdateCloudSaves"]
    UpdateCloudSaves_caller --> OS_TimeMS
    OnReleasedTouch_caller["OnReleasedTouch"]
    OnReleasedTouch_caller --> OS_TimeMS
    Update_caller["Update"]
    Update_caller --> OS_TimeMS
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> OS_TimeMS
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> OS_TimeMS
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> OS_TimeMS
    IsSCCloudAvailable_caller["IsSCCloudAvailable"]
    IsSCCloudAvailable_caller --> OS_TimeMS
    SetPostLoadingTimer_caller["SetPostLoadingTimer"]
    SetPostLoadingTimer_caller --> OS_TimeMS
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> OS_TimeMS
    Update_caller["Update"]
    Update_caller --> OS_TimeMS
    UpdateTelemetry_caller["UpdateTelemetry"]
    UpdateTelemetry_caller --> OS_TimeMS
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> OS_TimeMS
    RetryDownload_caller["RetryDownload"]
    RetryDownload_caller --> OS_TimeMS
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> OS_TimeMS
    OS_TimeMS_callee["OS_TimeMS"]
    OS_TimeMS -->|"call"| OS_TimeMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTextureStreaming` | `TextureDatabaseRuntime` | `0x386148` |
| `DownloadThread` | `—` | `0x452c4c` |
| `GetCurrentTimeInMilliseconds` | `CAEAudioUtility` | `0x56de80` |
| `CheckForPump` | `—` | `0x385140` |
| `IsPostLoading` | `—` | `0x59ab74` |
| `PointerClicked` | `—` | `0x453240` |
| `InitialisePostLoading` | `CAudioEngine` | `0x59ac38` |
| `updateUsage` | `—` | `0x46b6e4` |
| `StartDownload` | `—` | `0x452f80` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `UpdateCloudSaves` | `—` | `0x441d34` |
| `OnReleasedTouch` | `CWidgetReplay` | `0x487340` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `IsSCCloudAvailable` | `—` | `0x441c1c` |
| `SetPostLoadingTimer` | `—` | `0x59abf8` |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x385dbc` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `UpdateTelemetry` | `—` | `0x46b898` |
| `MainGameFunc` | `—` | `0x80abb0` |
| `RetryDownload` | `DownloadScreen` | `0x466ed0` |
| `FillBuffer` | `CAEMP3Decoder` | `0x43928c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x421f68` | `0x32fe6c` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441c3c` | IsSCCloudAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441c5c` | IsSCCloudAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459c9c` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459e1c` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466ee8` | DownloadScreen::RetryDownload | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38516c` | CheckForPump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385184` | CheckForPump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385f30` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38619c` | TextureDatabaseRuntime::UpdateTextureStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4392b4` | CAEMP3Decoder::FillBuffer | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441d88` | UpdateCloudSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441da8` | UpdateCloudSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44208c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4420ac` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452c84` | DownloadThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452fdc` | StartDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453000` | StartDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453274` | PointerClicked | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456db8` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457100` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b7e8` | updateUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b8ac` | UpdateTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487430` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56de88` | CAEAudioUtility::GetCurrentTimeInMilliseconds | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ab90` | IsPostLoading | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ac18` | SetPostLoadingTimer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59accc` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d79ec` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650570` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657964` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657b7c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657bb0` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a858` | psTimer | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x80ace4` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48740c` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OS_TimeMS | — | DATA | Yes | Yes |
