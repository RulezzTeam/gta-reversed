# Function: `IsPedHealthy`

> **Qualified Name:** `CCarEnterExit::IsPedHealthy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330f20` |
| **Signature** | `bool IsPedHealthy(CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330f20` .. `0x330f2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330f20
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsPedHealthy(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedHealthy @ 0x718bdc | CCarEnterExit
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCarEnterExit::IsPedHealthy(CPed *ped)

{
  bool bVar1;
  
  bVar1 = IsPedHealthy(ped);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330f2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x718bdc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x330f2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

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
| block_0 | BlockNode | B0 | 0x330f20 | — |
| stmt_0 | StmtNode | call | 0x330f2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x718bdc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x330f2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330f2c | (register, 0x4000, 1) = (ram, 0x718bdc, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x718bdc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330f2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x330f2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f20\n0x330f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330f20 | 0x330f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f20\n0x330f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330f20 | 0x330f2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x718bdc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedHealthy["IsPedHealthy"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsPedHealthy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPedHealthy
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsPedHealthy
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsPedHealthy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPedHealthy
    IsPedHealthy_callee["IsPedHealthy"]
    IsPedHealthy -->|"call"| IsPedHealthy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ControlSubTask` | `CTaskComplexShuffleSeats` | `0x708470` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `CreateFirstSubTask` | `CTaskComplexShuffleSeats` | `0x708334` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedHealthy` | `CCarEnterExit` | `0x718bdc` | `0x330f2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fdfe0` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffd6c` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70835c` | CTaskComplexShuffleSeats::CreateFirstSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7084b0` | CTaskComplexShuffleSeats::ControlSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fee48` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCarEnterExit::IsPedHealthy | CCarEnterExit | DATA | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

