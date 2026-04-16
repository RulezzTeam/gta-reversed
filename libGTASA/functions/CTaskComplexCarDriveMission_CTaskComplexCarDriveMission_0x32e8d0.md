# Function: `CTaskComplexCarDriveMission`

> **Qualified Name:** `CTaskComplexCarDriveMission::CTaskComplexCarDriveMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e8d0` |
| **Signature** | `void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int iDrivingStyle, float fCruiseSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e8d0` .. `0x32e8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e8d0
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int iDrivingStyle, float fCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexCarDriveMission @ 0x7072bc | CTaskComplexCarDriveMission
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
          (CTaskComplexCarDriveMission *this,CVehicle *pVehicle,CEntity *pTargetEntity,int iMission,
          int iDrivingStyle,float fCruiseSpeed)

{
  CTaskComplexCarDriveMission(this,pVehicle,pTargetEntity,iMission,iDrivingStyle,fCruiseSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e8dc` | **CALL** | `` | `(ram, 0x7072bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iDrivingStyle | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iMission | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveMission * | 1 |
| pTargetEntity | CEntity * | 1 |
| pVehicle | CVehicle * | 1 |
| iDrivingStyle | int | 1 |
| iMission | int | 1 |
| fCruiseSpeed | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e8d0 | — |
| stmt_0 | StmtNode | call | 0x32e8dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7072bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e8dc | (ram, 0x7072bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x5000, 4)) |  | (ram, 0x7072bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e8dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e8d0\n0x32e8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e8d0 | 0x32e8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e8d0\n0x32e8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e8d0 | 0x32e8df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMission * |
| parameter | pTargetEntity | CEntity * |
| parameter | pVehicle | CVehicle * |
| parameter | iDrivingStyle | int |
| parameter | iMission | int |
| parameter | fCruiseSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7072bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarDriveMission["CTaskComplexCarDriveMission"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexCarDriveMission
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> CTaskComplexCarDriveMission
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexCarDriveMission
    ComputeShotFiredResponse_caller["ComputeShotFiredResponse"]
    ComputeShotFiredResponse_caller --> CTaskComplexCarDriveMission
    ComputeDangerResponse_caller["ComputeDangerResponse"]
    ComputeDangerResponse_caller --> CTaskComplexCarDriveMission
    ComputeSpecialResponse_caller["ComputeSpecialResponse"]
    ComputeSpecialResponse_caller --> CTaskComplexCarDriveMission
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexCarDriveMission
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexCarDriveMission
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> CTaskComplexCarDriveMission
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexCarDriveMission
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskComplexCarDriveMission
    ComputeVehicleOnFireResponse_caller["ComputeVehicleOnFireResponse"]
    ComputeVehicleOnFireResponse_caller --> CTaskComplexCarDriveMission
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CTaskComplexCarDriveMission -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexCarDriveMissionFleeScene` | `0x6881b4` |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `ComputeDangerResponse` | `CEventHandler` | `0x559b14` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `Clone` | `CTaskComplexCarDriveMissionFleeScene` | `0x55a450` |
| `Clone` | `CTaskComplexCarDriveMissionKillPed` | `0x55a81c` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `CreateTask` | `CTaskComplexCarDriveMissionKillPed` | `0x68831c` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x7072bc` | `0x32e8dc` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a484` | CTaskComplexCarDriveMissionFleeScene::Clone | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a850` | CTaskComplexCarDriveMissionKillPed::Clone | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688234` | CTaskComplexCarDriveMissionFleeScene::CreateTask | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6884a8` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559d54` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559f78` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555c70` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555e50` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557164` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558dc8` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558e74` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559000` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559be0` | CEventHandler::ComputeDangerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557fac` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5593c4` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558ae8` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexCarDriveMission::CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | DATA | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMission`

```mermaid
classDiagram
    class CTaskComplexCarDriveMission {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CEntity * m_pTargetEntity
        int m_iMission
        CreateTask()
        ~CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936798`
