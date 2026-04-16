# Function: `IsLawEnforcementVehicle`

> **Qualified Name:** `CVehicle::IsLawEnforcementVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326170` |
| **Signature** | `Bool8 IsLawEnforcementVehicle(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326170` .. `0x32617f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326170
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 IsLawEnforcementVehicle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLawEnforcementVehicle @ 0x7a8bb4 | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Bool8 __thiscall CVehicle::IsLawEnforcementVehicle(CVehicle *this)

{
  Bool8 BVar1;
  
  BVar1 = IsLawEnforcementVehicle(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32617c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a8bb4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32617c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32617c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326170 | — |
| stmt_0 | StmtNode | call | 0x32617c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7a8bb4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32617c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32617c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32617c | (register, 0x4000, 1) = (ram, 0x7a8bb4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7a8bb4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32617c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32617c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326170\n0x32617c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326170 | 0x32617c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326170\n0x32617f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326170 | 0x32617f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a8bb4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLawEnforcementVehicle["IsLawEnforcementVehicle"]
    RemoveThisPed_caller["RemoveThisPed"]
    RemoveThisPed_caller --> IsLawEnforcementVehicle
    IsThisAnAppropriateNode_caller["IsThisAnAppropriateNode"]
    IsThisAnAppropriateNode_caller --> IsLawEnforcementVehicle
    RemoveDistantCars_caller["RemoveDistantCars"]
    RemoveDistantCars_caller --> IsLawEnforcementVehicle
    IsCarSprayable_caller["IsCarSprayable"]
    IsCarSprayable_caller --> IsLawEnforcementVehicle
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> IsLawEnforcementVehicle
    RegisterCarBlownUpByPlayer_caller["RegisterCarBlownUpByPlayer"]
    RegisterCarBlownUpByPlayer_caller --> IsLawEnforcementVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLawEnforcementVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLawEnforcementVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLawEnforcementVehicle
    IsVehicleStealable_caller["IsVehicleStealable"]
    IsVehicleStealable_caller --> IsLawEnforcementVehicle
    Update_caller["Update"]
    Update_caller --> IsLawEnforcementVehicle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> IsLawEnforcementVehicle
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> IsLawEnforcementVehicle
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> IsLawEnforcementVehicle
    Update_caller["Update"]
    Update_caller --> IsLawEnforcementVehicle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLawEnforcementVehicle
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    IsLawEnforcementVehicle -->|"call"| IsLawEnforcementVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveThisPed` | `CTheScripts` | `0x519eb8` |
| `IsThisAnAppropriateNode` | `CCarCtrl` | `0x4b47e0` |
| `RemoveDistantCars` | `CCarCtrl` | `0x4b02f4` |
| `IsCarSprayable` | `CGarages` | `0x4d78dc` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x4c95c8` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `IsVehicleStealable` | `CCarEnterExit` | `0x718e04` |
| `Update` | `CWanted` | `0x604f00` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `Update` | `CGarage` | `0x4d4288` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x7a8bb4` | `0x32617c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b03b4` | CCarCtrl::RemoveDistantCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9734` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7904` | CGarages::IsCarSprayable | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519f3c` | CTheScripts::RemoveThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605034` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe460` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704fb8` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710ef0` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7115e0` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7139e8` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718e70` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ebbc` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4a48` | CCarCtrl::IsThisAnAppropriateNode | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4bc0` | CCarCtrl::IsThisAnAppropriateNode | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51edf4` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d592c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509904` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509800` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicle::IsLawEnforcementVehicle | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
