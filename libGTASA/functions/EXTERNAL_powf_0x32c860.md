# Function: `powf`

> **Qualified Name:** `<EXTERNAL>::powf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c860` |
| **Signature** | `float powf(float __x, float __y)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c860` .. `0x32c86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c860
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float powf(float __x, float __y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0xe3e6b0 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float powf(float __x,float __y)

{
  float fVar1;
  
  fVar1 = powf(__x,__y);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c86c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e6b0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x32c86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| __y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |
| __y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c860 | — |
| stmt_0 | StmtNode | call | 0x32c86c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e6b0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c86c | (register, 0x5000, 4) = (ram, 0xe3e6b0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0xe3e6b0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x32c86c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c860\n0x32c86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c860 | 0x32c86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c860\n0x32c86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c860 | 0x32c86f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |
| parameter | __y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e6b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    powf["powf"]
    ProcessThrust_caller["ProcessThrust"]
    ProcessThrust_caller --> powf
    Update_caller["Update"]
    Update_caller --> powf
    Update_caller["Update"]
    Update_caller --> powf
    PreRender_caller["PreRender"]
    PreRender_caller --> powf
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> powf
    Process_caller["Process"]
    Process_caller --> powf
    ApplyBoatWaterResistance_caller["ApplyBoatWaterResistance"]
    ApplyBoatWaterResistance_caller --> powf
    VecTrunc_caller["VecTrunc"]
    VecTrunc_caller --> powf
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> powf
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> powf
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> powf
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> powf
    ReverbUpdate_caller["ReverbUpdate"]
    ReverbUpdate_caller --> powf
    Initialise_caller["Initialise"]
    Initialise_caller --> powf
    CalculateNewVelocity_caller["CalculateNewVelocity"]
    CalculateNewVelocity_caller --> powf
    CalcSoundLevelIncrement_caller["CalcSoundLevelIncrement"]
    CalcSoundLevelIncrement_caller --> powf
    Process_caller["Process"]
    Process_caller --> powf
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> powf
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> powf
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> powf
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> powf
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> powf
    RwImageSetGamma_caller["RwImageSetGamma"]
    RwImageSetGamma_caller --> powf
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> powf
    FTrunc_caller["FTrunc"]
    FTrunc_caller --> powf
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> powf
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> powf
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> powf
    RpTriStripMeshTunnel_caller["RpTriStripMeshTunnel"]
    RpTriStripMeshTunnel_caller --> powf
    CalcSourceParams_caller["CalcSourceParams"]
    CalcSourceParams_caller --> powf
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> powf
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> powf
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> powf
    Process_Cam_TwoPlayer_caller["Process_Cam_TwoPlayer"]
    Process_Cam_TwoPlayer_caller --> powf
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> powf
    Update_caller["Update"]
    Update_caller --> powf
    RescaleChannelVolumes_caller["RescaleChannelVolumes"]
    RescaleChannelVolumes_caller --> powf
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> powf
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> powf
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> powf
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> powf
    GetValue_caller["GetValue"]
    GetValue_caller --> powf
    PreRender_caller["PreRender"]
    PreRender_caller --> powf
    Service_caller["Service"]
    Service_caller --> powf
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> powf
    ApplyAirResistance_caller["ApplyAirResistance"]
    ApplyAirResistance_caller --> powf
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> powf
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> powf
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> powf
    ProcessCarWheelPair_caller["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller --> powf
    ProcessRiderAnims_caller["ProcessRiderAnims"]
    ProcessRiderAnims_caller --> powf
    Process_caller["Process"]
    Process_caller --> powf
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> powf
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> powf
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> powf
    ReverbDeviceUpdate_caller["ReverbDeviceUpdate"]
    ReverbDeviceUpdate_caller --> powf
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> powf
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> powf
    powf_callee["powf"]
    powf -->|"call"| powf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessThrust` | `CTaskSimpleJetPack` | `0x74b6f0` |
