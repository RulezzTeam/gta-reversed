# Function: `Fade`

> **Qualified Name:** `CCamera::Fade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ef70` |
| **Signature** | `void Fade(CCamera * this, float FadeOutTime, Int16 OutOrIn)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ef70` .. `0x32ef7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ef70
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void Fade(CCamera * this, float FadeOutTime, Int16 OutOrIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Fade @ 0x5b9990 | CCamera
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::Fade(CCamera *this,float FadeOutTime,Int16 OutOrIn)

{
  Fade(this,FadeOutTime,OutOrIn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ef7c` | **CALL** | `` | `(ram, 0x5b9990, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32ef7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OutOrIn | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| FadeOutTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OutOrIn | typedef Int16 sword | 1 |
| this | CCamera * | 1 |
| FadeOutTime | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ef70 | — |
| stmt_0 | StmtNode | call | 0x32ef7c | 0 |
| expr_1 | ExprNode | None (ram, 0x5b9990, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ef7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ef7c | (ram, 0x5b9990, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 2)) |  | (ram, 0x5b9990, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32ef7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef70\n0x32ef7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ef70 | 0x32ef7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef70\n0x32ef7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ef70 | 0x32ef7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OutOrIn | typedef Int16 sword |
| parameter | this | CCamera * |
| parameter | FadeOutTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Fade["Fade"]
    Process_caller["Process"]
    Process_caller --> Fade
    SetUpSkip_caller["SetUpSkip"]
    SetUpSkip_caller --> Fade
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> Fade
    ClearSkip_caller["ClearSkip"]
    ClearSkip_caller --> Fade
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> Fade
    DoFade_caller["DoFade"]
    DoFade_caller --> Fade
    ForceDeathRestart_caller["ForceDeathRestart"]
    ForceDeathRestart_caller --> Fade
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> Fade
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> Fade
    Update_caller["Update"]
    Update_caller --> Fade
    Process_caller["Process"]
    Process_caller --> Fade
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> Fade
    DoFadeScrewUpCheck_caller["DoFadeScrewUpCheck"]
    DoFadeScrewUpCheck_caller --> Fade
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> Fade
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> Fade
    Fade_callee["Fade"]
    Fade -->|"call"| Fade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `SetUpSkip` | `CGameLogic` | `0x4cf228` |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |
| `ClearSkip` | `CGameLogic` | `0x4cf1a8` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `DoFade` | `—` | `0x5d7e98` |
| `ForceDeathRestart` | `CGameLogic` | `0x4cef10` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `DoFadeScrewUpCheck` | `CMissionCleanup` | `0x4f08d8` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Fade` | `CCamera` | `0x5b9990` | `0x32ef7c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467ad8` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467af0` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca860` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cad28` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cad8c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd280` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdb3c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdbec` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdca0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce584` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf1fc` | CGameLogic::ClearSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf29c` | CGameLogic::SetUpSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efcd8` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f091c` | CMissionCleanup::DoFadeScrewUpCheck | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7f50` | DoFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7f90` | DoFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ede54` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edea0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6508c4` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d41c8` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cef98` | CGameLogic::ForceDeathRestart | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dcfc` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ced18` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCamera::Fade | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
