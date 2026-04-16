# Function: `AddPed`

> **Qualified Name:** `CPopulation::AddPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329540` |
| **Signature** | `CPed * AddPed(ePedType PedType, UInt32 PedOcc, CVector * vecPosition, bool bGiveDefaultTask)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329540` .. `0x32954f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329540
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: CPed * AddPed(ePedType PedType, UInt32 PedOcc, CVector * vecPosition, bool bGiveDefaultTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPed @ 0x6ceb40 | CPopulation
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: ePedType | ePedType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * CPopulation::AddPed(ePedType PedType,UInt32 PedOcc,CVector *vecPosition,bool bGiveDefaultTask
                          )

{
  CPed *pCVar1;
  
  pCVar1 = AddPed(PedType,PedOcc,vecPosition,bGiveDefaultTask);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32954c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ceb40, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32954c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bGiveDefaultTask | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| vecPosition | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| PedOcc | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| PedType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bGiveDefaultTask | bool | 1 |
| vecPosition | CVector * | 1 |
| PedOcc | typedef UInt32 dword | 1 |
| PedType | ePedType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329540 | — |
| stmt_0 | StmtNode | call | 0x32954c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6ceb40, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32954c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32954c | (register, 0x4000, 8) = (ram, 0x6ceb40, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 1)) | (register, 0x4000, 8) | (ram, 0x6ceb40, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32954c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329540\n0x32954c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329540 | 0x32954c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329540\n0x32954f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329540 | 0x32954f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bGiveDefaultTask | bool |
| parameter | vecPosition | CVector * |
| parameter | PedOcc | typedef UInt32 dword |
| parameter | PedType | ePedType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ceb40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddPed["AddPed"]
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> AddPed
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> AddPed
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> AddPed
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> AddPed
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> AddPed
    FillVehicleWithPeds_caller["FillVehicleWithPeds"]
    FillVehicleWithPeds_caller --> AddPed
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> AddPed
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> AddPed
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> AddPed
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> AddPed
    AddPed_callee["AddPed"]
    AddPed -->|"call"| AddPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `FillVehicleWithPeds` | `CVehicle` | `0x7b57c4` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPed` | `CPopulation` | `0x6ceb40` | `0x32954c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63167c` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631880` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631d50` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2f88` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3030` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b37c4` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ed0` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fb30` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7944d0` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b588c` | CVehicle::FillVehicleWithPeds | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dc50` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPopulation::AddPed | CPopulation | DATA | Yes | Yes |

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

