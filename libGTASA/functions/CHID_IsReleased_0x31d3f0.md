# Function: `IsReleased`

> **Qualified Name:** `CHID::IsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d3f0` |
| **Signature** | `bool IsReleased(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d3f0` .. `0x31d3ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d3f0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool IsReleased(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x4468a0 | CHID
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 */

bool CHID::IsReleased(HIDMapping Mapping)

{
  bool bVar1;
  
  bVar1 = IsReleased(Mapping);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d3fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4468a0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31d3fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31d3fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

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
| block_0 | BlockNode | B0 | 0x31d3f0 | — |
| stmt_0 | StmtNode | call | 0x31d3fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4468a0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31d3fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d3fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d3fc | (register, 0x4000, 1) = (ram, 0x4468a0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4468a0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31d3fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31d3fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d3f0\n0x31d3fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d3f0 | 0x31d3fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d3f0\n0x31d3ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d3f0 | 0x31d3ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4468a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsReleased["IsReleased"]
    LeftPressed_caller["LeftPressed"]
    LeftPressed_caller --> IsReleased
    CamControl_caller["CamControl"]
    CamControl_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    PlaceRedMarker_caller["PlaceRedMarker"]
    PlaceRedMarker_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    ProcessDebugMissionSkip_caller["ProcessDebugMissionSkip"]
    ProcessDebugMissionSkip_caller --> IsReleased
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> IsReleased
    ProcessCheatMenu_caller["ProcessCheatMenu"]
    ProcessCheatMenu_caller --> IsReleased
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> IsReleased
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> IsReleased
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> IsReleased
    BackPressed_caller["BackPressed"]
    BackPressed_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsReleased
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    GetEscapeJustDown_caller["GetEscapeJustDown"]
    GetEscapeJustDown_caller --> IsReleased
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsReleased
    DownPressed_caller["DownPressed"]
    DownPressed_caller --> IsReleased
    UpPressed_caller["UpPressed"]
    UpPressed_caller --> IsReleased
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> IsReleased
    SwimJumpJustDown_caller["SwimJumpJustDown"]
    SwimJumpJustDown_caller --> IsReleased
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsReleased
    ProcessCheats_caller["ProcessCheats"]
    ProcessCheats_caller --> IsReleased
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsReleased
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> IsReleased
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> IsReleased
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> IsReleased
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsReleased
    SelectPressed_caller["SelectPressed"]
    SelectPressed_caller --> IsReleased
    RightPressed_caller["RightPressed"]
    RightPressed_caller --> IsReleased
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> IsReleased
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> IsReleased
    IsPinchZooming_caller["IsPinchZooming"]
    IsPinchZooming_caller --> IsReleased
    Update_caller["Update"]
    Update_caller --> IsReleased
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> IsReleased
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> IsReleased
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsReleased
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> IsReleased
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> IsReleased
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LeftPressed` | `—` | `0x45350c` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `PlaceRedMarker` | `—` | `0x4688a0` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `IsSwipedLeft` | `CWidgetRegionSwipeRadio` | `0x485ee8` |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |
| `IsReleased` | `CWidgetRegionSteeringSelection` | `0x485d70` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `BackPressed` | `—` | `0x4532d0` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `HandleInput` | `KeyboardControlsScreen::KeyboardMappingSelection` | `0x461234` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `GetEscapeJustDown` | `CPad` | `0x5e038c` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `DownPressed` | `—` | `0x45348c` |
| `UpPressed` | `—` | `0x45340c` |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |
| `SwimJumpJustDown` | `CPad` | `0x5df07c` |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x461e70` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `HandleInput` | `SelectScreen::ActionSelection` | `0x461ba8` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `IsReleased` | `CWidget` | `0x472794` |
| `IsDoubleTapped` | `CWidgetRegionMove` | `0x48234c` |
| `ProcessControl` | `CPlane` | `0x7993b8` |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `SelectPressed` | `—` | `0x4532a4` |
| `RightPressed` | `—` | `0x45358c` |
| `IsSwipedLeft` | `CWidgetRegionLook` | `0x481d34` |
| `IsReleased` | `CWidgetRegionTouchLayoutSelection` | `0x4870b0` |
| `IsPinchZooming` | `CWidgetRegionLook` | `0x481c08` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `IsDoubleTapped` | `CWidgetButtonSprint` | `0x476288` |
| `IsSwipedRight` | `CWidgetRegionLook` | `0x481d98` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |
| `IsSwipedRight` | `CWidgetRegionSwipeRadio` | `0x485f4c` |
| `IsDoubleTapped` | `CWidgetRegionSprint` | `0x4837e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CHID` | `0x4468a0` | `0x31d3fc` | No | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43db58` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459bdc` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461258` | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461bcc` | SelectScreen::ActionSelection::HandleInput | ActionSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461fe4` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466514` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466858` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f5c` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45331c` | BackPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453434` | UpPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4534b4` | DownPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453534` | LeftPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4535b4` | RightPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456fe0` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4570a8` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4688dc` | PlaceRedMarker | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4727fc` | CWidget::IsReleased | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472818` | CWidget::IsReleased | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479b0c` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479bec` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481d70` | CWidgetRegionLook::IsSwipedLeft | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481dd4` | CWidgetRegionLook::IsSwipedRight | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482388` | CWidgetRegionMove::IsDoubleTapped | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485c88` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485cec` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485dbc` | CWidgetRegionSteeringSelection::IsReleased | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485f24` | CWidgetRegionSwipeRadio::IsSwipedLeft | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485f88` | CWidgetRegionSwipeRadio::IsSwipedRight | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486fd0` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487034` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4870dc` | CWidgetRegionTouchLayoutSelection::IsReleased | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4458` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c456c` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4694` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4778` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c53ac` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6d50` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b73b8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7408` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7c6c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7cb8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de990` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df0d0` | CPad::SwimJumpJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0414` | CPad::GetEscapeJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799418` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799a5c` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799a78` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799ce0` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4532c0` | SelectPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4762b0` | CWidgetButtonSprint::IsDoubleTapped | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481c58` | CWidgetRegionLook::IsPinchZooming | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481d5c` | CWidgetRegionLook::IsSwipedLeft | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481dc0` | CWidgetRegionLook::IsSwipedRight | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482374` | CWidgetRegionMove::IsDoubleTapped | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483808` | CWidgetRegionSprint::IsDoubleTapped | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485f10` | CWidgetRegionSwipeRadio::IsSwipedLeft | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485f74` | CWidgetRegionSwipeRadio::IsSwipedRight | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d1f8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CHID::IsReleased | CHID | DATA | Yes | Yes |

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
