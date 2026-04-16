# Function: `CTaskComplexDriveToPoint`

> **Qualified Name:** `CTaskComplexDriveToPoint::CTaskComplexDriveToPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b2a0` |
| **Signature** | `void CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this, CVehicle * pVehicle, CVector * vTarget, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b2a0` .. `0x31b2af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b2a0
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: void CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this, CVehicle * pVehicle, CVector * vTarget, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexDriveToPoint @ 0x7074f8 | CTaskComplexDriveToPoint
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: CVector * | CVector
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */

void __thiscall
CTaskComplexDriveToPoint::CTaskComplexDriveToPoint
          (CTaskComplexDriveToPoint *this,CVehicle *pVehicle,CVector *vTarget,float fCruiseSpeed,
          int iMode,int iDesiredCarModel,float fTargetRadius,int iDrivingStyle)

{
  CTaskComplexDriveToPoint
            (this,pVehicle,vTarget,fCruiseSpeed,iMode,iDesiredCarModel,fTargetRadius,iDrivingStyle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b2ac` | **CALL** | `` | `(ram, 0x7074f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b2ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iDesiredCarModel | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iMode | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| iDrivingStyle | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| fCruiseSpeed | float | 1 |
| this | CTaskComplexDriveToPoint * | 1 |
| vTarget | CVector * | 1 |
| iDesiredCarModel | int | 1 |
| iMode | int | 1 |
| iDrivingStyle | int | 1 |
| fTargetRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b2a0 | — |
| stmt_0 | StmtNode | call | 0x31b2ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7074f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b2ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b2ac | (ram, 0x7074f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x5020, 4), (register, 0x4028, 4)) |  | (ram, 0x7074f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b2ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2a0\n0x31b2ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b2a0 | 0x31b2ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2a0\n0x31b2af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b2a0 | 0x31b2af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | fCruiseSpeed | float |
| parameter | this | CTaskComplexDriveToPoint * |
| parameter | vTarget | CVector * |
| parameter | iDesiredCarModel | int |
| parameter | iMode | int |
| parameter | iDrivingStyle | int |
| parameter | fTargetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7074f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDriveToPoint["CTaskComplexDriveToPoint"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexDriveToPoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexDriveToPoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexDriveToPoint
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexDriveToPoint
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexDriveToPoint
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexDriveToPoint
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexDriveToPoint
    CTaskComplexDriveToPoint_callee["CTaskComplexDriveToPoint"]
    CTaskComplexDriveToPoint -->|"call"| CTaskComplexDriveToPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` |
| `CreateSubTask` | `CTaskComplexDriveFireTruck` | `0x723ac8` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateTask` | `CTaskComplexDriveToPoint` | `0x687574` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764eb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x7074f8` | `0x31b2ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6876e4` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764f70` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723330` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723b50` | CTaskComplexDriveFireTruck::CreateSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b730` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722e1c` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521448` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | DATA | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
