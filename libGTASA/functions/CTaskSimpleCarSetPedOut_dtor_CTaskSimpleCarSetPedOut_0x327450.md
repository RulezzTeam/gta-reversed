# Function: `~CTaskSimpleCarSetPedOut`

> **Qualified Name:** `CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327450` |
| **Signature** | `void ~CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedOut` |
| **Class** | `CTaskSimpleCarSetPedOut` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327450` .. `0x32745f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327450
 * Qualified namespace: CTaskSimpleCarSetPedOut
 * Class / struct (namespace): CTaskSimpleCarSetPedOut
 * Signature: void ~CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x712634 | CTaskSimpleCarSetPedOut
 * TYPE: CTaskSimpleCarSetPedOut * | CTaskSimpleCarSetPedOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut *this)

{
  ~CTaskSimpleCarSetPedOut(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32745c` | **CALL** | `` | `(ram, 0x712634, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32745c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedOut * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327450 | — |
| stmt_0 | StmtNode | call | 0x32745c | 0 |
| expr_1 | ExprNode | None (ram, 0x712634, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32745c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32745c | (ram, 0x712634, 8)((register, 0x4000, 8)) |  | (ram, 0x712634, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32745c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327450\n0x32745c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327450 | 0x32745c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327450\n0x32745f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327450 | 0x32745f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x712634, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarSetPedOut["~CTaskSimpleCarSetPedOut"]
    Teleport_caller["Teleport"]
    Teleport_caller --> _CTaskSimpleCarSetPedOut
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> _CTaskSimpleCarSetPedOut
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> _CTaskSimpleCarSetPedOut
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> _CTaskSimpleCarSetPedOut
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> _CTaskSimpleCarSetPedOut
    SetPedOutCar_caller["SetPedOutCar"]
    SetPedOutCar_caller --> _CTaskSimpleCarSetPedOut
    SetPedInZerothPassengerSeat_caller["SetPedInZerothPassengerSeat"]
    SetPedInZerothPassengerSeat_caller --> _CTaskSimpleCarSetPedOut
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> _CTaskSimpleCarSetPedOut
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> _CTaskSimpleCarSetPedOut
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> _CTaskSimpleCarSetPedOut
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    _CTaskSimpleCarSetPedOut -->|"call"| _CTaskSimpleCarSetPedOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Teleport` | `CPedGroup` | `0x6b1d08` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `MakeAbortable` | `CTaskComplexEnterCar` | `0x6fde48` |
| `MakeAbortable` | `CTaskSimpleCarDrive` | `0x704cf0` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `SetPedOutCar` | `CEventKnockOffBike` | `0x548ae8` |
| `SetPedInZerothPassengerSeat` | `CTaskComplexLeaveCarAsPassengerWait` | `0x702288` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `MakeAbortable` | `CTaskComplexLeaveCar` | `0x702ba8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x712634` | `0x32745c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x548b98` | CEventKnockOffBike::SetPedOutCar | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1df8` | CPedGroup::Teleport | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdee4` | CTaskComplexEnterCar::MakeAbortable | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701f38` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702300` | CTaskComplexLeaveCarAsPassengerWait::SetPedInZerothPassengerSeat | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702c64` | CTaskComplexLeaveCar::MakeAbortable | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704d70` | CTaskSimpleCarDrive::MakeAbortable | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bcf8` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa050` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f028` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bSwitchOffEngine
        bool m_bWarpingOutOfCar
        CTaskSimpleCarSetPedOut()
        ProcessPed()
        ~CTaskSimpleCarSetPedOut()
        PositionPedOutOfCollision()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937308`
