# Function: `IsCoopGameGoingOn`

> **Qualified Name:** `CGameLogic::IsCoopGameGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322b10` |
| **Signature** | `bool IsCoopGameGoingOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322b10` .. `0x322b1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322b10
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool IsCoopGameGoingOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x4ce920 | CGameLogic
 * TYPE: bool | bool
 */

bool CGameLogic::IsCoopGameGoingOn(void)

{
  bool bVar1;
  
  bVar1 = IsCoopGameGoingOn();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322b1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4ce920, 8)` | Direct function call |
| 1 | `0x322b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322b10 | — |
| stmt_0 | StmtNode | call | 0x322b1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4ce920, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322b1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322b1c | (register, 0x4000, 1) = (ram, 0x4ce920, 8)() | (register, 0x4000, 1) | (ram, 0x4ce920, 8) | inferred |
| 1 | 0x322b1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b10\n0x322b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322b10 | 0x322b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b10\n0x322b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322b10 | 0x322b1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce920, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCoopGameGoingOn["IsCoopGameGoingOn"]
    PickUpShouldBeInvisible_caller["PickUpShouldBeInvisible"]
    PickUpShouldBeInvisible_caller --> IsCoopGameGoingOn
    CamControl_caller["CamControl"]
    CamControl_caller --> IsCoopGameGoingOn
    UpdateTargetEntity_caller["UpdateTargetEntity"]
    UpdateTargetEntity_caller --> IsCoopGameGoingOn
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> IsCoopGameGoingOn
    Render_caller["Render"]
    Render_caller --> IsCoopGameGoingOn
    Update_caller["Update"]
    Update_caller --> IsCoopGameGoingOn
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> IsCoopGameGoingOn
    IsFreeAimMode_caller["IsFreeAimMode"]
    IsFreeAimMode_caller --> IsCoopGameGoingOn
    PlayerTarget_caller["PlayerTarget"]
    PlayerTarget_caller --> IsCoopGameGoingOn
    CanPlayerStartMission_caller["CanPlayerStartMission"]
    CanPlayerStartMission_caller --> IsCoopGameGoingOn
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> IsCoopGameGoingOn
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> IsCoopGameGoingOn
    Process_caller["Process"]
    Process_caller --> IsCoopGameGoingOn
    Update_caller["Update"]
    Update_caller --> IsCoopGameGoingOn
    DestroyVehicleAndDriverAndPassengers_caller["DestroyVehicleAndDriverAndPassengers"]
    DestroyVehicleAndDriverAndPassengers_caller --> IsCoopGameGoingOn
    StreamParachuteWeapon_caller["StreamParachuteWeapon"]
    StreamParachuteWeapon_caller --> IsCoopGameGoingOn
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> IsCoopGameGoingOn
    KillPedsInVehicle_caller["KillPedsInVehicle"]
    KillPedsInVehicle_caller --> IsCoopGameGoingOn
    Update_caller["Update"]
    Update_caller --> IsCoopGameGoingOn
    UpdateStatsWhenWeaponHit_caller["UpdateStatsWhenWeaponHit"]
    UpdateStatsWhenWeaponHit_caller --> IsCoopGameGoingOn
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> IsCoopGameGoingOn
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> IsCoopGameGoingOn
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> IsCoopGameGoingOn
    Update_caller["Update"]
    Update_caller --> IsCoopGameGoingOn
    IsLockOnMode_caller["IsLockOnMode"]
    IsLockOnMode_caller --> IsCoopGameGoingOn
    Clear_caller["Clear"]
    Clear_caller --> IsCoopGameGoingOn
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> IsCoopGameGoingOn
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> IsCoopGameGoingOn
    IsTaskValid_caller["IsTaskValid"]
    IsTaskValid_caller --> IsCoopGameGoingOn
    DrawMap_caller["DrawMap"]
    DrawMap_caller --> IsCoopGameGoingOn
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> IsCoopGameGoingOn
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    IsCoopGameGoingOn -->|"call"| IsCoopGameGoingOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickUpShouldBeInvisible` | `CPickup` | `0x4e73e4` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `UpdateTargetEntity` | `CCamera` | `0x5bbec0` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `Update` | `CWidgetButtonSwapWeapons` | `0x47530c` |
| `FUN_00705028` | `—` | `0x705028` |
| `IsFreeAimMode` | `MobileSettings` | `0x46adf4` |
| `PlayerTarget` | `CTaskSimpleGangDriveBy` | `0x6e8a60` |
| `CanPlayerStartMission` | `CPlayerPed` | `0x6c1fc4` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Update` | `CEntryExitManager` | `0x4ca290` |
| `DestroyVehicleAndDriverAndPassengers` | `—` | `0x7a9220` |
| `StreamParachuteWeapon` | `CPlayerInfo` | `0x5ed738` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `KillPedsInVehicle` | `CVehicle` | `0x7a88a8` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `UpdateStatsWhenWeaponHit` | `CStats` | `0x5ff62c` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `Update` | `CGarages` | `0x4d4134` |
| `IsLockOnMode` | `MobileSettings` | `0x46ae30` |
| `Clear` | `CPlayerInfo` | `0x5ed634` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` |
| `DrawMap` | `CRadar` | `0x623578` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x4ce920` | `0x322b1c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7052f4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ae10` | MobileSettings::IsFreeAimMode | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475328` | CWidgetButtonSwapWeapons::Update | CWidgetButtonSwapWeapons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c988c` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca2d8` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1064` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4144` | CGarages::Update | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7538` | CPickup::PickUpShouldBeInvisible | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3df0` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b62cc` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b63d8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbfcc` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed710` | CPlayerInfo::Clear | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed750` | CPlayerInfo::StreamParachuteWeapon | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edb3c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef65c` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff680` | CStats::UpdateStatsWhenWeaponHit | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e254` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623744` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1fe4` | CPlayerPed::CanPlayerStartMission | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3478` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c35d4` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4dfc` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5e1c` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8b20` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8c10` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fd8c` | CTaskComplexProstituteSolicit::IsTaskValid | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754198` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a88c4` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8920` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a923c` | DestroyVehicleAndDriverAndPassengers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9280` | DestroyVehicleAndDriverAndPassengers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdbd4` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8092cc` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8092d4` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8093a8` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ae40` | MobileSettings::IsLockOnMode | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500a90` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CGameLogic::IsCoopGameGoingOn | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

