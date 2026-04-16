# Function: `IsTypeMelee`

> **Qualified Name:** `CWeapon::IsTypeMelee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3230d0` |
| **Signature** | `bool IsTypeMelee(CWeapon * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3230d0` .. `0x3230df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3230d0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool IsTypeMelee(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x807f34 | CWeapon
 * TYPE: CWeapon * | CWeapon
 * TYPE: bool | bool
 */

bool __thiscall CWeapon::IsTypeMelee(CWeapon *this)

{
  bool bVar1;
  
  bVar1 = IsTypeMelee(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3230dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x807f34, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3230dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3230dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3230d0 | — |
| stmt_0 | StmtNode | call | 0x3230dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x807f34, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3230dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3230dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3230dc | (register, 0x4000, 1) = (ram, 0x807f34, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x807f34, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3230dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3230dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230d0\n0x3230dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3230d0 | 0x3230dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230d0\n0x3230df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3230d0 | 0x3230df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807f34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTypeMelee["IsTypeMelee"]
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> IsTypeMelee
    ExtractPedsWithGuns_caller["ExtractPedsWithGuns"]
    ExtractPedsWithGuns_caller --> IsTypeMelee
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> IsTypeMelee
    IsKillTaskAppropriate_caller["IsKillTaskAppropriate"]
    IsKillTaskAppropriate_caller --> IsTypeMelee
    CreateDeadPedWeaponPickups_caller["CreateDeadPedWeaponPickups"]
    CreateDeadPedWeaponPickups_caller --> IsTypeMelee
    ComputeGotKnockedOverByCarResponse_caller["ComputeGotKnockedOverByCarResponse"]
    ComputeGotKnockedOverByCarResponse_caller --> IsTypeMelee
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> IsTypeMelee
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> IsTypeMelee
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsTypeMelee
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsTypeMelee
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> IsTypeMelee
    ComputeResponseGunAimedAt_caller["ComputeResponseGunAimedAt"]
    ComputeResponseGunAimedAt_caller --> IsTypeMelee
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsTypeMelee
    ComputeShotFiredResponse_caller["ComputeShotFiredResponse"]
    ComputeShotFiredResponse_caller --> IsTypeMelee
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> IsTypeMelee
    IsKillTaskAppropriate_caller["IsKillTaskAppropriate"]
    IsKillTaskAppropriate_caller --> IsTypeMelee
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsTypeMelee
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> IsTypeMelee
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsTypeMelee
    ComputeResponseDamage_caller["ComputeResponseDamage"]
    ComputeResponseDamage_caller --> IsTypeMelee
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsTypeMelee
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> IsTypeMelee
    IsPedInLeaderFiringLine_caller["IsPedInLeaderFiringLine"]
    IsPedInLeaderFiringLine_caller --> IsTypeMelee
    GetCoverPed_caller["GetCoverPed"]
    GetCoverPed_caller --> IsTypeMelee
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> IsTypeMelee
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsTypeMelee
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> IsTypeMelee
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsTypeMelee
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> IsTypeMelee
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsTypeMelee
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsTypeMelee
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> IsTypeMelee
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsTypeMelee
    TargetIsArmed_caller["TargetIsArmed"]
    TargetIsArmed_caller --> IsTypeMelee
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> IsTypeMelee
    IsTypeMelee_callee["IsTypeMelee"]
    IsTypeMelee -->|"call"| IsTypeMelee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `ExtractPedsWithGuns` | `CPedList` | `0x767814` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` |
| `CreateDeadPedWeaponPickups` | `CPed` | `0x4e8bd8` |
| `ComputeGotKnockedOverByCarResponse` | `CEventHandler` | `0x5593ec` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `ControlSubTask` | `CTaskComplexDestroyCar` | `0x6e9fac` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ComputeResponseGunAimedAt` | `CGroupEventHandler` | `0x6b0188` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCar` | `0x6e9e74` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `IsKillTaskAppropriate` | `CEventHandler` | `0x559c34` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `CreateFirstSubTask` | `CTaskComplexArrestPed` | `0x759768` |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `IsPedInLeaderFiringLine` | `CTaskComplexKillPedOnFootArmed` | `0x6e74c0` |
| `GetCoverPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed7a8` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `CreateNextSubTask` | `CTaskComplexDestroyCar` | `0x6e9ca8` |
| `ProcessPed` | `CTaskSimpleArrestPed` | `0x758ee4` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `TargetIsArmed` | `CTaskAllocatorAttack` | `0x769378` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x807f34` | `0x3230dc` | No | No |  |

## Reference Graph

**Incoming:** 80 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e8c94` | CPed::CreateDeadPedWeaponPickups | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553f7c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553f8c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559da8` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559db8` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a14c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a15c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555b68` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555b78` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555cd0` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555ce0` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5567a0` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5567b0` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557084` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557204` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557214` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5573cc` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5573dc` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558d1c` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558d2c` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5594c8` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5594d8` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559c60` | CEventHandler::IsKillTaskAppropriate | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559c70` | CEventHandler::IsKillTaskAppropriate | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5bd0` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9b74` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c738` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1a10` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1a2c` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1a48` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1a64` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1a80` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1a9c` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1ab8` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1ad4` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1af0` | CGroupEventHandler::IsKillTaskAppropriate | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afee4` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b01ec` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3408` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3b0c` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3b3c` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3f64` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3fe8` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4098` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5cbc` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6860` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7514` | CTaskComplexKillPedOnFootArmed::IsPedInLeaderFiringLine | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9cfc` | CTaskComplexDestroyCar::CreateNextSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9eb4` | CTaskComplexDestroyCar::CreateFirstSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea040` | CTaskComplexDestroyCar::ControlSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed810` | CTaskComplexSeekCoverUntilTargetDead::GetCoverPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7556a8` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758f40` | CTaskSimpleArrestPed::ProcessPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7597e0` | CTaskComplexArrestPed::CreateFirstSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759bb8` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759d84` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767850` | CPedList::ExtractPedsWithGuns | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e94` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7693cc` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769400` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769430` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769460` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769490` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7694c0` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7694f0` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769520` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76954c` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a460` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a478` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a5ac` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a5c4` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557bcc` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557bdc` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557d50` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557d60` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557d9c` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557dac` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557e08` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557e18` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511d28` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWeapon::IsTypeMelee | CWeapon | DATA | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