| `Update` | `CShotInfo` | `0x8004a8` |
| `Update` | `CRope` | `0x5f7d1c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `Process` | `CWorld` | `0x60be40` |
| `ApplyBoatWaterResistance` | `CVehicle` | `0x7ad450` |
| `VecTrunc` | `—` | `0x5b1438` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `ReverbUpdate` | `—` | `0x4043b4` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |
| `CalculateNewVelocity` | `CPed` | `0x697518` |
| `CalcSoundLevelIncrement` | `CEvent` | `0x54158c` |
| `Process` | `CDoor` | `0x7910fc` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `RwImageSetGamma` | `—` | `0x3706f8` |
| `ApplyFriction` | `CPhysical` | `0x5e1f34` |
| `FTrunc` | `—` | `0x5b13c8` |
| `ProcessControl` | `CQuadBike` | `0x79db44` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `RpTriStripMeshTunnel` | `—` | `0x3c2460` |
| `CalcSourceParams` | `—` | `0x40e584` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `RescaleChannelVolumes` | `CAEAudioHardware` | `0x56cc48` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `GetValue` | `FxInfoFriction_c` | `0x53b1dc` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `Service` | `CAESmoothFadeThread` | `0x58302c` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ApplyAirResistance` | `CPhysical` | `0x5e2104` |
| `ProcessControl` | `CPed` | `0x698730` |
| `StaticInitialise` | `CAEAudioUtility` | `0x6591b4` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `Process` | `CCam` | `0x59eebc` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `ProcessDrivingAnims` | `CBmx` | `0x78b948` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `ReverbDeviceUpdate` | `—` | `0x403ce4` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0xe3e6b0` | `0x32c86c` | No | Yes | powf |

## Reference Graph

**Incoming:** 128 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65891c` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7913f4` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370778` | RwImageSetGamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37079c` | RwImageSetGamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c2508` | RpTriStripMeshTunnel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe128` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404368` | ReverbDeviceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40457c` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404594` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4045ac` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4045c4` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4046dc` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404748` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404774` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404798` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404844` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40487c` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4048a4` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ed24` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ed3c` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40edac` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40edbc` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ee14` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ee7c` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b224` | FxInfoFriction_c::GetValue | FxInfoFriction_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5415d0` | CEvent::CalcSoundLevelIncrement | CEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5415e0` | CEvent::CalcSoundLevelIncrement | CEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ce00` | CAEAudioHardware::RescaleChannelVolumes | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583174` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599d04` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f280` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fba0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fbc0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0298` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0a24` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0dcc` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a212c` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2d08` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2e6c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3180` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a45c8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4780` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6580` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a67f8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6994` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3f5c` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8fc8` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a94a0` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9620` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a99d8` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b13f0` | FTrunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1420` | FTrunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1470` | VecTrunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b14a4` | VecTrunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1fec` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e20d4` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e21a4` | CPhysical::ApplyAirResistance | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e21d0` | CPhysical::ApplyAirResistance | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4aec` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7d68` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c500` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ca68` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cbbc` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6591fc` | CAEAudioUtility::StaticInitialise | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697808` | CPed::CalculateNewVelocity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6978e8` | CPed::CalculateNewVelocity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6985c8` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698c40` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddf78` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711ef8` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b0c8` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b6c8` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ba84` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bbd8` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7572dc` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757338` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7573a4` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773d74` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775bf4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775e98` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775ed4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777ac4` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78275c` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782e58` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782e68` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7833cc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783f3c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784b04` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784b9c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784ce0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788c7c` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788cc4` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bcc8` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bf7c` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791bec` | CBouncingPanel::ProcessPanel | CBouncingPanel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b510` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dccc` | CQuadBike::ProcessControl | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dcdc` | CQuadBike::ProcessControl | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e250` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0cd8` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0e4c` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a13c8` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a97f4` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9f5c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa078` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab1fc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab210` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab224` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab300` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab314` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab34c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab360` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab390` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab3a4` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad150` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad164` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad178` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad510` | CVehicle::ApplyBoatWaterResistance | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad524` | CVehicle::ApplyBoatWaterResistance | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad538` | CVehicle::ApplyBoatWaterResistance | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800598` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ead8` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ebe4` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ebf4` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ec3c` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c0e8` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffcf0` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50098c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::powf | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

