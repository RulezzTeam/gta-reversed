# Function: `SetupPassenger`

> **Qualified Name:** `CVehicle::SetupPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dc50` |
| **Signature** | `CPed * SetupPassenger(CVehicle * this, int32 seat_num, Int32 CarRating, bool bMustBeMale, bool bCriminal)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dc50` .. `0x32dc5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dc50
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CPed * SetupPassenger(CVehicle * this, int32 seat_num, Int32 CarRating, bool bMustBeMale, bool bCriminal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupPassenger @ 0x7a85d4 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * __thiscall
CVehicle::SetupPassenger
          (CVehicle *this,int32 seat_num,Int32 CarRating,bool bMustBeMale,bool bCriminal)

{
  CPed *pCVar1;
  
  pCVar1 = SetupPassenger(this,seat_num,CarRating,bMustBeMale,bCriminal);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dc5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7a85d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32dc5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| seat_num | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bMustBeMale | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| CarRating | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bCriminal | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| seat_num | typedef int32 sdword | 1 |
| bMustBeMale | bool | 1 |
| CarRating | typedef Int32 sdword | 1 |
| bCriminal | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CVehicle * | (register, 0x4000, 8) |
| pCVar1 | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dc50 | — |
| stmt_0 | StmtNode | call | 0x32dc5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7a85d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32dc5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dc5c | (register, 0x4000, 8) = (ram, 0x7a85d4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x7a85d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32dc5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc50\n0x32dc5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dc50 | 0x32dc5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc50\n0x32dc5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dc50 | 0x32dc5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | seat_num | typedef int32 sdword |
| parameter | bMustBeMale | bool |
| parameter | CarRating | typedef Int32 sdword |
| parameter | bCriminal | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a85d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupPassenger["SetupPassenger"]
    AddFiretruckOccupants_caller["AddFiretruckOccupants"]
    AddFiretruckOccupants_caller --> SetupPassenger
    SetUpDriverAndPassengersForVehicle_caller["SetUpDriverAndPassengersForVehicle"]
    SetUpDriverAndPassengersForVehicle_caller --> SetupPassenger
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> SetupPassenger
    AddAmbulanceOccupants_caller["AddAmbulanceOccupants"]
    AddAmbulanceOccupants_caller --> SetupPassenger
    SetupPassenger_callee["SetupPassenger"]
    SetupPassenger -->|"call"| SetupPassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddFiretruckOccupants` | `CCarAI` | `0x4aa444` |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `AddAmbulanceOccupants` | `CCarAI` | `0x4aa31c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupPassenger` | `CVehicle` | `0x7a85d4` | `0x32dc5c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa0c0` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa1c4` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa1dc` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa35c` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa484` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afa0c` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa210` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicle::SetupPassenger | CVehicle | DATA | Yes | Yes |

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
