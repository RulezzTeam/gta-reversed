# Function: `GetBonePosition`

> **Qualified Name:** `CPed::GetBonePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c100` |
| **Signature** | `void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c100` .. `0x31c10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c100
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x69aee4 | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwV3d * | RwV3d
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::GetBonePosition(CPed *this,RwV3d *posn,uint32 boneTag,bool bCalledFromCamera)

{
  GetBonePosition(this,posn,boneTag,bCalledFromCamera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c10c` | **CALL** | `` | `(ram, 0x69aee4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boneTag | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bCalledFromCamera | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef uint32 dword | 1 |
| posn | RwV3d * | 1 |
| bCalledFromCamera | bool | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c100 | — |
| stmt_0 | StmtNode | call | 0x31c10c | 0 |
| expr_1 | ExprNode | None (ram, 0x69aee4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c10c | (ram, 0x69aee4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x69aee4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c10c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c100\n0x31c10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c100 | 0x31c10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c100\n0x31c10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c100 | 0x31c10f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef uint32 dword |
| parameter | posn | RwV3d * |
| parameter | bCalledFromCamera | bool |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69aee4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetBonePosition["GetBonePosition"]
    ComputeDeathAnim_caller["ComputeDeathAnim"]
    ComputeDeathAnim_caller --> GetBonePosition
    FindTargetOnGround_caller["FindTargetOnGround"]
    FindTargetOnGround_caller --> GetBonePosition
    AimGun_caller["AimGun"]
    AimGun_caller --> GetBonePosition
    FireGun_caller["FireGun"]
    FireGun_caller --> GetBonePosition
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetBonePosition
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> GetBonePosition
    RequirePistolWhip_caller["RequirePistolWhip"]
    RequirePistolWhip_caller --> GetBonePosition
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetBonePosition
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> GetBonePosition
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetBonePosition
    ProcessPedsDeadBaby_caller["ProcessPedsDeadBaby"]
    ProcessPedsDeadBaby_caller --> GetBonePosition
    CreateDealWithNextAccidentTask_caller["CreateDealWithNextAccidentTask"]
    CreateDealWithNextAccidentTask_caller --> GetBonePosition
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> GetBonePosition
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetBonePosition
    LookRight_caller["LookRight"]
    LookRight_caller --> GetBonePosition
    Process_1stPerson_caller["Process_1stPerson"]
    Process_1stPerson_caller --> GetBonePosition
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> GetBonePosition
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetBonePosition
    AimGun_caller["AimGun"]
    AimGun_caller --> GetBonePosition
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetBonePosition
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> GetBonePosition
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> GetBonePosition
    Process_WheelCam_caller["Process_WheelCam"]
    Process_WheelCam_caller --> GetBonePosition
    TestForStealthKill_caller["TestForStealthKill"]
    TestForStealthKill_caller --> GetBonePosition
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> GetBonePosition
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> GetBonePosition
    ComputeHeading_caller["ComputeHeading"]
    ComputeHeading_caller --> GetBonePosition
    StoreRealTimeShadow_caller["StoreRealTimeShadow"]
    StoreRealTimeShadow_caller --> GetBonePosition
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetBonePosition
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> GetBonePosition
    LOSBlockedBetweenPeds_caller["LOSBlockedBetweenPeds"]
    LOSBlockedBetweenPeds_caller --> GetBonePosition
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> GetBonePosition
    TakePhotograph_caller["TakePhotograph"]
    TakePhotograph_caller --> GetBonePosition
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetBonePosition
    StoreShadowForPedObject_caller["StoreShadowForPedObject"]
    StoreShadowForPedObject_caller --> GetBonePosition
    CalcTargetPosWithOffset_caller["CalcTargetPosWithOffset"]
    CalcTargetPosWithOffset_caller --> GetBonePosition
    GetBonePosition_callee["GetBonePosition"]
    GetBonePosition -->|"call"| GetBonePosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDeathAnim` | `CEventDamage` | `0x545504` |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `FireGun` | `CTaskSimpleUseGun` | `0x6dfd50` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `RequirePistolWhip` | `CTaskSimpleUseGun` | `0x6dfff0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |
| `CreateSubTask` | `CTaskComplexTreatAccident` | `0x7223f0` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `CreateDealWithNextAccidentTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722ee8` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x6d7a10` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `CreateNextSubTask` | `CTaskComplexTreatAccident` | `0x7222cc` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `TestForStealthKill` | `CPedIntelligence` | `0x6be214` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `ComputeHeading` | `CTaskComplexTreatAccident` | `0x722540` |
| `StoreRealTimeShadow` | `CShadows` | `0x7de7e0` |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `LOSBlockedBetweenPeds` | `—` | `0x6c45d4` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `TakePhotograph` | `CWeapon` | `0x803d80` |
| `ProcessPed` | `CTaskSimpleArrestPed` | `0x758ee4` |
| `StoreShadowForPedObject` | `CShadows` | `0x7de5c4` |
| `CalcTargetPosWithOffset` | `CTaskComplexMedicTreatInjuredPed` | `0x722c18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x69aee4` | `0x31c10c` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54560c` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545af4` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0058` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4b74` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4e90` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4eb8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a555c` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a63c8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7684` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a840c` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8740` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aac64` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab1fc` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2fc` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab420` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be258` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c461c` | LOSBlockedBetweenPeds | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4684` | LOSBlockedBetweenPeds | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2980` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7b34` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dca00` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcc38` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de874` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df328` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfdf8` | CTaskSimpleUseGun::FireGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfe50` | CTaskSimpleUseGun::FireGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0090` | CTaskSimpleUseGun::RequirePistolWhip | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e983c` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9a28` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722370` | CTaskComplexTreatAccident::CreateNextSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722388` | CTaskComplexTreatAccident::CreateNextSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722438` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722450` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72256c` | CTaskComplexTreatAccident::ComputeHeading | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722584` | CTaskComplexTreatAccident::ComputeHeading | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7228c8` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7228dc` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722b6c` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722b80` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722f60` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722f74` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722c40` | CTaskComplexMedicTreatInjuredPed::CalcTargetPosWithOffset | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722c54` | CTaskComplexMedicTreatInjuredPed::CalcTargetPosWithOffset | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7232b8` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7232cc` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723410` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723424` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758f28` | CTaskSimpleArrestPed::ProcessPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de60c` | CShadows::StoreShadowForPedObject | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de858` | CShadows::StoreRealTimeShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9568` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802b04` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803aec` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803f04` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503580` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPed::GetBonePosition | CPed | DATA | Yes | Yes |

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
