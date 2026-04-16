# Function: `CTaskComplexCarDriveWander`

> **Qualified Name:** `CTaskComplexCarDriveWander::CTaskComplexCarDriveWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322500` |
| **Signature** | `void CTaskComplexCarDriveWander(CTaskComplexCarDriveWander * this, CVehicle * pVehicle, int iDrivingStyle, float fCruiseSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveWander` |
| **Class** | `CTaskComplexCarDriveWander` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322500` .. `0x32250f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322500
 * Qualified namespace: CTaskComplexCarDriveWander
 * Class / struct (namespace): CTaskComplexCarDriveWander
 * Signature: void CTaskComplexCarDriveWander(CTaskComplexCarDriveWander * this, CVehicle * pVehicle, int iDrivingStyle, float fCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexCarDriveWander @ 0x7070e8 | CTaskComplexCarDriveWander
 * TYPE: CTaskComplexCarDriveWander * | CTaskComplexCarDriveWander
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
          (CTaskComplexCarDriveWander *this,CVehicle *pVehicle,int iDrivingStyle,float fCruiseSpeed)

{
  CTaskComplexCarDriveWander(this,pVehicle,iDrivingStyle,fCruiseSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32250c` | **CALL** | `` | `(ram, 0x7070e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32250c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iDrivingStyle | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveWander * | 1 |
| iDrivingStyle | int | 1 |
| pVehicle | CVehicle * | 1 |
| fCruiseSpeed | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322500 | — |
| stmt_0 | StmtNode | call | 0x32250c | 0 |
| expr_1 | ExprNode | None (ram, 0x7070e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32250c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32250c | (ram, 0x7070e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4)) |  | (ram, 0x7070e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32250c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322500\n0x32250c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322500 | 0x32250c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322500\n0x32250f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322500 | 0x32250f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveWander * |
| parameter | iDrivingStyle | int |
| parameter | pVehicle | CVehicle * |
| parameter | fCruiseSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7070e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarDriveWander["CTaskComplexCarDriveWander"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> CTaskComplexCarDriveWander
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexCarDriveWander
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> CTaskComplexCarDriveWander
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexCarDriveWander
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexCarDriveWander
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexCarDriveWander
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexCarDriveWander
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexCarDriveWander
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexCarDriveWander
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> CTaskComplexCarDriveWander
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> CTaskComplexCarDriveWander
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    CTaskComplexCarDriveWander -->|"call"| CTaskComplexCarDriveWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `CreateSubTask` | `CTaskComplexDriveFireTruck` | `0x723ac8` |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `ControlSubTask` | `CTaskComplexDriveFireTruck` | `0x723c34` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `CreateTask` | `CTaskComplexCarDriveWander` | `0x6876fc` |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x7070e8` | `0x32250c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6877bc` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af3d8` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af814` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d04b8` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b0a8` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723524` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723b9c` | CTaskComplexDriveFireTruck::CreateSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723d6c` | CTaskComplexDriveFireTruck::ControlSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557edc` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722e3c` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520f10` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexCarDriveWander::CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | DATA | Yes | Yes |

## Class Context: `CTaskComplexCarDriveWander`

```mermaid
classDiagram
    class CTaskComplexCarDriveWander {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CTaskComplexCarDriveWander()
        CreateTask()
        CreateTask()
        CTaskComplexCarDriveWander()
        virtual ~CTaskComplexCarDriveWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936708`
