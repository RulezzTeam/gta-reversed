# Function: `AddPedInCar`

> **Qualified Name:** `CPopulation::AddPedInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d820` |
| **Signature** | `CPed * AddPedInCar(CVehicle * pVehicle, bool bDriver, Int32 CarRating, int32 seat_num, bool bMustBeMale, bool bCriminal)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d820` .. `0x31d82f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d820
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: CPed * AddPedInCar(CVehicle * pVehicle, bool bDriver, Int32 CarRating, int32 seat_num, bool bMustBeMale, bool bCriminal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPedInCar @ 0x6d008c | CPopulation
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * CPopulation::AddPedInCar
                 (CVehicle *pVehicle,bool bDriver,Int32 CarRating,int32 seat_num,bool bMustBeMale,
                 bool bCriminal)

{
  CPed *pCVar1;
  
  pCVar1 = AddPedInCar(pVehicle,bDriver,CarRating,seat_num,bMustBeMale,bCriminal);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d82c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d008c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31d82c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CarRating | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| bDriver | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bMustBeMale | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| seat_num | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bCriminal | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| CarRating | typedef Int32 sdword | 1 |
| bDriver | bool | 1 |
| bMustBeMale | bool | 1 |
| seat_num | typedef int32 sdword | 1 |
| bCriminal | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVehicle | CVehicle * | (register, 0x4000, 8) |
| pCVar1 | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d820 | — |
| stmt_0 | StmtNode | call | 0x31d82c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d008c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d82c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d82c | (register, 0x4000, 8) = (ram, 0x6d008c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 1)) | (register, 0x4000, 8) | (ram, 0x6d008c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31d82c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d820\n0x31d82c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d820 | 0x31d82c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d820\n0x31d82f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d820 | 0x31d82f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | CarRating | typedef Int32 sdword |
| parameter | bDriver | bool |
| parameter | bMustBeMale | bool |
| parameter | seat_num | typedef int32 sdword |
| parameter | bCriminal | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d008c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddPedInCar["AddPedInCar"]
    RemoveRandomPassenger_caller["RemoveRandomPassenger"]
    RemoveRandomPassenger_caller --> AddPedInCar
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> AddPedInCar
    SetUpDriver_caller["SetUpDriver"]
    SetUpDriver_caller --> AddPedInCar
    SetupPassenger_caller["SetupPassenger"]
    SetupPassenger_caller --> AddPedInCar
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> AddPedInCar
    AddPedInCar_callee["AddPedInCar"]
    AddPedInCar -->|"call"| AddPedInCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` |
| `SetUpDriver` | `CVehicle` | `0x7a8578` |
| `SetupPassenger` | `CVehicle` | `0x7a85d4` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPedInCar` | `CPopulation` | `0x6d008c` | `0x31d82c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a21a8` | CTrain::RemoveRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3348` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a85b8` | CVehicle::SetUpDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8634` | CVehicle::SetupPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f2d0` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f314` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPopulation::AddPedInCar | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

