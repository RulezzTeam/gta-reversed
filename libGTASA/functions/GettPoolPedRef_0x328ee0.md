# Function: `GettPoolPedRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ee0` |
| **Signature** | `int GettPoolPedRef(CPed * ped)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ee0` .. `0x328eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ee0
 * Signature: int GettPoolPedRef(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GettPoolPedRef @ 0x675cfc | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int GettPoolPedRef(CPed *ped)

{
  int iVar1;
  
  iVar1 = GettPoolPedRef(ped);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328eec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x675cfc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328eec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328eec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ee0 | — |
| stmt_0 | StmtNode | call | 0x328eec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x675cfc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328eec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328eec | (register, 0x4000, 4) = (ram, 0x675cfc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x675cfc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328eec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328eec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ee0\n0x328eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ee0 | 0x328eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ee0\n0x328eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ee0 | 0x328eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675cfc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GettPoolPedRef["GettPoolPedRef"]
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolPedRef
    GettPoolPedRef_callee["GettPoolPedRef"]
    GettPoolPedRef -->|"call"| GettPoolPedRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Serialize` | `CTaskComplexPartnerChat` | `0x752a84` |
| `Serialize` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa230` |
| `Serialize` | `CTaskComplexDragPedFromCar` | `0x70a554` |
| `Serialize` | `CTaskComplexEvasiveStep` | `0x720780` |
| `Serialize` | `CTaskComplexCarDriveMissionKillPed` | `0x55a87c` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe0b0` |
| `Serialize` | `CTaskComplexGoPickUpEntity` | `0x761e0c` |
| `Serialize` | `CTaskComplexWalkRoundBuildingAttempt` | `0x7214e4` |
| `Serialize` | `CTaskComplexSeekEntityAiming` | `0x764b0c` |
| `Serialize` | `CTaskComplexBeInGroup` | `0x6fc574` |
| `Serialize` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x74005c` |
| `Serialize` | `CTaskComplexSmartFleeEntity` | `0x727f74` |
| `Serialize` | `CTaskComplexProstituteSolicit` | `0x731554` |
| `Serialize` | `CTaskComplexKillPedOnFoot` | `0x6ee9f8` |
| `Serialize` | `CTaskSimpleGunControl` | `0x6ee254` |
| `Serialize` | `CTaskSimpleJetPack` | `0x74dc38` |
| `Serialize` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6fd384` |
| `Serialize` | `CTaskComplexMedicTreatInjuredPed` | `0x724b5c` |
| `Serialize` | `CTaskComplexInvestigateDeadPed` | `0x766bdc` |
| `Serialize` | `CTaskSimpleChoking` | `0x6ee6a8` |
| `Serialize` | `CTaskComplexGoToPointAiming` | `0x73f2bc` |
| `Serialize` | `CTaskComplexGoToPointShooting` | `0x7406e8` |
| `Serialize` | `CTaskComplexCarDriveMission` | `0x70c05c` |
| `Serialize` | `CTaskComplexWaitForBackup` | `0x766ef8` |
| `Serialize` | `CTaskSimpleGiveCPR` | `0x724848` |
| `Serialize` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73faf4` |
| `Serialize` | `CTaskComplexFleeAnyMeans` | `0x7282d8` |
| `Serialize` | `CTaskSimpleSwim` | `0x758ac4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bd7c` |
| `Serialize` | `CTaskSimpleClimb` | `0x74d958` |
| `Serialize` | `CTaskComplexWalkRoundObject` | `0x7217a8` |
| `Serialize` | `CTaskComplexEvasiveCower` | `0x721af8` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerWait` | `0x70aa0c` |
| `Serialize` | `CTaskComplexReactToGunAimedAt` | `0x766d54` |
| `Serialize` | `CTaskComplexTreatAccident` | `0x7249ac` |
| `Serialize` | `CTaskSimpleEvasiveStep` | `0x720584` |
| `Serialize` | `CTaskSimpleGangDriveBy` | `0x6eedfc` |
| `Serialize` | `CTaskSimpleUseGun` | `0x6edf30` |
| `Serialize` | `CTaskSimpleTriggerLookAt` | `0x6fca0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GettPoolPedRef` | `—` | `0x675cfc` | `0x328eec` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe1b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52be80` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9e0` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee004` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee31c` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee720` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eea6c` | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeec4` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa2a8` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc5e8` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fca94` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd3fc` | CTaskSimpleWaitUntilAreaCodesMatch::Serialize | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a5cc` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab18` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c164` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720654` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720850` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721570` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7218e0` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721bc8` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7248c4` | CTaskSimpleGiveCPR::Serialize | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724a28` | CTaskComplexTreatAccident::Serialize | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724c68` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728044` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7283a8` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7315cc` | CTaskComplexProstituteSolicit::Serialize | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f3bc` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fb68` | CTaskComplexAvoidOtherPedWhileWandering::Serialize | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740124` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740820` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74da28` | CTaskSimpleClimb::Serialize | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dda0` | CTaskSimpleJetPack::Serialize | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752af8` | CTaskComplexPartnerChat::Serialize | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758b3c` | CTaskSimpleSwim::Serialize | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761edc` | CTaskComplexGoPickUpEntity::Serialize | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764bdc` | CTaskComplexSeekEntityAiming::Serialize | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766c54` | CTaskComplexInvestigateDeadPed::Serialize | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766dcc` | CTaskComplexReactToGunAimedAt::Serialize | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766f70` | CTaskComplexWaitForBackup::Serialize | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767004` | CTaskComplexWaitForBackup::Serialize | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | GettPoolPedRef | — | DATA | Yes | Yes |
