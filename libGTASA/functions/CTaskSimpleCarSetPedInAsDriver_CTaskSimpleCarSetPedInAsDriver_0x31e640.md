# Function: `CTaskSimpleCarSetPedInAsDriver`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e640` |
| **Signature** | `void CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedInAsDriver` |
| **Class** | `CTaskSimpleCarSetPedInAsDriver` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e640` .. `0x31e64f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e640
 * Qualified namespace: CTaskSimpleCarSetPedInAsDriver
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsDriver
 * Signature: void CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x71109c | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
          (CTaskSimpleCarSetPedInAsDriver *this,CVehicle *pTargetVehicle,
          CTaskUtilityLineUpPedWithCar *pUtility)

{
  CTaskSimpleCarSetPedInAsDriver(this,pTargetVehicle,pUtility);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e64c` | **CALL** | `` | `(ram, 0x71109c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pUtility | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedInAsDriver * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e640 | — |
| stmt_0 | StmtNode | call | 0x31e64c | 0 |
| expr_1 | ExprNode | None (ram, 0x71109c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e64c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e64c | (ram, 0x71109c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x71109c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e64c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e640\n0x31e64c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e640 | 0x31e64c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e640\n0x31e64f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e640 | 0x31e64f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedInAsDriver * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71109c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarSetPedInAsDriver["CTaskSimpleCarSetPedInAsDriver"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarSetPedInAsDriver
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> CTaskSimpleCarSetPedInAsDriver
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> CTaskSimpleCarSetPedInAsDriver
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> CTaskSimpleCarSetPedInAsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarSetPedInAsDriver
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarSetPedInAsDriver
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> CTaskSimpleCarSetPedInAsDriver
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleCarSetPedInAsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarSetPedInAsDriver
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> CTaskSimpleCarSetPedInAsDriver
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarSetPedInAsDriver
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    CTaskSimpleCarSetPedInAsDriver -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `CreateSubTask` | `CTaskComplexEnterBoatAsDriver` | `0x702470` |
| `CreateNextSubTask` | `CTaskComplexShuffleSeats` | `0x7081bc` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ControlSubTask` | `CTaskComplexEnterCarAsDriverTimed` | `0x70102c` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `CreateSubTask` | `CTaskComplexShuffleSeats` | `0x708084` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x71109c` | `0x31e64c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67a07c` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7010f8` | CTaskComplexEnterCarAsDriverTimed::ControlSubTask | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7024ac` | CTaskComplexEnterBoatAsDriver::CreateSubTask | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b074` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f70c4` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbbac` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff058` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe80c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5136a0` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7082f4` | CTaskComplexShuffleSeats::CreateNextSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708144` | CTaskComplexShuffleSeats::CreateSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsDriver`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsDriver {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        CTaskUtilityLineUpPedWithCar * m_pUtility
        ~CTaskSimpleCarSetPedInAsDriver()
        CTaskSimpleCarSetPedInAsDriver()
        ProcessPed()
        CTaskSimpleCarSetPedInAsDriver()
        virtual ~CTaskSimpleCarSetPedInAsDriver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937168`
