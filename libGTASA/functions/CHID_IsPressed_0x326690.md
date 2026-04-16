# Function: `IsPressed`

> **Qualified Name:** `CHID::IsPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326690` |
| **Signature** | `bool IsPressed(HIDMapping Mapping, float * pfValueOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326690` .. `0x32669f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326690
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool IsPressed(HIDMapping Mapping, float * pfValueOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressed @ 0x44684c | CHID
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float * | float
 * TYPE: bool | bool
 */

bool CHID::IsPressed(HIDMapping Mapping,float *pfValueOut)

{
  bool bVar1;
  
  bVar1 = IsPressed(Mapping,pfValueOut);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32669c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x44684c, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32669c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32669c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| pfValueOut | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| pfValueOut | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326690 | — |
| stmt_0 | StmtNode | call | 0x32669c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x44684c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32669c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32669c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32669c | (register, 0x4000, 1) = (ram, 0x44684c, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x44684c, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32669c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32669c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326690\n0x32669c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326690 | 0x32669c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326690\n0x32669f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326690 | 0x32669f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | pfValueOut | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44684c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPressed["IsPressed"]
    LeftHeld_caller["LeftHeld"]
    LeftHeld_caller --> IsPressed
    GetCarGunFired_caller["GetCarGunFired"]
    GetCarGunFired_caller --> IsPressed
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsPressed
    Update_caller["Update"]
    Update_caller --> IsPressed
    GetForceCameraBehindPlayer_caller["GetForceCameraBehindPlayer"]
    GetForceCameraBehindPlayer_caller --> IsPressed
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> IsPressed
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsPressed
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> IsPressed
    AimWeaponLeftRight_caller["AimWeaponLeftRight"]
    AimWeaponLeftRight_caller --> IsPressed
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> IsPressed
    GetBlock_caller["GetBlock"]
    GetBlock_caller --> IsPressed
    InputStandardMenu_caller["InputStandardMenu"]
    InputStandardMenu_caller --> IsPressed
    GetLookLeft_caller["GetLookLeft"]
    GetLookLeft_caller --> IsPressed
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> IsPressed
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> IsPressed
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsPressed
    GetCarGunUpDown_caller["GetCarGunUpDown"]
    GetCarGunUpDown_caller --> IsPressed
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> IsPressed
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsPressed
    DownHeld_caller["DownHeld"]
    DownHeld_caller --> IsPressed
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsPressed
    GetAccelerate_caller["GetAccelerate"]
    GetAccelerate_caller --> IsPressed
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsPressed
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> IsPressed
    Update_caller["Update"]
    Update_caller --> IsPressed
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> IsPressed
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> IsPressed
    Update_caller["Update"]
    Update_caller --> IsPressed
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsPressed
    InputGridMenu_caller["InputGridMenu"]
    InputGridMenu_caller --> IsPressed
    FlareJustDown_caller["FlareJustDown"]
    FlareJustDown_caller --> IsPressed
    GetJetpackHover_caller["GetJetpackHover"]
    GetJetpackHover_caller --> IsPressed
    GetLookRight_caller["GetLookRight"]
    GetLookRight_caller --> IsPressed
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> IsPressed
    GetBunnyHopDown_caller["GetBunnyHopDown"]
    GetBunnyHopDown_caller --> IsPressed
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> IsPressed
    UpHeld_caller["UpHeld"]
    UpHeld_caller --> IsPressed
    RightHeld_caller["RightHeld"]
    RightHeld_caller --> IsPressed
    AimWeaponUpDown_caller["AimWeaponUpDown"]
    AimWeaponUpDown_caller --> IsPressed
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> IsPressed
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsPressed
    GetBrake_caller["GetBrake"]
    GetBrake_caller --> IsPressed
    IsPressed_callee["IsPressed"]
    IsPressed -->|"call"| IsPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LeftHeld` | `—` | `0x4536cc` |
