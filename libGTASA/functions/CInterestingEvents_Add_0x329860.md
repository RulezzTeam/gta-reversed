# Function: `Add`

> **Qualified Name:** `CInterestingEvents::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329860` |
| **Signature** | `void Add(CInterestingEvents * this, EType eType, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329860` .. `0x32986f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329860
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void Add(CInterestingEvents * this, EType eType, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x6b8ef4 | CInterestingEvents
 * TYPE: EType | EType
 * TYPE: CInterestingEvents * | CInterestingEvents
 * TYPE: CEntity * | CEntity
 */

void __thiscall CInterestingEvents::Add(CInterestingEvents *this,EType eType,CEntity *pEntity)

{
  Add(this,eType,pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32986c` | **CALL** | `` | `(ram, 0x6b8ef4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32986c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eType | EType | 1 |
| this | CInterestingEvents * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329860 | — |
| stmt_0 | StmtNode | call | 0x32986c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b8ef4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32986c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32986c | (ram, 0x6b8ef4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x6b8ef4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32986c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329860\n0x32986c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329860 | 0x32986c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329860\n0x32986f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329860 | 0x32986f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eType | EType |
| parameter | this | CInterestingEvents * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b8ef4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> Add
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> Add
    ReviveDeadPed_caller["ReviveDeadPed"]
    ReviveDeadPed_caller --> Add
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> Add
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    ComputeSexyVehicleResponse_caller["ComputeSexyVehicleResponse"]
    ComputeSexyVehicleResponse_caller --> Add
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> Add
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> Add
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> Add
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> Add
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Add
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> Add
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Add
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Add
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> Add
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> Add
    Add_callee["Add"]
    Add -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGiveCPR` | `0x721f78` |
| `CreateFirstSubTask` | `CTaskComplexRoadRage` | `0x6ebbcc` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e53f0` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `ReviveDeadPed` | `CTaskSimpleGiveCPR` | `0x722048` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `CreateFirstSubTask` | `CTaskComplexChat` | `0x750cdc` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |
| `CreateFirstSubTask` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8130` |
| `CreateFirstSubTask` | `CTaskComplexSmartFleeEntity` | `0x726b58` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `ComputeSexyVehicleResponse` | `CEventHandler` | `0x55615c` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `CreateNextSubTask` | `CTaskComplexSunbathe` | `0x6f3270` |
| `CreateFirstSubTask` | `CTaskComplexFleeEntity` | `0x725d9c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x6b8ef4` | `0x32986c` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55466c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554a40` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556be4` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55618c` | CEventHandler::ComputeSexyVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556658` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5418` | CTaskComplexKillPedOnFootMelee::CreateFirstSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebce0` | CTaskComplexRoadRage::CreateFirstSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f32ac` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f446c` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8164` | CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72200c` | CTaskSimpleGiveCPR::ProcessPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722084` | CTaskSimpleGiveCPR::ReviveDeadPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722898` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725dd0` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726b94` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750d3c` | CTaskComplexChat::CreateFirstSubTask | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b144` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769e68` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a714` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ac70` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7725d0` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793a54` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793bcc` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7d4` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801c34` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802e20` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803974` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807188` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd938` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5510f4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CInterestingEvents::Add | CInterestingEvents | DATA | Yes | Yes |

## Class Context: `CInterestingEvents`

```mermaid
classDiagram
    class CInterestingEvents {
        TInterestingEvent[8] m_Events
        uint8[29] m_EventPriorities
        uint16[29] m_EventDurations
        uint32[29] m_NextTimeToAcceptEvents
        uint8:1 m_bIsActive
        ScanForNearbyEntities()
        CInterestingEvents()
        InvalidateNonVisibleEvents()
        GetInterestingEvent()
        Add()
    }
    note "No inheritance relations found"
```

