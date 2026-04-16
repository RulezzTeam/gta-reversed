# Function: `GetTaskJetPack`

> **Qualified Name:** `CPedIntelligence::GetTaskJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c7f0` |
| **Signature** | `CTaskSimpleJetPack * GetTaskJetPack(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleJetPack *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c7f0` .. `0x31c7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c7f0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleJetPack * GetTaskJetPack(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskJetPack @ 0x6b5c94 | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleJetPack * __thiscall CPedIntelligence::GetTaskJetPack(CPedIntelligence *this)

{
  CTaskSimpleJetPack *pCVar1;
  
  pCVar1 = GetTaskJetPack(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b5c94, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c7fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pCVar1 | CTaskSimpleJetPack * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c7f0 | — |
| stmt_0 | StmtNode | call | 0x31c7fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6b5c94, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c7fc | (register, 0x4000, 8) = (ram, 0x6b5c94, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6b5c94, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c7fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7f0\n0x31c7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c7f0 | 0x31c7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7f0\n0x31c7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c7f0 | 0x31c7ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b5c94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskJetPack["GetTaskJetPack"]
    Update_caller["Update"]
    Update_caller --> GetTaskJetPack
    CamControl_caller["CamControl"]
    CamControl_caller --> GetTaskJetPack
    Update_caller["Update"]
    Update_caller --> GetTaskJetPack
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> GetTaskJetPack
    Render_caller["Render"]
    Render_caller --> GetTaskJetPack
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> GetTaskJetPack
    SetEnterCarVehicleType_caller["SetEnterCarVehicleType"]
    SetEnterCarVehicleType_caller --> GetTaskJetPack
    ImproveNearClip_caller["ImproveNearClip"]
    ImproveNearClip_caller --> GetTaskJetPack
    RenderSkyPolys_caller["RenderSkyPolys"]
    RenderSkyPolys_caller --> GetTaskJetPack
    Update_caller["Update"]
    Update_caller --> GetTaskJetPack
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetTaskJetPack
    Process_caller["Process"]
    Process_caller --> GetTaskJetPack
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetTaskJetPack
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetTaskJetPack
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> GetTaskJetPack
    Update_caller["Update"]
    Update_caller --> GetTaskJetPack
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> GetTaskJetPack
    IsInAir_caller["IsInAir"]
    IsInAir_caller --> GetTaskJetPack
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> GetTaskJetPack
    Draw_caller["Draw"]
    Draw_caller --> GetTaskJetPack
    Update_caller["Update"]
    Update_caller --> GetTaskJetPack
    ProcessSamSiteBehaviour_caller["ProcessSamSiteBehaviour"]
    ProcessSamSiteBehaviour_caller --> GetTaskJetPack
    DoesPlayerWantNewWeapon_caller["DoesPlayerWantNewWeapon"]
    DoesPlayerWantNewWeapon_caller --> GetTaskJetPack
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetTaskJetPack
    PlayerCanPickUpThisWeaponTypeAtThisMoment_caller["PlayerCanPickUpThisWeaponTypeAtThisMoment"]
    PlayerCanPickUpThisWeaponTypeAtThisMoment_caller --> GetTaskJetPack
    UpdatePosition_caller["UpdatePosition"]
    UpdatePosition_caller --> GetTaskJetPack
    Update_caller["Update"]
    Update_caller --> GetTaskJetPack
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> GetTaskJetPack
    Update_caller["Update"]
    Update_caller --> GetTaskJetPack
    JetpackCheat_caller["JetpackCheat"]
    JetpackCheat_caller --> GetTaskJetPack
    StopPlayerMovingFromDirection_caller["StopPlayerMovingFromDirection"]
    StopPlayerMovingFromDirection_caller --> GetTaskJetPack
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> GetTaskJetPack
    GetTaskJetPack_callee["GetTaskJetPack"]
    GetTaskJetPack -->|"call"| GetTaskJetPack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetButtonAttack` | `0x474488` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `Render` | `CPed` | `0x69d3b8` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `IsInAir` | `CPedGeometryAnalyser` | `0x6aa3e0` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `Update` | `CWidgetButtonVCShoot` | `0x476500` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x6c4204` |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x579e68` |
| `PlayerCanPickUpThisWeaponTypeAtThisMoment` | `CPickups` | `0x4e6eec` |
| `UpdatePosition` | `CPed` | `0x697b04` |
| `Update` | `CPad` | `0x5db63c` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `JetpackCheat` | `CCheat` | `0x4c2a40` |
| `StopPlayerMovingFromDirection` | `CGameLogic` | `0x4cee64` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskJetPack` | `CPedIntelligence` | `0x6b5c94` | `0x31c7fc` | No | No |  |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x475874` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1210` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c172c` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474518` | CWidgetButtonAttack::Update | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476588` | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d0a0` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816e8` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a5c` | CCheat::JetpackCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce654` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce6d8` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceebc` | CGameLogic::StopPlayerMovingFromDirection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e561c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5dd8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6318` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6f10` | CPickups::PlayerCanPickUpThisWeaponTypeAtThisMoment | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544f4c` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a08c` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a24a4` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2930` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2d40` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5bbc` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5308` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dba34` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddb18` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de71c` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de7c0` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee0e4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eef3c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eef90` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef238` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d708` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697b30` | CPed::UpdatePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c2b0` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c2bc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c9b8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d614` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d620` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa41c` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3350` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3718` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c38dc` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c427c` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3d58` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db5d0` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db5dc` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b1f8` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedIntelligence::GetTaskJetPack | CPedIntelligence | DATA | Yes | Yes |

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

