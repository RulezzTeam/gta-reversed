# Function: `SetWeaponLockOnTarget`

> **Qualified Name:** `CPed::SetWeaponLockOnTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321e30` |
| **Signature** | `void SetWeaponLockOnTarget(CPed * this, CEntity * pEntLockOnTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321e30` .. `0x321e3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321e30
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetWeaponLockOnTarget(CPed * this, CEntity * pEntLockOnTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWeaponLockOnTarget @ 0x69f3ec | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetWeaponLockOnTarget(CPed *this,CEntity *pEntLockOnTarget)

{
  SetWeaponLockOnTarget(this,pEntLockOnTarget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321e3c` | **CALL** | `` | `(ram, 0x69f3ec, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x321e3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntLockOnTarget | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntLockOnTarget | CEntity * | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321e30 | — |
| stmt_0 | StmtNode | call | 0x321e3c | 0 |
| expr_1 | ExprNode | None (ram, 0x69f3ec, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321e3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321e3c | (ram, 0x69f3ec, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x69f3ec, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x321e3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321e30\n0x321e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321e30 | 0x321e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321e30\n0x321e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321e30 | 0x321e3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntLockOnTarget | CEntity * |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69f3ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWeaponLockOnTarget["SetWeaponLockOnTarget"]
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> SetWeaponLockOnTarget
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> SetWeaponLockOnTarget
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SetWeaponLockOnTarget
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetWeaponLockOnTarget
    HandleMeleeTargeting_caller["HandleMeleeTargeting"]
    HandleMeleeTargeting_caller --> SetWeaponLockOnTarget
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> SetWeaponLockOnTarget
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> SetWeaponLockOnTarget
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> SetWeaponLockOnTarget
    CCopPed_caller["CCopPed"]
    CCopPed_caller --> SetWeaponLockOnTarget
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetWeaponLockOnTarget
    ClearWeaponTarget_caller["ClearWeaponTarget"]
    ClearWeaponTarget_caller --> SetWeaponLockOnTarget
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> SetWeaponLockOnTarget
    GetFreeAimAssistance_caller["GetFreeAimAssistance"]
    GetFreeAimAssistance_caller --> SetWeaponLockOnTarget
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> SetWeaponLockOnTarget
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> SetWeaponLockOnTarget
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    SetWeaponLockOnTarget -->|"call"| SetWeaponLockOnTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `MakeAbortable` | `CTaskSimplePlayerOnFoot` | `0x752f10` |
| `HandleMeleeTargeting` | `CPlayerPed` | `0x6c6be0` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CCopPed` | `CCopPed` | `0x694024` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ClearWeaponTarget` | `CPlayerPed` | `0x6c3228` |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |
| `GetFreeAimAssistance` | `CPad` | `0x5dfb9c` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWeaponLockOnTarget` | `CPed` | `0x69f3ec` | `0x321e3c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69416c` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0c28` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfd38` | CPad::GetFreeAimAssistance | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfd54` | CPad::GetFreeAimAssistance | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c285c` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2f40` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3618` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c44bc` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3f98` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c324c` | CPlayerPed::ClearWeaponTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4a60` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4ab8` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4f50` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5ff4` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6b38` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6b98` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75312c` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6d98` | CPlayerPed::HandleMeleeTargeting | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512c08` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d238` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPed::SetWeaponLockOnTarget | CPed | DATA | Yes | Yes |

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
