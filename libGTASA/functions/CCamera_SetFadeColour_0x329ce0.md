# Function: `SetFadeColour`

> **Qualified Name:** `CCamera::SetFadeColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ce0` |
| **Signature** | `void SetFadeColour(CCamera * this, UInt8 RedFade, UInt8 GreenFade, UInt8 BlueFade)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ce0` .. `0x329cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ce0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetFadeColour(CCamera * this, UInt8 RedFade, UInt8 GreenFade, UInt8 BlueFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFadeColour @ 0x5bf224 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::SetFadeColour(CCamera *this,UInt8 RedFade,UInt8 GreenFade,UInt8 BlueFade)

{
  SetFadeColour(this,RedFade,GreenFade,BlueFade);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329cec` | **CALL** | `` | `(ram, 0x5bf224, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x329cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RedFade | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| BlueFade | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| GreenFade | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| RedFade | typedef UInt8 uchar | 1 |
| BlueFade | typedef UInt8 uchar | 1 |
| GreenFade | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329ce0 | — |
| stmt_0 | StmtNode | call | 0x329cec | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf224, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329cec | (ram, 0x5bf224, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x5bf224, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x329cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ce0\n0x329cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ce0 | 0x329cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ce0\n0x329cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ce0 | 0x329cef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | RedFade | typedef UInt8 uchar |
| parameter | BlueFade | typedef UInt8 uchar |
| parameter | GreenFade | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf224, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFadeColour["SetFadeColour"]
    DoFade_caller["DoFade"]
    DoFade_caller --> SetFadeColour
    ForceDeathRestart_caller["ForceDeathRestart"]
    ForceDeathRestart_caller --> SetFadeColour
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> SetFadeColour
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> SetFadeColour
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> SetFadeColour
    Update_caller["Update"]
    Update_caller --> SetFadeColour
    Process_caller["Process"]
    Process_caller --> SetFadeColour
    SetUpSkip_caller["SetUpSkip"]
    SetUpSkip_caller --> SetFadeColour
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> SetFadeColour
    ClearSkip_caller["ClearSkip"]
    ClearSkip_caller --> SetFadeColour
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> SetFadeColour
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> SetFadeColour
    SetFadeColour_callee["SetFadeColour"]
    SetFadeColour -->|"call"| SetFadeColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoFade` | `—` | `0x5d7e98` |
| `ForceDeathRestart` | `CGameLogic` | `0x4cef10` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `SetUpSkip` | `CGameLogic` | `0x4cf228` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `ClearSkip` | `CGameLogic` | `0x4cf1a8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFadeColour` | `CCamera` | `0x5bf224` | `0x329cec` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467ac8` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca850` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cad18` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd270` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdb2c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdbdc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdc90` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce574` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cef80` | CGameLogic::ForceDeathRestart | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf1ec` | CGameLogic::ClearSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf28c` | CGameLogic::SetUpSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d624c` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7f80` | DoFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ede44` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ede90` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dcc0` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ced08` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCamera::SetFadeColour | CCamera | DATA | Yes | Yes |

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
