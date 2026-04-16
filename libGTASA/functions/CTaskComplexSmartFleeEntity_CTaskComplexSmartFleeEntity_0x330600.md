# Function: `CTaskComplexSmartFleeEntity`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330600` |
| **Signature** | `void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330600` .. `0x33060f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330600
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity * this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x72686c | CTaskComplexSmartFleeEntity
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 */

void __thiscall
CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
          (CTaskComplexSmartFleeEntity *this,CEntity *pFleeEntity,bool bScream,float fSafeDistance,
          int iFleeTime,int iEntityPosCheckPeriod,float fEntityPosChangeThreshold)

{
  CTaskComplexSmartFleeEntity
            (this,pFleeEntity,bScream,fSafeDistance,iFleeTime,iEntityPosCheckPeriod,
             fEntityPosChangeThreshold);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33060c` | **CALL** | `` | `(ram, 0x72686c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33060c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bScream | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pFleeEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fEntityPosChangeThreshold | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| iEntityPosCheckPeriod | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bScream | bool | 1 |
| pFleeEntity | CEntity * | 1 |
| iFleeTime | int | 1 |
| fSafeDistance | float | 1 |
| this | CTaskComplexSmartFleeEntity * | 1 |
| fEntityPosChangeThreshold | float | 1 |
| iEntityPosCheckPeriod | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330600 | — |
| stmt_0 | StmtNode | call | 0x33060c | 0 |
| expr_1 | ExprNode | None (ram, 0x72686c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33060c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33060c | (ram, 0x72686c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x5020, 4)) |  | (ram, 0x72686c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33060c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330600\n0x33060c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330600 | 0x33060c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330600\n0x33060f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330600 | 0x33060f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bScream | bool |
| parameter | pFleeEntity | CEntity * |
| parameter | iFleeTime | int |
| parameter | fSafeDistance | float |
| parameter | this | CTaskComplexSmartFleeEntity * |
| parameter | fEntityPosChangeThreshold | float |
| parameter | iEntityPosCheckPeriod | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72686c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSmartFleeEntity["CTaskComplexSmartFleeEntity"]
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> CTaskComplexSmartFleeEntity
    ComputeGotKnockedOverByCarResponse_caller["ComputeGotKnockedOverByCarResponse"]
    ComputeGotKnockedOverByCarResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeDeadPedResponse_caller["ComputeDeadPedResponse"]
    ComputeDeadPedResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeSeenPanickedPedResponse_caller["ComputeSeenPanickedPedResponse"]
    ComputeSeenPanickedPedResponse_caller --> CTaskComplexSmartFleeEntity
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> CTaskComplexSmartFleeEntity
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeLowAngerAtPlayerResponse_caller["ComputeLowAngerAtPlayerResponse"]
    ComputeLowAngerAtPlayerResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeHighAngerAtPlayerResponse_caller["ComputeHighAngerAtPlayerResponse"]
    ComputeHighAngerAtPlayerResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeVehicleOnFireResponse_caller["ComputeVehicleOnFireResponse"]
    ComputeVehicleOnFireResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeShotFiredResponse_caller["ComputeShotFiredResponse"]
    ComputeShotFiredResponse_caller --> CTaskComplexSmartFleeEntity
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexSmartFleeEntity
    ComputeSpecialResponse_caller["ComputeSpecialResponse"]
    ComputeSpecialResponse_caller --> CTaskComplexSmartFleeEntity
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexSmartFleeEntity
    ComputePedToFleeResponse_caller["ComputePedToFleeResponse"]
    ComputePedToFleeResponse_caller --> CTaskComplexSmartFleeEntity
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeFleePedResponse_caller["ComputeFleePedResponse"]
    ComputeFleePedResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexSmartFleeEntity
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexSmartFleeEntity
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> CTaskComplexSmartFleeEntity
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> CTaskComplexSmartFleeEntity
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexSmartFleeEntity
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSmartFleeEntity
    ComputeDangerResponse_caller["ComputeDangerResponse"]
    ComputeDangerResponse_caller --> CTaskComplexSmartFleeEntity
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSmartFleeEntity
    ComputeSeenCopResponse_caller["ComputeSeenCopResponse"]
    ComputeSeenCopResponse_caller --> CTaskComplexSmartFleeEntity
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskComplexSmartFleeEntity
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    CTaskComplexSmartFleeEntity -->|"call"| CTaskComplexSmartFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `ComputeGotKnockedOverByCarResponse` | `CEventHandler` | `0x5593ec` |
| `ComputeDeadPedResponse` | `CEventHandler` | `0x555000` |
| `ComputeSeenPanickedPedResponse` | `CEventHandler` | `0x559950` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ComputeLowAngerAtPlayerResponse` | `CEventHandler` | `0x558358` |
| `ComputeHighAngerAtPlayerResponse` | `CEventHandler` | `0x558458` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `CreateFirstSubTask` | `CTaskComplexOnFire` | `0x6f6508` |
| `ComputePedToFleeResponse` | `CEventHandler` | `0x5562bc` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `CreateTask` | `CTaskComplexSmartFleeEntity` | `0x689c08` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `CreateNextSubTask` | `CTaskGangHassleVehicle` | `0x72c204` |
| `CreateSubTask` | `CTaskComplexOnFire` | `0x6f6444` |
| `ComputeDangerResponse` | `CEventHandler` | `0x559b14` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `ComputeSeenCopResponse` | `CEventHandler` | `0x5580a4` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x72686c` | `0x33060c` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x689d64` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553edc` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554184` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559ea8` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a28c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5551e0` | CEventHandler::ComputeDeadPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555d78` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555df0` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555eb0` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556330` | CEventHandler::ComputePedToFleeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55662c` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5574cc` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558120` | CEventHandler::ComputeSeenCopResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558404` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558504` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558b8c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5590c8` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559218` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559528` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559a00` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559b94` | CEventHandler::ComputeDangerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af7e4` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a68` | CGroupEventHandler::ComputeFleePedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c783c` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f64a8` | CTaskComplexOnFire::CreateSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f655c` | CTaskComplexOnFire::CreateFirstSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c290` | CTaskGangHassleVehicle::CreateNextSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765d98` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557b04` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557b98` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558088` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522a18` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558a4c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551254` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5516f8` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity | CTaskComplexSmartFleeEntity | DATA | Yes | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
