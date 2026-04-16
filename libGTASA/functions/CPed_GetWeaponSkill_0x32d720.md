# Function: `GetWeaponSkill`

> **Qualified Name:** `CPed::GetWeaponSkill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d720` |
| **Signature** | `int8 GetWeaponSkill(CPed * this)` |
| **Return Type** | `typedef int8 char` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d720` .. `0x32d72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d720
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int8 GetWeaponSkill(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x697464 | CPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int8 __thiscall CPed::GetWeaponSkill(CPed *this)

{
  int8 iVar1;
  
  iVar1 = GetWeaponSkill(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d72c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x697464, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d72c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32d72c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d720 | — |
| stmt_0 | StmtNode | call | 0x32d72c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x697464, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d72c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d72c | (register, 0x4000, 1) = (ram, 0x697464, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x697464, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d72c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32d72c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d720\n0x32d72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d720 | 0x32d72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d720\n0x32d72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d720 | 0x32d72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x697464, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponSkill["GetWeaponSkill"]
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> GetWeaponSkill
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> GetWeaponSkill
    GetWeaponRadiusOnScreen_caller["GetWeaponRadiusOnScreen"]
    GetWeaponRadiusOnScreen_caller --> GetWeaponSkill
    Render_caller["Render"]
    Render_caller --> GetWeaponSkill
    HandleMeleeTargeting_caller["HandleMeleeTargeting"]
    HandleMeleeTargeting_caller --> GetWeaponSkill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetWeaponSkill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWeaponSkill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWeaponSkill
    ShiftTargetLeftJustDown_caller["ShiftTargetLeftJustDown"]
    ShiftTargetLeftJustDown_caller --> GetWeaponSkill
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetWeaponSkill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWeaponSkill
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> GetWeaponSkill
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> GetWeaponSkill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetWeaponSkill
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> GetWeaponSkill
    CalculateSearchPositionAndRanges_caller["CalculateSearchPositionAndRanges"]
    CalculateSearchPositionAndRanges_caller --> GetWeaponSkill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetWeaponSkill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetWeaponSkill
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> GetWeaponSkill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetWeaponSkill
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> GetWeaponSkill
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> GetWeaponSkill
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetWeaponSkill
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> GetWeaponSkill
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> GetWeaponSkill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetWeaponSkill
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> GetWeaponSkill
    FindSprayableBuilding_caller["FindSprayableBuilding"]
    FindSprayableBuilding_caller --> GetWeaponSkill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetWeaponSkill
    PointGunAtPosition_caller["PointGunAtPosition"]
    PointGunAtPosition_caller --> GetWeaponSkill
    LineOfSightClearForAttack_caller["LineOfSightClearForAttack"]
    LineOfSightClearForAttack_caller --> GetWeaponSkill
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetWeaponSkill
    Process_SpecialFixedForSyphon_caller["Process_SpecialFixedForSyphon"]
    Process_SpecialFixedForSyphon_caller --> GetWeaponSkill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetWeaponSkill
    CanPedDuck_caller["CanPedDuck"]
    CanPedDuck_caller --> GetWeaponSkill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetWeaponSkill
    ShiftTargetRightJustDown_caller["ShiftTargetRightJustDown"]
    ShiftTargetRightJustDown_caller --> GetWeaponSkill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetWeaponSkill
    Get_TwoPlayer_AimVector_caller["Get_TwoPlayer_AimVector"]
    Get_TwoPlayer_AimVector_caller --> GetWeaponSkill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetWeaponSkill
    Render_caller["Render"]
    Render_caller --> GetWeaponSkill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetWeaponSkill
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> GetWeaponSkill
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> GetWeaponSkill
    GetWeaponSkill_callee["GetWeaponSkill"]
    GetWeaponSkill -->|"call"| GetWeaponSkill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
| `GetWeaponRadiusOnScreen` | `CPlayerPed` | `0x6c4528` |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `HandleMeleeTargeting` | `CPlayerPed` | `0x6c6be0` |
| `CreateSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb490` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `ShiftTargetLeftJustDown` | `CPad` | `0x5dead8` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `SetPedPosition` | `CTaskSimpleUseGun` | `0x6dfcc4` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb6b0` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `CalculateSearchPositionAndRanges` | `CTaskComplexDestroyCarArmed` | `0x6eb398` |
| `ControlSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df38` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAiming` | `0x733118` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` |
| `ControlSubTask` | `CTaskComplexGoToPointAiming` | `0x733240` |
| `PointGunAtPosition` | `CPedIK` | `0x6b45a0` |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x7614ac` |
| `ControlSubTask` | `CTaskComplexFleeShooting` | `0x7271f8` |
| `ShiftTargetRightJustDown` | `CPad` | `0x5deb74` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x5b4864` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb0c8` |
| `Render` | `StatsScreen` | `0x464e30` |
| `ControlSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb844` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x697464` | `0x32d72c` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465470` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47df18` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8048` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9564` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9d20` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b48b8` | CCam::Get_TwoPlayer_AimVector | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dea34` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deb20` | CPad::ShiftTargetLeftJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5debbc` | CPad::ShiftTargetRightJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b45d8` | CPedIK::PointGunAtPosition | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2388` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4470` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c39fc` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4544` | CPlayerPed::GetWeaponRadiusOnScreen | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c47d0` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c49ac` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c533c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5aec` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c629c` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6418` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6c30` | CPlayerPed::HandleMeleeTargeting | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6f54` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7130` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddebc` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de034` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfcf0` | CTaskSimpleUseGun::SetPedPosition | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e072c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5c44` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5eb8` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e61c4` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6878` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e69cc` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e73c8` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e76d0` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8298` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e83b4` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb210` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb304` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb518` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb43c` | CTaskComplexDestroyCarArmed::CalculateSearchPositionAndRanges | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb6e8` | CTaskComplexDestroyCarArmed::CreateFirstSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb788` | CTaskComplexDestroyCarArmed::CreateFirstSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb950` | CTaskComplexDestroyCarArmed::ControlSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eba68` | CTaskComplexDestroyCarArmed::ControlSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7272d8` | CTaskComplexFleeShooting::ControlSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73314c` | CTaskComplexGoToPointAiming::CreateFirstSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733270` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e010` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74afc0` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753300` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754104` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7614c8` | CTaskSimpleDuck::CanPedDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b88` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805ce8` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8099d8` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6924` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6c54` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPed::GetWeaponSkill | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
