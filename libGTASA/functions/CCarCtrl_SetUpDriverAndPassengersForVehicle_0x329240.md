# Function: `SetUpDriverAndPassengersForVehicle`

> **Qualified Name:** `CCarCtrl::SetUpDriverAndPassengersForVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329240` |
| **Signature** | `void SetUpDriverAndPassengersForVehicle(CVehicle * pNewVehicle, Int32 CarRating, Int32 MinPassengers, bool bMustBeMale, bool bCriminal, Int32 MaxPassengers)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329240` .. `0x32924f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329240
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SetUpDriverAndPassengersForVehicle(CVehicle * pNewVehicle, Int32 CarRating, Int32 MinPassengers, bool bMustBeMale, bool bCriminal, Int32 MaxPassengers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpDriverAndPassengersForVehicle @ 0x4af8b8 | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarCtrl::SetUpDriverAndPassengersForVehicle
               (CVehicle *pNewVehicle,Int32 CarRating,Int32 MinPassengers,bool bMustBeMale,
               bool bCriminal,Int32 MaxPassengers)

{
  SetUpDriverAndPassengersForVehicle
            (pNewVehicle,CarRating,MinPassengers,bMustBeMale,bCriminal,MaxPassengers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32924c` | **CALL** | `` | `(ram, 0x4af8b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32924c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNewVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MinPassengers | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| CarRating | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bCriminal | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bMustBeMale | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| MaxPassengers | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNewVehicle | CVehicle * | 1 |
| MinPassengers | typedef Int32 sdword | 1 |
| CarRating | typedef Int32 sdword | 1 |
| bCriminal | bool | 1 |
| bMustBeMale | bool | 1 |
| MaxPassengers | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329240 | — |
| stmt_0 | StmtNode | call | 0x32924c | 0 |
| expr_1 | ExprNode | None (ram, 0x4af8b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32924c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32924c | (ram, 0x4af8b8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 4)) |  | (ram, 0x4af8b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32924c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329240\n0x32924c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329240 | 0x32924c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329240\n0x32924f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329240 | 0x32924f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNewVehicle | CVehicle * |
| parameter | MinPassengers | typedef Int32 sdword |
| parameter | CarRating | typedef Int32 sdword |
| parameter | bCriminal | bool |
| parameter | bMustBeMale | bool |
| parameter | MaxPassengers | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4af8b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpDriverAndPassengersForVehicle["SetUpDriverAndPassengersForVehicle"]
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> SetUpDriverAndPassengersForVehicle
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> SetUpDriverAndPassengersForVehicle
    SetUpDriverAndPassengersForVehicle_callee["SetUpDriverAndPassengersForVehicle"]
    SetUpDriverAndPassengersForVehicle -->|"call"| SetUpDriverAndPassengersForVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` | `0x32924c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d2c90` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78faac` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

