# Function: `GetTaskSwim`

> **Qualified Name:** `CPedIntelligence::GetTaskSwim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c720` |
| **Signature** | `CTaskSimpleSwim * GetTaskSwim(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleSwim *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c720` .. `0x31c72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c720
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleSwim * GetTaskSwim(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSwim @ 0x6b5c4c | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleSwim * __thiscall CPedIntelligence::GetTaskSwim(CPedIntelligence *this)

{
  CTaskSimpleSwim *pCVar1;
  
  pCVar1 = GetTaskSwim(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b5c4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c72c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar1 | CTaskSimpleSwim * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c720 | — |
| stmt_0 | StmtNode | call | 0x31c72c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6b5c4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c72c | (register, 0x4000, 8) = (ram, 0x6b5c4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6b5c4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c72c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c720\n0x31c72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c720 | 0x31c72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c720\n0x31c72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c720 | 0x31c72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b5c4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskSwim["GetTaskSwim"]
    Render_caller["Render"]
    Render_caller --> GetTaskSwim
    SetPlayerWantedLevelForForbiddenTerritories_caller["SetPlayerWantedLevelForForbiddenTerritories"]
    SetPlayerWantedLevelForForbiddenTerritories_caller --> GetTaskSwim
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> GetTaskSwim
    ImproveNearClip_caller["ImproveNearClip"]
    ImproveNearClip_caller --> GetTaskSwim
    SkipCanBeActivated_caller["SkipCanBeActivated"]
    SkipCanBeActivated_caller --> GetTaskSwim
    RenderSkyPolys_caller["RenderSkyPolys"]
    RenderSkyPolys_caller --> GetTaskSwim
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetTaskSwim
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetTaskSwim
    Process_caller["Process"]
    Process_caller --> GetTaskSwim
    Update_caller["Update"]
    Update_caller --> GetTaskSwim
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> GetTaskSwim
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> GetTaskSwim
    Service_caller["Service"]
    Service_caller --> GetTaskSwim
    Draw_caller["Draw"]
    Draw_caller --> GetTaskSwim
    IsInAir_caller["IsInAir"]
    IsInAir_caller --> GetTaskSwim
    ProcessControlAI_caller["ProcessControlAI"]
    ProcessControlAI_caller --> GetTaskSwim
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> GetTaskSwim
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetTaskSwim
    AddSplashParticles_caller["AddSplashParticles"]
    AddSplashParticles_caller --> GetTaskSwim
    Draw_caller["Draw"]
    Draw_caller --> GetTaskSwim
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetTaskSwim
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetTaskSwim
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetTaskSwim
    SprintJustDown_caller["SprintJustDown"]
    SprintJustDown_caller --> GetTaskSwim
    UpdatePosition_caller["UpdatePosition"]
    UpdatePosition_caller --> GetTaskSwim
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> GetTaskSwim
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetTaskSwim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskSwim
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetTaskSwim
    GetTaskSwim_callee["GetTaskSwim"]
    GetTaskSwim -->|"call"| GetTaskSwim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPed` | `0x69d3b8` |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x4ce724` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` |
| `SkipCanBeActivated` | `CGameLogic` | `0x4cf348` |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `Service` | `CAEPedWeaponAudioEntity` | `0x579964` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `IsInAir` | `CPedGeometryAnalyser` | `0x6aa3e0` |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f4e0` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x579e68` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessControl` | `CPed` | `0x698730` |
| `SprintJustDown` | `CPad` | `0x5df1dc` |
| `UpdatePosition` | `CPed` | `0x697b04` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessPed` | `CTaskSimplePlayerOnFire` | `0x6f6844` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSwim` | `CPedIntelligence` | `0x6b5c4c` | `0x31c72c` | No | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b0fe4` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792668` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d5e0` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4835d8` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489578` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8fa4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce784` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf3e0` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f5c0` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579988` | CAEPedWeaponAudioEntity::Service | CAEPedWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a070` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af5ec` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2430` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2440` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a245c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2910` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a291c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2d70` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df234` | CPad::SprintJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee0ac` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef0dc` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef16c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697b24` | CPed::UpdatePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698140` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698174` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698460` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6984e0` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69879c` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698f40` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c28c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c29c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d4c4` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa410` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c28c8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2edc` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f68dc` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a334` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a348` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756954` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756964` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3cc8` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5002a8` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5002b8` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508190` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5081d4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bf30` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bf40` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedIntelligence::GetTaskSwim | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

