# Function: `CTaskComplexGoToCarDoorAndStandStill`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328420` |
| **Signature** | `void CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this, CVehicle * pTargetVehicle, int iMoveState, bool bIsDriver, int iTargetSeat, float fTargetRadius, float fSlowDownDistance, float fMaxSeekDistance, int iMaxSeekTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328420` .. `0x32842f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328420
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: void CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this, CVehicle * pTargetVehicle, int iMoveState, bool bIsDriver, int iTargetSeat, float fTargetRadius, float fSlowDownDistance, float fMaxSeekDistance, int iMaxSeekTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToCarDoorAndStandStill @ 0x70cc60 | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill
          (CTaskComplexGoToCarDoorAndStandStill *this,CVehicle *pTargetVehicle,int iMoveState,
          bool bIsDriver,int iTargetSeat,float fTargetRadius,float fSlowDownDistance,
          float fMaxSeekDistance,int iMaxSeekTime)

{
  CTaskComplexGoToCarDoorAndStandStill
            (this,pTargetVehicle,iMoveState,bIsDriver,iTargetSeat,fTargetRadius,fSlowDownDistance,
             fMaxSeekDistance,iMaxSeekTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32842c` | **CALL** | `` | `(ram, 0x70cc60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32842c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTargetSeat | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bIsDriver | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| iMaxSeekTime | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| fMaxSeekDistance | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetSeat | int | 1 |
| bIsDriver | bool | 1 |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |
| fSlowDownDistance | float | 1 |
| fTargetRadius | float | 1 |
| iMaxSeekTime | int | 1 |
| fMaxSeekDistance | float | 1 |
| iMoveState | int | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328420 | — |
| stmt_0 | StmtNode | call | 0x32842c | 0 |
| expr_1 | ExprNode | None (ram, 0x70cc60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32842c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32842c | (ram, 0x70cc60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4028, 4)) |  | (ram, 0x70cc60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32842c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328420\n0x32842c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328420 | 0x32842c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328420\n0x32842f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328420 | 0x32842f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetSeat | int |
| parameter | bIsDriver | bool |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |
| parameter | fSlowDownDistance | float |
| parameter | fTargetRadius | float |
| parameter | iMaxSeekTime | int |
| parameter | fMaxSeekDistance | float |
| parameter | iMoveState | int |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70cc60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToCarDoorAndStandStill["CTaskComplexGoToCarDoorAndStandStill"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexGoToCarDoorAndStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexGoToCarDoorAndStandStill
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexGoToCarDoorAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToCarDoorAndStandStill
    CTaskComplexGoToCarDoorAndStandStill_callee["CTaskComplexGoToCarDoorAndStandStill"]
    CTaskComplexGoToCarDoorAndStandStill -->|"call"| CTaskComplexGoToCarDoorAndStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `CreateTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x6884d4` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cc60` | `0x32842c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688650` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe1dc` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff178` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe6a8` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
