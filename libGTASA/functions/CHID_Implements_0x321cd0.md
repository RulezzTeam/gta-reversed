# Function: `Implements`

> **Qualified Name:** `CHID::Implements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321cd0` |
| **Signature** | `bool Implements(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321cd0` .. `0x321cdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321cd0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool Implements(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x4466f0 | CHID
 * TYPE: bool | bool
 * TYPE: HIDMapping | HIDMapping
 */

bool CHID::Implements(HIDMapping Mapping)

{
  bool bVar1;
  
  bVar1 = Implements(Mapping);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321cdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4466f0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x321cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x321cdc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| Mapping | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321cd0 | — |
| stmt_0 | StmtNode | call | 0x321cdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4466f0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x321cdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x321cdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321cdc | (register, 0x4000, 1) = (ram, 0x4466f0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4466f0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x321cdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x321cdc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321cd0\n0x321cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321cd0 | 0x321cdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321cd0\n0x321cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321cd0 | 0x321cdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4466f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Implements["Implements"]
    Render_caller["Render"]
    Render_caller --> Implements
    LeftPressed_caller["LeftPressed"]
    LeftPressed_caller --> Implements
    Update_caller["Update"]
    Update_caller --> Implements
    GetForceCameraBehindPlayer_caller["GetForceCameraBehindPlayer"]
    GetForceCameraBehindPlayer_caller --> Implements
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> Implements
    Render_caller["Render"]
    Render_caller --> Implements
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> Implements
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> Implements
    GetLookLeft_caller["GetLookLeft"]
    GetLookLeft_caller --> Implements
    GetBunnyHop_caller["GetBunnyHop"]
    GetBunnyHop_caller --> Implements
    DrawHelpIconExplicit_caller["DrawHelpIconExplicit"]
    DrawHelpIconExplicit_caller --> Implements
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> Implements
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> Implements
    DownHeld_caller["DownHeld"]
    DownHeld_caller --> Implements
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> Implements
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> Implements
    DownPressed_caller["DownPressed"]
    DownPressed_caller --> Implements
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> Implements
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> Implements
    Update_caller["Update"]
    Update_caller --> Implements
    Update_caller["Update"]
    Update_caller --> Implements
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> Implements
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> Implements
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> Implements
    GetLookRight_caller["GetLookRight"]
    GetLookRight_caller --> Implements
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> Implements
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> Implements
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> Implements
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> Implements
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> Implements
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> Implements
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> Implements
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> Implements
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> Implements
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> Implements
    LeftHeld_caller["LeftHeld"]
    LeftHeld_caller --> Implements
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> Implements
    CamControl_caller["CamControl"]
    CamControl_caller --> Implements
    Update_caller["Update"]
    Update_caller --> Implements
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> Implements
    ShiftTargetLeftJustDown_caller["ShiftTargetLeftJustDown"]
    ShiftTargetLeftJustDown_caller --> Implements
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> Implements
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> Implements
    BackPressed_caller["BackPressed"]
    BackPressed_caller --> Implements
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> Implements
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> Implements
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> Implements
    Draw_caller["Draw"]
    Draw_caller --> Implements
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> Implements
    UpPressed_caller["UpPressed"]
    UpPressed_caller --> Implements
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> Implements
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> Implements
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> Implements
    UpHeld_caller["UpHeld"]
    UpHeld_caller --> Implements
    Update_caller["Update"]
    Update_caller --> Implements
    Draw_caller["Draw"]
    Draw_caller --> Implements
    RightHeld_caller["RightHeld"]
    RightHeld_caller --> Implements
    SelectPressed_caller["SelectPressed"]
    SelectPressed_caller --> Implements
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> Implements
    RightPressed_caller["RightPressed"]
    RightPressed_caller --> Implements
    ShiftTargetRightJustDown_caller["ShiftTargetRightJustDown"]
    ShiftTargetRightJustDown_caller --> Implements
    IsPinchZooming_caller["IsPinchZooming"]
    IsPinchZooming_caller --> Implements
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> Implements
    Update_caller["Update"]
    Update_caller --> Implements
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> Implements
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> Implements
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> Implements
    Implements_callee["Implements"]
    Implements -->|"call"| Implements_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |
| `LeftPressed` | `—` | `0x45350c` |
| `Update` | `CWidget` | `0x471ef8` |
| `GetForceCameraBehindPlayer` | `CPad` | `0x5df408` |
| `IsTouched` | `CWidgetButtonVehicleShoot` | `0x4755ac` |
| `Render` | `YesNoScreen` | `0x467770` |
| `IsHeldDown` | `CWidgetRadar` | `0x47fdfc` |
| `DrawBack` | `MenuScreen` | `0x4539bc` |
| `GetLookLeft` | `CPad` | `0x5dce68` |
| `GetBunnyHop` | `CPad` | `0x5dee84` |
| `DrawHelpIconExplicit` | `CWidgetButton` | `0x473a84` |
| `IsHeldDown` | `CWidgetRegionLook` | `0x481c7c` |
| `IsTouched` | `CWidgetRegionSteer` | `0x483d84` |
| `DownHeld` | `—` | `0x45366c` |
| `IsDoubleTapped` | `CWidget` | `0x473010` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `DownPressed` | `—` | `0x45348c` |
| `IsTouched` | `CWidgetRegionMove` | `0x48223c` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `Update` | `BriefScreen` | `0x465ad8` |
| `DrawHelpIcon` | `CWidgetButton` | `0x47396c` |
| `IsSwipedLeft` | `CWidgetPlayerInfo` | `0x47e55c` |
| `DrawHelpIcon` | `CWidgetPlayerInfo` | `0x47e644` |
| `GetLookRight` | `CPad` | `0x5dcf74` |
| `IsReleased` | `CWidget` | `0x472794` |
| `DrawHelpIcon` | `CWidget` | `0x472f88` |
| `IsDoubleTapped` | `CWidgetRegionMove` | `0x48234c` |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `IsSwipedLeft` | `CWidgetRegionLook` | `0x481d34` |
| `IsTouched` | `CWidgetRegionSprint` | `0x48379c` |
| `IsDoubleTapped` | `CWidgetButtonSprint` | `0x476288` |
| `IsDoubleTapped` | `CTouchInterface` | `0x471120` |
| `IsSwipedRight` | `CWidgetRegionSwipeRadio` | `0x485f4c` |
| `IsDoubleTapped` | `CWidgetRegionSprint` | `0x4837e0` |
| `LeftHeld` | `—` | `0x4536cc` |
| `IsTouched` | `CWidgetRegionLook` | `0x4818a4` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `IsHeldDown` | `CWidgetPlayerInfo` | `0x47e528` |
| `ShiftTargetLeftJustDown` | `CPad` | `0x5dead8` |
| `IsSwipedLeft` | `CWidgetRegionSwipeRadio` | `0x485ee8` |
| `IsReleased` | `CWidgetRegionSteeringSelection` | `0x485d70` |
| `BackPressed` | `—` | `0x4532d0` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `IsTouched` | `CWidget` | `0x4725d0` |
| `HandleInput` | `KeyboardControlsScreen::KeyboardMappingSelection` | `0x461234` |
| `Draw` | `CWidgetButton` | `0x473698` |
| `DrawHelpIcon` | `CWidgetButtonSprint` | `0x4762c4` |
| `UpPressed` | `—` | `0x45340c` |
| `IsHeldDown` | `CWidgetButtonVehicleShoot` | `0x4755f4` |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x461e70` |
| `HandleInput` | `SelectScreen::ActionSelection` | `0x461ba8` |
| `UpHeld` | `—` | `0x45360c` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `RightHeld` | `—` | `0x45372c` |
| `SelectPressed` | `—` | `0x4532a4` |
| `IsSwipedRight` | `CWidgetPlayerInfo` | `0x47e5c0` |
| `RightPressed` | `—` | `0x45358c` |
| `ShiftTargetRightJustDown` | `CPad` | `0x5deb74` |
| `IsPinchZooming` | `CWidgetRegionLook` | `0x481c08` |
| `IsReleased` | `CWidgetRegionTouchLayoutSelection` | `0x4870b0` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `IsTouched` | `CWidgetRegionFlick` | `0x481000` |
| `IsSwipedRight` | `CWidgetRegionLook` | `0x481d98` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x4466f0` | `0x321cdc` | No | No |  |

## Reference Graph

**Incoming:** 102 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458b18` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459750` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459bd0` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46124c` | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461bc0` | SelectScreen::ActionSelection::HandleInput | ActionSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461eb8` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461ec4` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461ef8` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461f04` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461fd8` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465af4` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b00` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b50` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b5c` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466508` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46684c` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f50` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467834` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4532b0` | SelectPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453310` | BackPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45341c` | UpPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453428` | UpPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45349c` | DownPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4534a8` | DownPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45351c` | LeftPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453528` | LeftPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45359c` | RightPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4535a8` | RightPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453618` | UpHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453624` | UpHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453678` | DownHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453684` | DownHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4536d8` | LeftHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4536e4` | LeftHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453738` | RightHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453744` | RightHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453c2c` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453d14` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453fec` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453ff8` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4692a4` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4692c8` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4711c8` | CTouchInterface::IsDoubleTapped | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471f98` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472668` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47280c` | CWidget::IsReleased | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472fbc` | CWidget::DrawHelpIcon | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473044` | CWidget::IsDoubleTapped | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4737e0` | CWidgetButton::Draw | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4739a4` | CWidgetButton::DrawHelpIcon | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473ab8` | CWidgetButton::DrawHelpIconExplicit | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474158` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4755c4` | CWidgetButtonVehicleShoot::IsTouched | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475608` | CWidgetButtonVehicleShoot::IsHeldDown | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475614` | CWidgetButtonVehicleShoot::IsHeldDown | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47629c` | CWidgetButtonSprint::IsDoubleTapped | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4762f8` | CWidgetButtonSprint::DrawHelpIcon | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e53c` | CWidgetPlayerInfo::IsHeldDown | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e58c` | CWidgetPlayerInfo::IsSwipedLeft | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e5f0` | CWidgetPlayerInfo::IsSwipedRight | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e678` | CWidgetPlayerInfo::DrawHelpIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe10` | CWidgetRadar::IsHeldDown | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481018` | CWidgetRegionFlick::IsTouched | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481024` | CWidgetRegionFlick::IsTouched | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4817e8` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4818ec` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4818f8` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481c44` | CWidgetRegionLook::IsPinchZooming | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481cb0` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481cbc` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481ce8` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481cfc` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481d64` | CWidgetRegionLook::IsSwipedLeft | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481dc8` | CWidgetRegionLook::IsSwipedRight | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482254` | CWidgetRegionMove::IsTouched | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482260` | CWidgetRegionMove::IsTouched | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48237c` | CWidgetRegionMove::IsDoubleTapped | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4837b4` | CWidgetRegionSprint::IsTouched | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4837f4` | CWidgetRegionSprint::IsDoubleTapped | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483da8` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483db4` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485c28` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485c34` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485c40` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485db0` | CWidgetRegionSteeringSelection::IsReleased | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485f18` | CWidgetRegionSwipeRadio::IsSwipedLeft | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485f7c` | CWidgetRegionSwipeRadio::IsSwipedRight | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486f70` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486f7c` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486f88` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4870d0` | CWidgetRegionTouchLayoutSelection::IsReleased | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6670` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6690` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b74ac` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7d1c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcf10` | CPad::GetLookLeft | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd01c` | CPad::GetLookRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deb08` | CPad::ShiftTargetLeftJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deba4` | CPad::ShiftTargetRightJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deea4` | CPad::GetBunnyHop | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df428` | CPad::GetForceCameraBehindPlayer | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d09c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CHID::Implements | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
