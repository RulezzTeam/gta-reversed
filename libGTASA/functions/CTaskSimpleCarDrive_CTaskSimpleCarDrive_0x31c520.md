# Function: `CTaskSimpleCarDrive`

> **Qualified Name:** `CTaskSimpleCarDrive::CTaskSimpleCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c520` |
| **Signature** | `void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c520` .. `0x31c52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c520
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarDrive @ 0x7049f4 | CTaskSimpleCarDrive
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarDrive::CTaskSimpleCarDrive
          (CTaskSimpleCarDrive *this,CVehicle *pTargetVehicle,CTaskUtilityLineUpPedWithCar *pUtility
          ,bool bDriveAnyCar)

{
  CTaskSimpleCarDrive(this,pTargetVehicle,pUtility,bDriveAnyCar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c52c` | **CALL** | `` | `(ram, 0x7049f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bDriveAnyCar | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pUtility | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDrive * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| bDriveAnyCar | bool | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c520 | — |
| stmt_0 | StmtNode | call | 0x31c52c | 0 |
| expr_1 | ExprNode | None (ram, 0x7049f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c52c | (ram, 0x7049f4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x7049f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c52c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c520\n0x31c52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c520 | 0x31c52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c520\n0x31c52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c520 | 0x31c52f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | bDriveAnyCar | bool |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7049f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarDrive["CTaskSimpleCarDrive"]
    AddFiretruckOccupants_caller["AddFiretruckOccupants"]
    AddFiretruckOccupants_caller --> CTaskSimpleCarDrive
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarDrive
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleCarDrive
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleCarDrive
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> CTaskSimpleCarDrive
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimpleCarDrive
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleCarDrive
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarDrive
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarDrive
    AddAmbulanceOccupants_caller["AddAmbulanceOccupants"]
    AddAmbulanceOccupants_caller --> CTaskSimpleCarDrive
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarDrive
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskSimpleCarDrive
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarDrive
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleCarDrive
    ClearTasks_caller["ClearTasks"]
    ClearTasks_caller --> CTaskSimpleCarDrive
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarDrive
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleCarDrive
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimpleCarDrive
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarDrive
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarDrive
    ComputeResponseLeaderEnteredCar_caller["ComputeResponseLeaderEnteredCar"]
    ComputeResponseLeaderEnteredCar_caller --> CTaskSimpleCarDrive
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarDrive
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CTaskSimpleCarDrive -->|"call"| CTaskSimpleCarDrive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddFiretruckOccupants` | `CCarAI` | `0x4aa444` |
| `CreateSubTask` | `CTaskComplexDriveFireTruck` | `0x723ac8` |
| `CreateFirstSubTask` | `CTaskComplexCopInCar` | `0x75cd50` |
| `CreateFirstSubTask` | `CTaskComplexGangFollower` | `0x72a1e8` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `ControlSubTask` | `CTaskComplexCopInCar` | `0x75d36c` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `AddAmbulanceOccupants` | `CCarAI` | `0x4aa31c` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` | `0x6ac62c` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `CreateFirstSubTask` | `CTaskComplexUseWaterCannon` | `0x72443c` |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |
| `CreateNextSubTask` | `CTaskComplexKillCriminal` | `0x75b480` |
| `CreateFirstSubTask` | `CTaskComplexBeStill` | `0x6efcb8` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `CreateSubTask` | `CTaskComplexDieInCar` | `0x6f052c` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x7049f4` | `0x31c52c` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa380` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa3e8` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa4a8` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa510` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d03d0` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac6ac` | CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorSitInLeaderCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac78c` | CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorSitInLeaderCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af21c` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af440` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd2c8` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efd24` | CTaskComplexBeStill::CreateFirstSubTask | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f056c` | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710d88` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7115b4` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722a84` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723b0c` | CTaskComplexDriveFireTruck::CreateSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724464` | CTaskComplexUseWaterCannon::CreateFirstSubTask | CTaskComplexUseWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a38c` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b928` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cd9c` | CTaskComplexCopInCar::CreateFirstSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d6fc` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762dec` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cf04` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722dec` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d294` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b36c` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523670` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679068` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
