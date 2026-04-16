# Function: `SetCurrentWeapon`

> **Qualified Name:** `CPed::SetCurrentWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d90` |
| **Signature** | `void SetCurrentWeapon(CPed * this, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d90` .. `0x320d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d90
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetCurrentWeapon(CPed * this, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentWeapon @ 0x69b86c | CPed
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetCurrentWeapon(CPed *this,eWeaponType weaponType)

{
  SetCurrentWeapon(this,weaponType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d9c` | **CALL** | `` | `(ram, 0x69b86c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x320d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| weaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320d90 | — |
| stmt_0 | StmtNode | call | 0x320d9c | 0 |
| expr_1 | ExprNode | None (ram, 0x69b86c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d9c | (ram, 0x69b86c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x69b86c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x320d9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d90\n0x320d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d90 | 0x320d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d90\n0x320d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d90 | 0x320d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b86c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentWeapon["SetCurrentWeapon"]
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> SetCurrentWeapon
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetCurrentWeapon
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetCurrentWeapon
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetCurrentWeapon
    RemovePhoneModel_caller["RemovePhoneModel"]
    RemovePhoneModel_caller --> SetCurrentWeapon
    CCopPed_caller["CCopPed"]
    CCopPed_caller --> SetCurrentWeapon
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetCurrentWeapon
    Fire_caller["Fire"]
    Fire_caller --> SetCurrentWeapon
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> SetCurrentWeapon
    AddPed_caller["AddPed"]
    AddPed_caller --> SetCurrentWeapon
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetCurrentWeapon
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> SetCurrentWeapon
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetCurrentWeapon
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetCurrentWeapon
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetCurrentWeapon
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetCurrentWeapon
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetCurrentWeapon
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> SetCurrentWeapon
    ParachuteCheat_caller["ParachuteCheat"]
    ParachuteCheat_caller --> SetCurrentWeapon
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> SetCurrentWeapon
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> SetCurrentWeapon
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> SetCurrentWeapon
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> SetCurrentWeapon
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetCurrentWeapon
    SetWeapon_caller["SetWeapon"]
    SetWeapon_caller --> SetCurrentWeapon
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> SetCurrentWeapon
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetCurrentWeapon
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> SetCurrentWeapon
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetCurrentWeapon
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> SetCurrentWeapon
    DrivebyCheat_caller["DrivebyCheat"]
    DrivebyCheat_caller --> SetCurrentWeapon
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    SetCurrentWeapon -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` |
| `CreateFirstSubTask` | `CTaskComplexRoadRage` | `0x6ebbcc` |
| `ControlSubTask` | `CTaskComplexUseMobilePhone` | `0x6f88f0` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `RemovePhoneModel` | `CTaskComplexUseMobilePhone` | `0x6f8454` |
| `CCopPed` | `CCopPed` | `0x694024` |
| `CreateNextSubTask` | `CTaskComplexKillCriminal` | `0x75b480` |
| `Fire` | `CWeapon` | `0x800c64` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |
| `CreateFirstSubTask` | `CTaskComplexArrestPed` | `0x759768` |
| `MakeAbortable` | `CTaskComplexUseMobilePhone` | `0x6f849c` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `ParachuteCheat` | `CCheat` | `0x4c29f8` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `SetWeapon` | `CTaskComplexPolicePursuit` | `0x75a614` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessPed` | `CTaskSimpleArrestPed` | `0x758ee4` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `DrivebyCheat` | `CCheat` | `0x4c2d08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentWeapon` | `CPed` | `0x69b86c` | `0x320d9c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c27f8` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9aa0` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9ae4` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d29a8` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2cec` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eef70` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a95e4` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4444` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cef50` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cffc8` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e33ec` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3a50` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4410` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebccc` | CTaskComplexRoadRage::CreateFirstSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8478` | CTaskComplexUseMobilePhone::RemovePhoneModel | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8530` | CTaskComplexUseMobilePhone::MakeAbortable | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8844` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f89cc` | CTaskComplexUseMobilePhone::ControlSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758f64` | CTaskSimpleArrestPed::ProcessPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759878` | CTaskComplexArrestPed::CreateFirstSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759db4` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a430` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75af30` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75af70` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75afc4` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b0bc` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b434` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b8d8` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801258` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a3c` | CCheat::ParachuteCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d68` | CCheat::DrivebyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a6a0` | CTaskComplexPolicePursuit::SetWeapon | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3570` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f568` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a86a4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694098` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6940e8` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6941d0` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPed::SetCurrentWeapon | CPed | DATA | Yes | Yes |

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
