# Function: `SetPedInCarDirect`

> **Qualified Name:** `CCarEnterExit::SetPedInCarDirect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b1c0` |
| **Signature** | `bool SetPedInCarDirect(CPed * pPed, CVehicle * pVehicle, int iTargetDoor, bool bDriver)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b1c0` .. `0x31b1cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b1c0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool SetPedInCarDirect(CPed * pPed, CVehicle * pVehicle, int iTargetDoor, bool bDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedInCarDirect @ 0x71b044 | CCarEnterExit
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCarEnterExit::SetPedInCarDirect(CPed *pPed,CVehicle *pVehicle,int iTargetDoor,bool bDriver)

{
  bool bVar1;
  
  bVar1 = SetPedInCarDirect(pPed,pVehicle,iTargetDoor,bDriver);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b1cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x71b044, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b1cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b1cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bDriver | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pPed | CPed * | 1 |
| bDriver | bool | 1 |
| iTargetDoor | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b1c0 | — |
| stmt_0 | StmtNode | call | 0x31b1cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x71b044, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b1cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b1cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b1cc | (register, 0x4000, 1) = (ram, 0x71b044, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x71b044, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b1cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b1cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1c0\n0x31b1cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b1c0 | 0x31b1cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1c0\n0x31b1cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b1c0 | 0x31b1cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pPed | CPed * |
| parameter | bDriver | bool |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71b044, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedInCarDirect["SetPedInCarDirect"]
    FillVehicleWithPeds_caller["FillVehicleWithPeds"]
    FillVehicleWithPeds_caller --> SetPedInCarDirect
    AddPedInCar_caller["AddPedInCar"]
    AddPedInCar_caller --> SetPedInCarDirect
    SetPedInCarDirect_callee["SetPedInCarDirect"]
    SetPedInCarDirect -->|"call"| SetPedInCarDirect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillVehicleWithPeds` | `CVehicle` | `0x7b57c4` |
| `AddPedInCar` | `CPopulation` | `0x6d008c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` | `0x31b1cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0268` | CPopulation::AddPedInCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5908` | CVehicle::FillVehicleWithPeds | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | DATA | Yes | Yes |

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

