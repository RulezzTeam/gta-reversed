# Function: `GetTaskHold`

> **Qualified Name:** `CPedIntelligence::GetTaskHold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f5d0` |
| **Signature** | `CTaskSimpleHoldEntity * GetTaskHold(CPedIntelligence * this, bool bOnlyReturnSecondaryTask)` |
| **Return Type** | `CTaskSimpleHoldEntity *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f5d0` .. `0x31f5df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f5d0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleHoldEntity * GetTaskHold(CPedIntelligence * this, bool bOnlyReturnSecondaryTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskHold @ 0x6bcc40 | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleHoldEntity * __thiscall
CPedIntelligence::GetTaskHold(CPedIntelligence *this,bool bOnlyReturnSecondaryTask)

{
  CTaskSimpleHoldEntity *pCVar1;
  
  pCVar1 = GetTaskHold(this,bOnlyReturnSecondaryTask);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f5dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bcc40, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31f5dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOnlyReturnSecondaryTask | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOnlyReturnSecondaryTask | bool | 1 |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar1 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f5d0 | — |
| stmt_0 | StmtNode | call | 0x31f5dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bcc40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f5dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f5dc | (register, 0x4000, 8) = (ram, 0x6bcc40, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x6bcc40, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31f5dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f5d0\n0x31f5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f5d0 | 0x31f5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f5d0\n0x31f5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f5d0 | 0x31f5df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOnlyReturnSecondaryTask | bool |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bcc40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskHold["GetTaskHold"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetTaskHold
    CamControl_caller["CamControl"]
    CamControl_caller --> GetTaskHold
    CheckCameraCollisionPeds_caller["CheckCameraCollisionPeds"]
    CheckCameraCollisionPeds_caller --> GetTaskHold
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetTaskHold
    Render_caller["Render"]
    Render_caller --> GetTaskHold
    CameraGenericModeSpecialCases_caller["CameraGenericModeSpecialCases"]
    CameraGenericModeSpecialCases_caller --> GetTaskHold
    GiveDelayedWeapon_caller["GiveDelayedWeapon"]
    GiveDelayedWeapon_caller --> GetTaskHold
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskHold
    GiveWeaponWhenJoiningGang_caller["GiveWeaponWhenJoiningGang"]
    GiveWeaponWhenJoiningGang_caller --> GetTaskHold
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetTaskHold
    Process_caller["Process"]
    Process_caller --> GetTaskHold
    ManageAllPopulation_caller["ManageAllPopulation"]
    ManageAllPopulation_caller --> GetTaskHold
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetTaskHold
    GiveWeaponAtStartOfFight_caller["GiveWeaponAtStartOfFight"]
    GiveWeaponAtStartOfFight_caller --> GetTaskHold
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> GetTaskHold
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> GetTaskHold
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> GetTaskHold
    GetTaskHold_callee["GetTaskHold"]
    GetTaskHold -->|"call"| GetTaskHold_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `CheckCameraCollisionPeds` | `CCollision` | `0x4a2230` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `Render` | `CPed` | `0x69d3b8` |
| `CameraGenericModeSpecialCases` | `CCamera` | `0x5b08dc` |
| `GiveDelayedWeapon` | `CPed` | `0x69b62c` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `GiveWeaponWhenJoiningGang` | `CPed` | `0x69f158` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `ManageAllPopulation` | `CPopulation` | `0x6cdca0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `GiveWeaponAtStartOfFight` | `CPed` | `0x69efb4` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskHold` | `CPedIntelligence` | `0x6bcc40` | `0x31f5dc` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a2360` | CCollision::CheckCameraCollisionPeds | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afa90` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3c0c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6fd0` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b08fc` | CCamera::CameraGenericModeSpecialCases | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f30` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edcb4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b65c` | CPed::GiveDelayedWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d4d4` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f02c` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f094` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f1a8` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f224` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f284` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2dec` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdcf4` | CPopulation::ManageAllPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731df4` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731e04` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754b08` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755ae4` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755af4` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fba38` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fba50` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbccc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbcdc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbcfc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbee8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbef8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbf18` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedIntelligence::GetTaskHold | CPedIntelligence | DATA | Yes | Yes |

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

