# Function: `ComputeDoorFlag`

> **Qualified Name:** `CCarEnterExit::ComputeDoorFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3288a0` |
| **Signature** | `int ComputeDoorFlag(CVehicle * vehicle, int iDoor, bool bSettingFlags)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3288a0` .. `0x3288af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3288a0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputeDoorFlag(CVehicle * vehicle, int iDoor, bool bSettingFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeDoorFlag @ 0x71887c | CCarEnterExit
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CCarEnterExit::ComputeDoorFlag(CVehicle *vehicle,int iDoor,bool bSettingFlags)

{
  int iVar1;
  
  iVar1 = ComputeDoorFlag(vehicle,iDoor,bSettingFlags);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3288ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x71887c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3288ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3288ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| iDoor | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bSettingFlags | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
| vehicle | CVehicle * | 1 |
| bSettingFlags | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3288a0 | — |
| stmt_0 | StmtNode | call | 0x3288ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x71887c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3288ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3288ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3288ac | (register, 0x4000, 4) = (ram, 0x71887c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x71887c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3288ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3288ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288a0\n0x3288ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3288a0 | 0x3288ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288a0\n0x3288af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3288a0 | 0x3288af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |
| parameter | bSettingFlags | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71887c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeDoorFlag["ComputeDoorFlag"]
    PrepareVehicleForPedExit_caller["PrepareVehicleForPedExit"]
    PrepareVehicleForPedExit_caller --> ComputeDoorFlag
    SetVehicleFlags_caller["SetVehicleFlags"]
    SetVehicleFlags_caller --> ComputeDoorFlag
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputeDoorFlag
    ComputeDoorFlag_callee["ComputeDoorFlag"]
    ComputeDoorFlag -->|"call"| ComputeDoorFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PrepareVehicleForPedExit` | `CTaskComplexLeaveCar` | `0x703884` |
| `SetVehicleFlags` | `CTaskComplexEnterCar` | `0x6ffa04` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeDoorFlag` | `CCarEnterExit` | `0x71887c` | `0x3288ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffa28` | CTaskComplexEnterCar::SetVehicleFlags | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffa68` | CTaskComplexEnterCar::SetVehicleFlags | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7038b0` | CTaskComplexLeaveCar::PrepareVehicleForPedExit | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713968` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCarEnterExit::ComputeDoorFlag | CCarEnterExit | DATA | Yes | Yes |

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

