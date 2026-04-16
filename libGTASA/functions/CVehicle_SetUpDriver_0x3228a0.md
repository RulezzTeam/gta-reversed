# Function: `SetUpDriver`

> **Qualified Name:** `CVehicle::SetUpDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3228a0` |
| **Signature** | `CPed * SetUpDriver(CVehicle * this, Int32 CarRating, bool bMustBeMale, bool bCriminal)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3228a0` .. `0x3228af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3228a0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CPed * SetUpDriver(CVehicle * this, Int32 CarRating, bool bMustBeMale, bool bCriminal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpDriver @ 0x7a8578 | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * __thiscall
CVehicle::SetUpDriver(CVehicle *this,Int32 CarRating,bool bMustBeMale,bool bCriminal)

{
  CPed *pCVar1;
  
  pCVar1 = SetUpDriver(this,CarRating,bMustBeMale,bCriminal);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3228ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7a8578, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3228ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMustBeMale | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| CarRating | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bCriminal | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMustBeMale | bool | 1 |
| CarRating | typedef Int32 sdword | 1 |
| bCriminal | bool | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this | CVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3228a0 | — |
| stmt_0 | StmtNode | call | 0x3228ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7a8578, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3228ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3228ac | (register, 0x4000, 8) = (ram, 0x7a8578, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x4000, 8) | (ram, 0x7a8578, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3228ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228a0\n0x3228ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3228a0 | 0x3228ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228a0\n0x3228af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3228a0 | 0x3228af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMustBeMale | bool |
| parameter | CarRating | typedef Int32 sdword |
| parameter | bCriminal | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a8578, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetUpDriver["SetUpDriver"]
    AddFiretruckOccupants_caller["AddFiretruckOccupants"]
    AddFiretruckOccupants_caller --> SetUpDriver
    GenerateHeli_caller["GenerateHeli"]
    GenerateHeli_caller --> SetUpDriver
    SetUpDriverAndPassengersForVehicle_caller["SetUpDriverAndPassengersForVehicle"]
    SetUpDriverAndPassengersForVehicle_caller --> SetUpDriver
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> SetUpDriver
    AddAmbulanceOccupants_caller["AddAmbulanceOccupants"]
    AddAmbulanceOccupants_caller --> SetUpDriver
    SetUpDriver_callee["SetUpDriver"]
    SetUpDriver -->|"call"| SetUpDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddFiretruckOccupants` | `CCarAI` | `0x4aa444` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `AddAmbulanceOccupants` | `CCarAI` | `0x4aa31c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpDriver` | `CVehicle` | `0x7a8578` | `0x3228ac` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa088` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa1ac` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa340` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa468` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af8fc` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795d40` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa190` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9fb4` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa064` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVehicle::SetUpDriver | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
