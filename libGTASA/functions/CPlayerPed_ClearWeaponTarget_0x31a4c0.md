# Function: `ClearWeaponTarget`

> **Qualified Name:** `CPlayerPed::ClearWeaponTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a4c0` |
| **Signature** | `void ClearWeaponTarget(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a4c0` .. `0x31a4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a4c0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ClearWeaponTarget(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearWeaponTarget @ 0x6c3228 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::ClearWeaponTarget(CPlayerPed *this)

{
  ClearWeaponTarget(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a4cc` | **CALL** | `` | `(ram, 0x6c3228, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a4c0 | — |
| stmt_0 | StmtNode | call | 0x31a4cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6c3228, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a4cc | (ram, 0x6c3228, 8)((register, 0x4000, 8)) |  | (ram, 0x6c3228, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a4cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a4c0\n0x31a4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a4c0 | 0x31a4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a4c0\n0x31a4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a4c0 | 0x31a4cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c3228, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearWeaponTarget["ClearWeaponTarget"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> ClearWeaponTarget
    GetGroupControlForward_caller["GetGroupControlForward"]
    GetGroupControlForward_caller --> ClearWeaponTarget
    ClearGameCheatsList_caller["ClearGameCheatsList"]
    ClearGameCheatsList_caller --> ClearWeaponTarget
    CamControl_caller["CamControl"]
    CamControl_caller --> ClearWeaponTarget
    ProcessCheats_caller["ProcessCheats"]
    ProcessCheats_caller --> ClearWeaponTarget
    EndPause_caller["EndPause"]
    EndPause_caller --> ClearWeaponTarget
    ProcessDebugMissionSkip_caller["ProcessDebugMissionSkip"]
    ProcessDebugMissionSkip_caller --> ClearWeaponTarget
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> ClearWeaponTarget
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> ClearWeaponTarget
    HandleCarCheat_caller["HandleCarCheat"]
    HandleCarCheat_caller --> ClearWeaponTarget
    HandleMissionJump_caller["HandleMissionJump"]
    HandleMissionJump_caller --> ClearWeaponTarget
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> ClearWeaponTarget
    ClearMissionSkip_caller["ClearMissionSkip"]
    ClearMissionSkip_caller --> ClearWeaponTarget
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> ClearWeaponTarget
    DettachPedFromEntity_caller["DettachPedFromEntity"]
    DettachPedFromEntity_caller --> ClearWeaponTarget
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ClearWeaponTarget
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> ClearWeaponTarget
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> ClearWeaponTarget
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> ClearWeaponTarget
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> ClearWeaponTarget
    HandleGameCheats_caller["HandleGameCheats"]
    HandleGameCheats_caller --> ClearWeaponTarget
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    ClearWeaponTarget -->|"call"| ClearWeaponTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |
| `GetGroupControlForward` | `CPad` | `0x5e0078` |
| `ClearGameCheatsList` | `CCheat` | `0x4c3ed0` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `EndPause` | `CCheat` | `0x4c3ea0` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `ClearMissionSkip` | `CCheat` | `0x4c3e50` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `DettachPedFromEntity` | `CPed` | `0x69eb30` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearWeaponTarget` | `CPlayerPed` | `0x6c3228` | `0x31a4cc` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4314` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44ec` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4608` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4838` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd3c0` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b66a0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deab8` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0104` | CPad::GetGroupControlForward | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0a3c` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f881c` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753854` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753c40` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754120` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7541fc` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755dc4` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e94` | CCheat::ClearMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3ec4` | CCheat::EndPause | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3f14` | CCheat::ClearGameCheatsList | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3f84` | CCheat::HandleGameCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c405c` | CCheat::HandleCarCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4160` | CCheat::HandleMissionJump | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5454` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9be8` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ec3c` | CPed::DettachPedFromEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPlayerPed::ClearWeaponTarget | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
