# Function: `IsReleased`

> **Qualified Name:** `CTouchInterface::IsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c900` |
| **Signature** | `bool IsReleased(WidgetIDs WidgetID, CVector2D * pVecOut, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c900` .. `0x31c90f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c900
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsReleased(WidgetIDs WidgetID, CVector2D * pVecOut, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x46fd1c | CTouchInterface
 * TYPE: CVector2D * | CVector2D
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool CTouchInterface::IsReleased(WidgetIDs WidgetID,CVector2D *pVecOut,int nFrameCount)

{
  bool bVar1;
  
  bVar1 = IsReleased(WidgetID,pVecOut,nFrameCount);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c90c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46fd1c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31c90c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| nFrameCount | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| WidgetID | WidgetIDs | 1 |
| nFrameCount | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c900 | — |
| stmt_0 | StmtNode | call | 0x31c90c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46fd1c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c90c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c90c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c90c | (register, 0x4000, 1) = (ram, 0x46fd1c, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x46fd1c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c90c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31c90c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c900\n0x31c90c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c900 | 0x31c90c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c900\n0x31c90f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c900 | 0x31c90f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | WidgetID | WidgetIDs |
| parameter | nFrameCount | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46fd1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsReleased["IsReleased"]
    CollectPickupJustDown_caller["CollectPickupJustDown"]
    CollectPickupJustDown_caller --> IsReleased
    IsCutsceneSkipButtonBeingPressed_caller["IsCutsceneSkipButtonBeingPressed"]
    IsCutsceneSkipButtonBeingPressed_caller --> IsReleased
    DiveJustDown_caller["DiveJustDown"]
    DiveJustDown_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> IsReleased
    GroupControlBackJustDown_caller["GroupControlBackJustDown"]
    GroupControlBackJustDown_caller --> IsReleased
    DropItemJustDown_caller["DropItemJustDown"]
    DropItemJustDown_caller --> IsReleased
    ConversationNoJustDown_caller["ConversationNoJustDown"]
    ConversationNoJustDown_caller --> IsReleased
    CraneReleaseJustDown_caller["CraneReleaseJustDown"]
    CraneReleaseJustDown_caller --> IsReleased
    ProcessDebugMissionSkip_caller["ProcessDebugMissionSkip"]
    ProcessDebugMissionSkip_caller --> IsReleased
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> IsReleased
    ProcessCheatMenu_caller["ProcessCheatMenu"]
    ProcessCheatMenu_caller --> IsReleased
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> IsReleased
    GetCarGunUpDown_caller["GetCarGunUpDown"]
    GetCarGunUpDown_caller --> IsReleased
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> IsReleased
    DrawVitalStats_caller["DrawVitalStats"]
    DrawVitalStats_caller --> IsReleased
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsReleased
    Process_caller["Process"]
    Process_caller --> IsReleased
    GetDuck_caller["GetDuck"]
    GetDuck_caller --> IsReleased
    GetEscapeJustDown_caller["GetEscapeJustDown"]
    GetEscapeJustDown_caller --> IsReleased
    WeaponJustDown_caller["WeaponJustDown"]
    WeaponJustDown_caller --> IsReleased
    GroupControlForwardJustDown_caller["GroupControlForwardJustDown"]
    GroupControlForwardJustDown_caller --> IsReleased
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    CycleCameraModeDownJustDown_caller["CycleCameraModeDownJustDown"]
    CycleCameraModeDownJustDown_caller --> IsReleased
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> IsReleased
    ConversationYesJustDown_caller["ConversationYesJustDown"]
    ConversationYesJustDown_caller --> IsReleased
    CinemaCamera_caller["CinemaCamera"]
    CinemaCamera_caller --> IsReleased
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> IsReleased
    ProcessCheats_caller["ProcessCheats"]
    ProcessCheats_caller --> IsReleased
    DuckJustDown_caller["DuckJustDown"]
    DuckJustDown_caller --> IsReleased
    Draw_caller["Draw"]
    Draw_caller --> IsReleased
    HornJustDown_caller["HornJustDown"]
    HornJustDown_caller --> IsReleased
    DrawMissionTimers_caller["DrawMissionTimers"]
    DrawMissionTimers_caller --> IsReleased
    GetHydraulicJump_caller["GetHydraulicJump"]
    GetHydraulicJump_caller --> IsReleased
    SprintJustDown_caller["SprintJustDown"]
    SprintJustDown_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    UseBomb_caller["UseBomb"]
    UseBomb_caller --> IsReleased
    UseRocket_caller["UseRocket"]
    UseRocket_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    ExitVehicleJustDown_caller["ExitVehicleJustDown"]
    ExitVehicleJustDown_caller --> IsReleased
    GetAccelerateJustDown_caller["GetAccelerateJustDown"]
    GetAccelerateJustDown_caller --> IsReleased
    ProcessTopStyle_caller["ProcessTopStyle"]
    ProcessTopStyle_caller --> IsReleased
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> IsReleased
    GetDisplayScreenRecord_caller["GetDisplayScreenRecord"]
    GetDisplayScreenRecord_caller --> IsReleased
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CollectPickupJustDown` | `CPad` | `0x5df3a8` |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x569f88` |
| `DiveJustDown` | `CPad` | `0x5df00c` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `GroupControlBackJustDown` | `CPad` | `0x5e01cc` |
| `DropItemJustDown` | `CPad` | `0x5dd944` |
| `ConversationNoJustDown` | `CPad` | `0x5e000c` |
| `CraneReleaseJustDown` | `CPad` | `0x5dd4c0` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `DrawVitalStats` | `CHud` | `0x61cfcc` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `GetDuck` | `CPad` | `0x5dec10` |
| `GetEscapeJustDown` | `CPad` | `0x5e038c` |
| `WeaponJustDown` | `CPad` | `0x5dddac` |
| `GroupControlForwardJustDown` | `CPad` | `0x5e0174` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `Update` | `CCredits` | `0x7c85e4` |
| `CycleCameraModeDownJustDown` | `CPad` | `0x5de498` |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |
| `ConversationYesJustDown` | `CPad` | `0x5dffa0` |
| `CinemaCamera` | `CPad` | `0x5df770` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `DuckJustDown` | `CPad` | `0x5decb4` |
| `Draw` | `CHud` | `0x61f6f0` |
| `HornJustDown` | `CPad` | `0x5dd354` |
| `DrawMissionTimers` | `CHud` | `0x61df8c` |
| `GetHydraulicJump` | `CPad` | `0x5dd40c` |
| `SprintJustDown` | `CPad` | `0x5df1dc` |
| `Update` | `CPad` | `0x5db63c` |
| `UseBomb` | `CPad` | `0x5dd4f4` |
| `UseRocket` | `CPad` | `0x5dd514` |
| `Update` | `CWidgetRegionResponse` | `0x482918` |
| `ExitVehicleJustDown` | `CPad` | `0x5dd844` |
| `GetAccelerateJustDown` | `CPad` | `0x5de43c` |
| `ProcessTopStyle` | `CWidgetHelpText` | `0x476ce4` |
| `IsReleased` | `CWidgetTapMeter` | `0x488bbc` |
| `GetDisplayScreenRecord` | `CPad` | `0x5df2a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x46fd1c` | `0x31c90c` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x482a14` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488bd8` | CWidgetTapMeter::IsReleased | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c444c` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4560` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4688` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c476c` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c53a0` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6404` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbe08` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc9f8` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd4e4` | CPad::CraneReleaseJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd928` | CPad::ExitVehicleJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddb44` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddbd8` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddbec` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddc48` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddcd0` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddf10` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddf24` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddf40` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de468` | CPad::GetAccelerateJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de644` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de6f0` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de940` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de960` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dea7c` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dec5c` | CPad::GetDuck | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ded14` | CPad::DuckJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df038` | CPad::DiveJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df284` | CPad::SprintJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df29c` | CPad::SprintJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df300` | CPad::GetDisplayScreenRecord | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df3d8` | CPad::CollectPickupJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df3f4` | CPad::CollectPickupJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df784` | CPad::CinemaCamera | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e01c0` | CPad::GroupControlForwardJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0218` | CPad::GroupControlBackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e03e4` | CPad::GetEscapeJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eef80` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f868` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f8dc` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2f1c` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8624` | CCredits::Update | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a088` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd408` | CPad::HornJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd428` | CPad::GetHydraulicJump | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd510` | CPad::UseBomb | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd530` | CPad::UseRocket | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd968` | CPad::DropItemJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de494` | CPad::GetAccelerateJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de4a4` | CPad::CycleCameraModeDownJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0008` | CPad::ConversationYesJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0074` | CPad::ConversationNoJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cfec` | CHud::DrawVitalStats | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61dfe8` | CHud::DrawMissionTimers | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477320` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5ec0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476e04` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c764` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTouchInterface::IsReleased | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

