# Function: `GetTaskFighting`

> **Qualified Name:** `CPedIntelligence::GetTaskFighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bd20` |
| **Signature** | `CTaskSimpleFight * GetTaskFighting(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleFight *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bd20` .. `0x31bd2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bd20
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleFight * GetTaskFighting(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskFighting @ 0x6bcb20 | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleFight * __thiscall CPedIntelligence::GetTaskFighting(CPedIntelligence *this)

{
  CTaskSimpleFight *pCVar1;
  
  pCVar1 = GetTaskFighting(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bd2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bcb20, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bd2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pCVar1 | CTaskSimpleFight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bd20 | — |
| stmt_0 | StmtNode | call | 0x31bd2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bcb20, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bd2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bd2c | (register, 0x4000, 8) = (ram, 0x6bcb20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6bcb20, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bd2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd20\n0x31bd2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bd20 | 0x31bd2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd20\n0x31bd2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bd20 | 0x31bd2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bcb20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskFighting["GetTaskFighting"]
    ComputeDeathAnim_caller["ComputeDeathAnim"]
    ComputeDeathAnim_caller --> GetTaskFighting
    CalculateSearchPositionAndRanges_caller["CalculateSearchPositionAndRanges"]
    CalculateSearchPositionAndRanges_caller --> GetTaskFighting
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetTaskFighting
    ComputeDeadPedResponse_caller["ComputeDeadPedResponse"]
    ComputeDeadPedResponse_caller --> GetTaskFighting
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetTaskFighting
    PedIsReadyForConversation_caller["PedIsReadyForConversation"]
    PedIsReadyForConversation_caller --> GetTaskFighting
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetTaskFighting
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> GetTaskFighting
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskFighting
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetTaskFighting
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> GetTaskFighting
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> GetTaskFighting
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> GetTaskFighting
    Process_caller["Process"]
    Process_caller --> GetTaskFighting
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetTaskFighting
    ComputeWillForceDeath_caller["ComputeWillForceDeath"]
    ComputeWillForceDeath_caller --> GetTaskFighting
    Process_caller["Process"]
    Process_caller --> GetTaskFighting
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskFighting
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskFighting
    CalculateNewVelocity_caller["CalculateNewVelocity"]
    CalculateNewVelocity_caller --> GetTaskFighting
    GetTaskFighting_callee["GetTaskFighting"]
    GetTaskFighting -->|"call"| GetTaskFighting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDeathAnim` | `CEventDamage` | `0x545504` |
| `CalculateSearchPositionAndRanges` | `CTaskComplexKillPedOnFootMelee` | `0x6e50bc` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c88` |
| `ComputeDeadPedResponse` | `CEventHandler` | `0x555000` |
| `StartAnim` | `CTaskSimpleBeHit` | `0x6e27e0` |
| `PedIsReadyForConversation` | `CPed` | `0x4c5e2c` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e53f0` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `MakeAbortable` | `CTaskSimpleFightingControl` | `0x6dcfc8` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ComputeWillForceDeath` | `CPedDamageResponseCalculator` | `0x54441c` |
| `Process` | `CCam` | `0x59eebc` |
| `ProcessPed` | `CTaskSimplePlayerOnFoot` | `0x755e28` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `CalculateNewVelocity` | `CPed` | `0x697518` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskFighting` | `CPedIntelligence` | `0x6bcb20` | `0x31bd2c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c16f8` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5e4c` | CPed::PedIsReadyForConversation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5445e0` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5445ec` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544600` | CPedDamageResponseCalculator::ComputeWillForceDeath | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5455e4` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545ac0` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555090` | CEventHandler::ComputeDeadPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f25c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5d44` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a655c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edd1c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697760` | CPed::CalculateNewVelocity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbca8` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbcb4` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd150` | CTaskSimpleFightingControl::MakeAbortable | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e28bc` | CTaskSimpleBeHit::StartAnim | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4cf4` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4d88` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e50e0` | CTaskComplexKillPedOnFootMelee::CalculateSearchPositionAndRanges | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5448` | CTaskComplexKillPedOnFootMelee::CreateFirstSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e561c` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e56b0` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753910` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753af0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753b04` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753ccc` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754628` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754d70` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755e70` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755e84` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755eb0` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedIntelligence::GetTaskFighting | CPedIntelligence | DATA | Yes | Yes |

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

