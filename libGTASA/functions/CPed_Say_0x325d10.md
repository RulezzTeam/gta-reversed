# Function: `Say`

> **Qualified Name:** `CPed::Say`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d10` |
| **Signature** | `Int16 Say(CPed * this, UInt16 Phrase, UInt32 StartTimeDelay, float Probability, Bool8 bOverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d10` .. `0x325d1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d10
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: Int16 Say(CPed * this, UInt16 Phrase, UInt32 StartTimeDelay, float Probability, Bool8 bOverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x6a57c4 | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Int16 __thiscall
CPed::Say(CPed *this,UInt16 Phrase,UInt32 StartTimeDelay,float Probability,Bool8 bOverideSilence,
         Bool8 bForceAudible,Bool8 bFrontEnd)

{
  Int16 IVar1;
  
  IVar1 = Say(this,Phrase,StartTimeDelay,Probability,bOverideSilence,bForceAudible,bFrontEnd);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d1c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x6a57c4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x325d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x325d1c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForceAudible | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bOverideSilence | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bFrontEnd | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 26 | 15 |
| Phrase | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| Probability | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForceAudible | typedef Bool8 uchar | 1 |
| bOverideSilence | typedef Bool8 uchar | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| Phrase | typedef UInt16 word | 1 |
| Probability | float | 1 |
| this | CPed * | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325d10 | — |
| stmt_0 | StmtNode | call | 0x325d1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x6a57c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325d1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x325d1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d1c | (register, 0x4000, 2) = (ram, 0x6a57c4, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) | (register, 0x4000, 2) | (ram, 0x6a57c4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x325d1c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x325d1c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d10\n0x325d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d10 | 0x325d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d10\n0x325d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d10 | 0x325d1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForceAudible | typedef Bool8 uchar |
| parameter | bOverideSilence | typedef Bool8 uchar |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | Phrase | typedef UInt16 word |
| parameter | Probability | float |
| parameter | this | CPed * |
| parameter | StartTimeDelay | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a57c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Say["Say"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    SayJacking_caller["SayJacking"]
    SayJacking_caller --> Say
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Say
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Say
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    SayDeathSample_caller["SayDeathSample"]
    SayDeathSample_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    StartSpeech_caller["StartSpeech"]
    StartSpeech_caller --> Say
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> Say
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> Say
    PlayerGaveCommand_Attack_caller["PlayerGaveCommand_Attack"]
    PlayerGaveCommand_Attack_caller --> Say
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> Say
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Say
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> Say
    Update_caller["Update"]
    Update_caller --> Say
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    AimGun_caller["AimGun"]
    AimGun_caller --> Say
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Say
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> Say
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> Say
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> Say
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> Say
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> Say
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> Say
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Say
    ComputeWaterCannonResponse_caller["ComputeWaterCannonResponse"]
    ComputeWaterCannonResponse_caller --> Say
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Say
    Update_caller["Update"]
    Update_caller --> Say
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    Update_caller["Update"]
    Update_caller --> Say
    PlayCarHorn_caller["PlayCarHorn"]
    PlayCarHorn_caller --> Say
    PlayCarHorn_caller["PlayCarHorn"]
    PlayCarHorn_caller --> Say
    DoGangAbuseSpeech_caller["DoGangAbuseSpeech"]
    DoGangAbuseSpeech_caller --> Say
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    Update_caller["Update"]
    Update_caller --> Say
    DoGangAttackSpeech_caller["DoGangAttackSpeech"]
    DoGangAttackSpeech_caller --> Say
    ComputePedToFleeResponse_caller["ComputePedToFleeResponse"]
    ComputePedToFleeResponse_caller --> Say
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Say
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Say
    SayJacked_caller["SayJacked"]
    SayJacked_caller --> Say
    Say_callee["Say"]
    Say -->|"call"| Say_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x701af4` |
| `CreateNextSubTask` | `CTaskComplexStealCar` | `0x702630` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `SayJacking` | `—` | `0x713070` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `CreateNextSubTask` | `CTaskComplexPresentIDToCop` | `0x723690` |
| `CreateFirstSubTask` | `CTaskComplexChat` | `0x750cdc` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `SayDeathSample` | `CTaskComplexDie` | `0x6f0b18` |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `CreateNextSubTask` | `CTaskComplexProstituteSolicit` | `0x730174` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `StartSpeech` | `CTaskSimpleClimb` | `0x747e10` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `PlayerGaveCommand_Attack` | `CPedGroup` | `0x6b1ed4` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessPed` | `CTaskSimplePlayerOnFire` | `0x6f6844` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `ProcessControl` | `CCopPed` | `0x694464` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `CreateFirstSubTask` | `CTaskComplexTreatAccident` | `0x7225d4` |
| `FUN_00705028` | `—` | `0x705028` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ProcessPed` | `CTaskSimpleCarSlowDragPedOut` | `0x712ccc` |
| `ProcessPed` | `CTaskSimpleEvasiveStep` | `0x71b5ec` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `CreateNextSubTask` | `CTaskInteriorUseInfo` | `0x741b3c` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `StartAnim` | `CTaskSimpleEvasiveDive` | `0x71bb80` |
| `ControlSubTask` | `CTaskComplexWander` | `0x737540` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |
| `ProcessControl` | `CPed` | `0x698730` |
| `ComputeWaterCannonResponse` | `CEventHandler` | `0x5585c8` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `CreateNextSubTask` | `CTaskComplexReactToGunAimedAt` | `0x7659b4` |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `ProcessPed` | `CTaskSimpleBeHit` | `0x6e2930` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `PlayCarHorn` | `CAutomobile` | `0x77e490` |
| `PlayCarHorn` | `CBike` | `0x788110` |
| `DoGangAbuseSpeech` | `CTaskComplexGangLeader` | `0x729900` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `ProcessPed` | `CTaskSimpleSay` | `0x524bd8` |
| `ControlSubTask` | `CTaskComplexUseSwatRope` | `0x7241ac` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `DoGangAttackSpeech` | `CTaskComplexGangLeader` | `0x729a00` |
| `ComputePedToFleeResponse` | `CEventHandler` | `0x5562bc` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `SayJacked` | `—` | `0x713110` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `CreateNextSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73d9ec` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `ControlSubTask` | `CTaskComplexFleePoint` | `0x7258e8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `ControlSubTask` | `CTaskComplexInvestigateDeadPed` | `0x7656b8` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `CheerVictory` | `CGangWars` | `0x4d0da8` |
| `ProcessPed` | `CTaskSimpleChoking` | `0x6e2248` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `DisbandPlayerGroup` | `CPlayerPed` | `0x6c7d6c` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `VehicleDamage` | `CBike` | `0x782288` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `Fire` | `CWeapon` | `0x800c64` |
| `StartAnim` | `CTaskSimpleArrestPed` | `0x758de8` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73dc30` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `ControlSubTask` | `CTaskComplexOnFire` | `0x6f6570` |
| `CheckForTargetToPutHandsUp` | `—` | `0x753140` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `ControlSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x7048cc` |
| `ComputeWillKillPed` | `CPedDamageResponseCalculator` | `0x54410c` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x6a57c4` | `0x325d1c` | No | No |  |

## Reference Graph

**Incoming:** 148 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fecd4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524c2c` | CTaskSimpleSay::ProcessPed | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c9ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68def4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f16c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690420` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6916e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6929b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693c80` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1f80` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70565c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7056a0` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7056c0` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5930` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5a20` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5b6c` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd7e0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cda50` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0f8c` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552c3c` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554268` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5544cc` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5562f4` | CEventHandler::ComputePedToFleeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558600` | CEventHandler::ComputeWaterCannonResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef6f4` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694500` | CCopPed::ProcessControl | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698f10` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6d54` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1f7c` | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2d88` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2f60` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2ffc` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7dd4` | CPlayerPed::DisbandPlayerGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7f34` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8220` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8254` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c71c4` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc0a4` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df354` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e248c` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e29b0` | CTaskSimpleBeHit::ProcessPed | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e29d8` | CTaskSimpleBeHit::ProcessPed | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3864` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3eec` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4778` | CTaskComplexKillPedOnFootStealth::CreateFirstSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4980` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5590` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e62fc` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e67a4` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e67cc` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6b4c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6e90` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6f74` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e70e8` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7178` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7ab8` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7bb8` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8914` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f65fc` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f69d8` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6a74` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701d2c` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7026c4` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7026f4` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7049d0` | CTaskComplexScreamInCarThenLeave::ControlSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704ee8` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712ed0` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712f60` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712fc0` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7130f0` | SayJacking | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713150` | SayJacked | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714b80` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714c3c` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714c9c` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b64c` | CTaskSimpleEvasiveStep::ProcessPed | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bbb0` | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72262c` | CTaskComplexTreatAccident::CreateFirstSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72321c` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7236e0` | CTaskComplexPresentIDToCop::CreateNextSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72439c` | CTaskComplexUseSwatRope::ControlSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725960` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726580` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728f48` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7290f0` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729f4c` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b024` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72caac` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cd08` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d81c` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7302d4` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730330` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73052c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7306b0` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7306fc` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730d3c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737720` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73da84` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dd14` | CTaskComplexInvestigateDisturbance::CreateFirstSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745628` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747fec` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750d24` | CTaskComplexChat::CreateFirstSubTask | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753200` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7564f4` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758e60` | CTaskSimpleArrestPed::StartAnim | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759ce0` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765758` | CTaskComplexInvestigateDeadPed::ControlSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765a20` | CTaskComplexReactToGunAimedAt::CreateNextSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765ab8` | CTaskComplexReactToGunAimedAt::CreateNextSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772564` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7725bc` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7727d4` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e540` | CAutomobile::PlayCarHorn | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782508` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7881c0` | CBike::PlayCarHorn | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e144` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8011ec` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5309b8` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54431c` | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a10c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7e9c` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0b88` | CTaskComplexDie::SayDeathSample | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729990` | CTaskComplexGangLeader::DoGangAbuseSpeech | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729ab0` | CTaskComplexGangLeader::DoGangAttackSpeech | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747e80` | CTaskSimpleClimb::StartSpeech | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754cd0` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e56c` | CAutomobile::PlayCarHorn | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7881ec` | CBike::PlayCarHorn | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c78b4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c78fc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a4c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7bb4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c76cc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7ab8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7da8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7c00` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb53c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb82c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507cac` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e59d4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b918` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0ba8` | CTaskComplexDie::SayDeathSample | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741dec` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741e80` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b77e8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72af80` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509abc` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551218` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c766c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPed::Say | CPed | DATA | Yes | Yes |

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
