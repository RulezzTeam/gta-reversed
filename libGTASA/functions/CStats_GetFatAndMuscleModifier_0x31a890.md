# Function: `GetFatAndMuscleModifier`

> **Qualified Name:** `CStats::GetFatAndMuscleModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a890` |
| **Signature** | `float GetFatAndMuscleModifier(eStatModAbilities nAbility)` |
| **Return Type** | `float` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a890` .. `0x31a89f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a890
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: float GetFatAndMuscleModifier(eStatModAbilities nAbility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x5ff82c | CStats
 * TYPE: float | float
 * TYPE: eStatModAbilities | eStatModAbilities
 */

float CStats::GetFatAndMuscleModifier(eStatModAbilities nAbility)

{
  float fVar1;
  
  fVar1 = GetFatAndMuscleModifier(nAbility);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a89c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5ff82c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31a89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| nAbility | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAbility | eStatModAbilities | 1 |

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
| block_0 | BlockNode | B0 | 0x31a890 | — |
| stmt_0 | StmtNode | call | 0x31a89c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5ff82c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31a89c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a89c | (register, 0x5000, 4) = (ram, 0x5ff82c, 8)((register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0x5ff82c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31a89c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a890\n0x31a89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a890 | 0x31a89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a890\n0x31a89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a890 | 0x31a89f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAbility | eStatModAbilities |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ff82c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetFatAndMuscleModifier["GetFatAndMuscleModifier"]
    ResetPlayerBreath_caller["ResetPlayerBreath"]
    ResetPlayerBreath_caller --> GetFatAndMuscleModifier
    ComputeDeathAnim_caller["ComputeDeathAnim"]
    ComputeDeathAnim_caller --> GetFatAndMuscleModifier
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> GetFatAndMuscleModifier
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetFatAndMuscleModifier
    Update_caller["Update"]
    Update_caller --> GetFatAndMuscleModifier
    CPlayerPedData_caller["CPlayerPedData"]
    CPlayerPedData_caller --> GetFatAndMuscleModifier
    GetStrikeDamage_caller["GetStrikeDamage"]
    GetStrikeDamage_caller --> GetFatAndMuscleModifier
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> GetFatAndMuscleModifier
    StartLaunchAnim_caller["StartLaunchAnim"]
    StartLaunchAnim_caller --> GetFatAndMuscleModifier
    FightHitObj_caller["FightHitObj"]
    FightHitObj_caller --> GetFatAndMuscleModifier
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> GetFatAndMuscleModifier
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetFatAndMuscleModifier
    LaunchBunnyHopCB_caller["LaunchBunnyHopCB"]
    LaunchBunnyHopCB_caller --> GetFatAndMuscleModifier
    Process_caller["Process"]
    Process_caller --> GetFatAndMuscleModifier
    Update_caller["Update"]
    Update_caller --> GetFatAndMuscleModifier
    Launch_caller["Launch"]
    Launch_caller --> GetFatAndMuscleModifier
    Update_caller["Update"]
    Update_caller --> GetFatAndMuscleModifier
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetFatAndMuscleModifier
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetFatAndMuscleModifier
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> GetFatAndMuscleModifier
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetFatAndMuscleModifier
    ResetSprintEnergy_caller["ResetSprintEnergy"]
    ResetSprintEnergy_caller --> GetFatAndMuscleModifier
    Draw_caller["Draw"]
    Draw_caller --> GetFatAndMuscleModifier
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetFatAndMuscleModifier
    CPlayerInfo_caller["CPlayerInfo"]
    CPlayerInfo_caller --> GetFatAndMuscleModifier
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetFatAndMuscleModifier
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> GetFatAndMuscleModifier
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> GetFatAndMuscleModifier
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetFatAndMuscleModifier
    HandlePlayerBreath_caller["HandlePlayerBreath"]
    HandlePlayerBreath_caller --> GetFatAndMuscleModifier
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetFatAndMuscleModifier
    RenderBreathBar_caller["RenderBreathBar"]
    RenderBreathBar_caller --> GetFatAndMuscleModifier
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> GetFatAndMuscleModifier
    HandleSprintEnergy_caller["HandleSprintEnergy"]
    HandleSprintEnergy_caller --> GetFatAndMuscleModifier
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    GetFatAndMuscleModifier -->|"call"| GetFatAndMuscleModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetPlayerBreath` | `CPlayerPed` | `0x6c895c` |
| `ComputeDeathAnim` | `CEventDamage` | `0x545504` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `Update` | `CWidgetButtonSwim` | `0x476400` |
| `CPlayerPedData` | `CPlayerPedData` | `0x5f10cc` |
| `GetStrikeDamage` | `CTaskSimpleFight` | `0x6dbb90` |
| `SetInitialState` | `CPlayerPedData` | `0x5f119c` |
| `StartLaunchAnim` | `CTaskSimpleJump` | `0x74746c` |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `LaunchBunnyHopCB` | `CBmx` | `0x78c0dc` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `Update` | `CWidgetButtonSprint` | `0x47620c` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ResetSprintEnergy` | `CPlayerPed` | `0x6c868c` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `CPlayerInfo` | `CPlayerInfo` | `0x5ed54c` |
| `StartAnim` | `CTaskSimpleClimb` | `0x74894c` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `HandlePlayerBreath` | `CPlayerPed` | `0x6c3010` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `RenderBreathBar` | `CWidgetPlayerInfo` | `0x47dae4` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `HandleSprintEnergy` | `CPlayerPed` | `0x6c3140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x5ff82c` | `0x31a89c` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed5d8` | CPlayerInfo::CPlayerInfo | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed5e8` | CPlayerInfo::CPlayerInfo | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0d04` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476234` | CWidgetButtonSprint::Update | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476428` | CWidgetButtonSwim::Update | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d738` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47db64` | CWidgetPlayerInfo::RenderBreathBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483730` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545e28` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edaf8` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f114c` | CPlayerPedData::CPlayerPedData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f115c` | CPlayerPedData::CPlayerPedData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1218` | CPlayerPedData::SetInitialState | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1228` | CPlayerPedData::SetInitialState | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c278c` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c27e8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c30ac` | CPlayerPed::HandlePlayerBreath | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c31a0` | CPlayerPed::HandleSprintEnergy | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c86a0` | CPlayerPed::ResetSprintEnergy | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8970` | CPlayerPed::ResetPlayerBreath | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbde8` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc374` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc6d0` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbbe8` | CTaskSimpleFight::GetStrikeDamage | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a358` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7460c0` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74711c` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747128` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747628` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b6c` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7564c4` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758638` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782da8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782db4` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7830f0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7853f8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785594` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b530` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c150` | CBmx::LaunchBunnyHopCB | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daa90` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5457e0` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778e78` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785b9c` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStats::GetFatAndMuscleModifier | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

