# Function: `GetTaskUseGun`

> **Qualified Name:** `CPedIntelligence::GetTaskUseGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322720` |
| **Signature** | `CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleUseGun *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322720` .. `0x32272f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322720
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskUseGun @ 0x6bcb80 | CPedIntelligence
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleUseGun * __thiscall CPedIntelligence::GetTaskUseGun(CPedIntelligence *this)

{
  CTaskSimpleUseGun *pCVar1;
  
  pCVar1 = GetTaskUseGun(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32272c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bcb80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32272c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322720 | — |
| stmt_0 | StmtNode | call | 0x32272c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bcb80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32272c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32272c | (register, 0x4000, 8) = (ram, 0x6bcb80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6bcb80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32272c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322720\n0x32272c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322720 | 0x32272c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322720\n0x32272f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322720 | 0x32272f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bcb80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskUseGun["GetTaskUseGun"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskUseGun
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetTaskUseGun
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> GetTaskUseGun
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskUseGun
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskUseGun
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskUseGun
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> GetTaskUseGun
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> GetTaskUseGun
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskUseGun
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskUseGun
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetTaskUseGun
    Update_caller["Update"]
    Update_caller --> GetTaskUseGun
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> GetTaskUseGun
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> GetTaskUseGun
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetTaskUseGun
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> GetTaskUseGun
    PlayerControlZeldaWeapon_caller["PlayerControlZeldaWeapon"]
    PlayerControlZeldaWeapon_caller --> GetTaskUseGun
    RequirePistolWhip_caller["RequirePistolWhip"]
    RequirePistolWhip_caller --> GetTaskUseGun
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetTaskUseGun
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskUseGun
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskUseGun
    CalculateNewVelocity_caller["CalculateNewVelocity"]
    CalculateNewVelocity_caller --> GetTaskUseGun
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> GetTaskUseGun
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> GetTaskUseGun
    GetTaskUseGun_callee["GetTaskUseGun"]
    GetTaskUseGun -->|"call"| GetTaskUseGun_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `ProcessPed` | `CTaskSimpleDuckToggle` | `0x6efa84` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `MakeAbortable` | `CTaskSimpleGunControl` | `0x6e037c` |
| `ControlSubTask` | `CTaskComplexGoToPointAiming` | `0x733240` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `Update` | `CWeapon` | `0x807730` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `RequirePistolWhip` | `CTaskSimpleUseGun` | `0x6dfff0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `MakeAbortable` | `CTaskSimpleDuck` | `0x760a4c` |
| `ProcessPed` | `CTaskSimplePlayerOnFoot` | `0x755e28` |
| `CalculateNewVelocity` | `CPed` | `0x697518` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskUseGun` | `CPedIntelligence` | `0x6bcb80` | `0x32272c` | No | No |  |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1704` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545e08` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554c3c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554c48` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2ed8` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2ee8` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2f04` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2f14` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5b9c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5ba8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c780` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c78c` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697754` | CPed::CalculateNewVelocity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699794` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6997a0` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6997b0` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2268` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2274` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c32c0` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c32cc` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0044` | CTaskSimpleUseGun::RequirePistolWhip | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e03f8` | CTaskSimpleGunControl::MakeAbortable | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e04ac` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0658` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7a84` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efc2c` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efc38` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733340` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7333b0` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753444` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753450` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753990` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753aa0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753b2c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753b4c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753bb4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753c28` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755308` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755744` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755750` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7557a0` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755ec8` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755ed4` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755ee4` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760bf8` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760c04` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760ed8` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760ee4` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8015b8` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754504` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75436c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807970` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedIntelligence::GetTaskUseGun | CPedIntelligence | DATA | Yes | Yes |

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

