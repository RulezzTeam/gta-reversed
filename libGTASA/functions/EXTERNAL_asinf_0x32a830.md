# Function: `asinf`

> **Qualified Name:** `<EXTERNAL>::asinf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a830` |
| **Signature** | `float asinf(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a830` .. `0x32a83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a830
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float asinf(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: asinf @ 0xe3e620 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float asinf(float __x)

{
  float fVar1;
  
  fVar1 = asinf(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a83c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e620, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32a83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a830 | — |
| stmt_0 | StmtNode | call | 0x32a83c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e620, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a83c | (register, 0x5000, 4) = (ram, 0xe3e620, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e620, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32a83c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a830\n0x32a83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a830 | 0x32a83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a830\n0x32a83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a830 | 0x32a83f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    asinf["asinf"]
    PreRender_caller["PreRender"]
    PreRender_caller --> asinf
    AimGun_caller["AimGun"]
    AimGun_caller --> asinf
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> asinf
    ConvertBikeDataToWorldUnits_caller["ConvertBikeDataToWorldUnits"]
    ConvertBikeDataToWorldUnits_caller --> asinf
    PreRender_caller["PreRender"]
    PreRender_caller --> asinf
    PreRender_caller["PreRender"]
    PreRender_caller --> asinf
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> asinf
    CalcSourceParams_caller["CalcSourceParams"]
    CalcSourceParams_caller --> asinf
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> asinf
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> asinf
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> asinf
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> asinf
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> asinf
    Update_caller["Update"]
    Update_caller --> asinf
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> asinf
    PreRender_caller["PreRender"]
    PreRender_caller --> asinf
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> asinf
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> asinf
    UpdateWheelMatrix_caller["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller --> asinf
    FlyAIPlaneInCertainDirection_caller["FlyAIPlaneInCertainDirection"]
    FlyAIPlaneInCertainDirection_caller --> asinf
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> asinf
    CalculateNewVelocity_caller["CalculateNewVelocity"]
    CalculateNewVelocity_caller --> asinf
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> asinf
    asinf_callee["asinf"]
    asinf -->|"call"| asinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `ConvertBikeDataToWorldUnits` | `cHandlingDataMgr` | `0x793608` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `CalcSourceParams` | `—` | `0x40e584` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `PreRender` | `CBike` | `0x7860c8` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `CalculateNewVelocity` | `CPed` | `0x697518` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `asinf` | `<EXTERNAL>` | `0xe3e620` | `0x32a83c` | No | Yes | asinf |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40f2cc` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd6f8` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a06a8` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a08b0` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2854` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2c84` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2dd8` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4994` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4b20` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d64` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4dcc` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a60e8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6128` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a72f8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697880` | CPed::CalculateNewVelocity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697898` | CPed::CalculateNewVelocity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4fd8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50c0` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9950` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f11d8` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f11e8` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757160` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7757c0` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783410` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784028` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784bb4` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784cf0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786964` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c830` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793620` | cHandlingDataMgr::ConvertBikeDataToWorldUnits | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793654` | cHandlingDataMgr::ConvertBikeDataToWorldUnits | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79366c` | cHandlingDataMgr::ConvertBikeDataToWorldUnits | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ab8c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9c04` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9c1c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa8a8` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaf58` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcd1c` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8062c8` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806790` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807ee8` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bd78` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bdbc` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c0a8` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a4f4` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a5f8` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::asinf | <EXTERNAL> | DATA | Yes | Yes |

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

