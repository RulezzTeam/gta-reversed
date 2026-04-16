# Function: `CTaskComplexCarDriveMission`

> **Qualified Name:** `CTaskComplexCarDriveMission::CTaskComplexCarDriveMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f320` |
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
| **Body Range** | `0x32f320` .. `0x32f32f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f320
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int iDrivingStyle, float fCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexCarDriveMission @ 0x7072bc | CTaskComplexCarDriveMission
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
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
| 0 | `0x32f32c` | **CALL** | `` | `(ram, 0x7072bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iDrivingStyle | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iMission | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetEntity | CEntity * | 1 |
| this | CTaskComplexCarDriveMission * | 1 |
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
| block_0 | BlockNode | B0 | 0x32f320 | — |
| stmt_0 | StmtNode | call | 0x32f32c | 0 |
| expr_1 | ExprNode | None (ram, 0x7072bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f32c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f32c | (ram, 0x7072bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x5000, 4)) |  | (ram, 0x7072bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f32c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f320\n0x32f32c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f320 | 0x32f32c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f320\n0x32f32f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f320 | 0x32f32f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskComplexCarDriveMission * |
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
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexCarDriveMission
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexCarDriveMission
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexCarDriveMission
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexCarDriveMission
    FUN_0052a6d8_caller["FUN_0052a6d8"]
    FUN_0052a6d8_caller --> CTaskComplexCarDriveMission
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CTaskComplexCarDriveMission -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexCarDriveMission` | `0x687ecc` |
| `CreateNextSubTask` | `CTaskComplexFleeAnyMeans` | `0x7277e4` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` |
| `FUN_0052a6d8` | `—` | `0x52a6d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x7072bc` | `0x32f32c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688084` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7276b4` | CTaskComplexFleeAnyMeans::CreateSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727854` | CTaskComplexFleeAnyMeans::CreateNextSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7278b0` | CTaskComplexFleeAnyMeans::CreateNextSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d04c` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b460` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a708` | FUN_0052a6d8 | — | UNCONDITIONAL_CALL | Yes | Yes |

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