| `GetCarGunFired` | `CPad` | `0x5dc234` |
| `IsTouched` | `CWidgetRegionLook` | `0x4818a4` |
| `Update` | `CWidget` | `0x471ef8` |
| `GetForceCameraBehindPlayer` | `CPad` | `0x5df408` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `IsTouched` | `CWidgetButtonVehicleShoot` | `0x4755ac` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `AimWeaponLeftRight` | `CPad` | `0x5df9a0` |
| `IsHeldDown` | `CWidgetRadar` | `0x47fdfc` |
| `GetBlock` | `CPad` | `0x5de308` |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` |
| `GetLookLeft` | `CPad` | `0x5dce68` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `IsHeldDown` | `CWidgetRegionLook` | `0x481c7c` |
| `IsTouched` | `CWidgetRegionSteer` | `0x483d84` |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `DownHeld` | `—` | `0x45366c` |
| `IsTouched` | `CWidget` | `0x4725d0` |
| `GetAccelerate` | `CPad` | `0x5de358` |
| `IsTouched` | `CWidgetRegionMove` | `0x48223c` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `IsHeldDown` | `CWidgetButtonVehicleShoot` | `0x4755f4` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `Update` | `BriefScreen` | `0x465ad8` |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x461e70` |
| `InputGridMenu` | `CMenuSystem` | `0x621cc8` |
| `FlareJustDown` | `CPad` | `0x5dd4a4` |
| `GetJetpackHover` | `CPad` | `0x5dd0c0` |
| `GetLookRight` | `CPad` | `0x5dcf74` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `GetBunnyHopDown` | `CPad` | `0x5deef0` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `UpHeld` | `—` | `0x45360c` |
| `RightHeld` | `—` | `0x45372c` |
| `AimWeaponUpDown` | `CPad` | `0x5dfd78` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `IsTouched` | `CWidgetRegionFlick` | `0x481000` |
| `GetBrake` | `CPad` | `0x5dd740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressed` | `CHID` | `0x44684c` | `0x32669c` | No | No |  |

## Reference Graph

**Incoming:** 104 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461ed8` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461f14` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b10` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465b6c` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453634` | UpHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453694` | DownHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4536f4` | LeftHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453754` | RightHeld | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468e68` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469170` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4692b4` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4692d8` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471fa8` | CWidget::Update | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472678` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475624` | CWidgetButtonVehicleShoot::IsHeldDown | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481034` | CWidgetRegionFlick::IsTouched | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481048` | CWidgetRegionFlick::IsTouched | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481054` | CWidgetRegionFlick::IsTouched | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481064` | CWidgetRegionFlick::IsTouched | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4817f8` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48190c` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481918` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481ccc` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481cdc` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481d0c` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482270` | CWidgetRegionMove::IsTouched | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482284` | CWidgetRegionMove::IsTouched | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482290` | CWidgetRegionMove::IsTouched | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4822a0` | CWidgetRegionMove::IsTouched | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483dc4` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483dd8` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483de4` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483df4` | CWidgetRegionSteer::IsTouched | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a434c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a435c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a43cc` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a43dc` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc390` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc9b4` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc9c4` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc9d4` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc9e4` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcf4c` | CPad::GetLookLeft | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd058` | CPad::GetLookRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd140` | CPad::GetJetpackHover | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd150` | CPad::GetJetpackHover | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd168` | CPad::GetJetpackHover | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd784` | CPad::GetBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de128` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de338` | CPad::GetBlock | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de39c` | CPad::GetAccelerate | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de770` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de9a0` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df438` | CPad::GetForceCameraBehindPlayer | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df448` | CPad::GetForceCameraBehindPlayer | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfa6c` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfad0` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfaf0` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfb00` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfb50` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfe2c` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfea4` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfec4` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfed4` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dff3c` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621b28` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621bb0` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621db8` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621e04` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621e5c` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621ea4` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3b4` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3cc` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3e4` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3f4` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7539c8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75404c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794668` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794680` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794698` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7946a8` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79473c` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794754` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794770` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794780` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794794` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794808` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79481c` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7996e4` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7996fc` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799714` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799728` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799954` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79996c` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799988` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799998` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472660` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4755dc` | CWidgetButtonVehicleShoot::IsTouched | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47563c` | CWidgetButtonVehicleShoot::IsHeldDown | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe44` | CWidgetRadar::IsHeldDown | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd180` | CPad::GetJetpackHover | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd4bc` | CPad::FlareJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5def10` | CPad::GetBunnyHopDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d25c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CHID::IsPressed | CHID | DATA | Yes | Yes |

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
