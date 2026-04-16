# Function: `RemovePed`

> **Qualified Name:** `CPopulation::RemovePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321190` |
| **Signature** | `void RemovePed(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321190` .. `0x32119f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321190
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void RemovePed(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePed @ 0x6cdc64 | CPopulation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CPopulation::RemovePed(CPed *pPed)

{
  RemovePed(pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32119c` | **CALL** | `` | `(ram, 0x6cdc64, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32119c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321190 | — |
| stmt_0 | StmtNode | call | 0x32119c | 0 |
| expr_1 | ExprNode | None (ram, 0x6cdc64, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32119c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32119c | (ram, 0x6cdc64, 8)((register, 0x4000, 8)) |  | (ram, 0x6cdc64, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32119c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321190\n0x32119c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321190 | 0x32119c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321190\n0x32119f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321190 | 0x32119f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cdc64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePed["RemovePed"]
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> RemovePed
    RemoveFallenPeds_caller["RemoveFallenPeds"]
    RemoveFallenPeds_caller --> RemovePed
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> RemovePed
    Exit_caller["Exit"]
    Exit_caller --> RemovePed
    RemoveEntityInsteadOfProcessingIt_caller["RemoveEntityInsteadOfProcessingIt"]
    RemoveEntityInsteadOfProcessingIt_caller --> RemovePed
    ClearPedsFromArea_caller["ClearPedsFromArea"]
    ClearPedsFromArea_caller --> RemovePed
    RemovePed_caller["RemovePed"]
    RemovePed_caller --> RemovePed
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> RemovePed
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> RemovePed
    AddNearbyPedAsRandomPassenger_caller["AddNearbyPedAsRandomPassenger"]
    AddNearbyPedAsRandomPassenger_caller --> RemovePed
    ClearCarsFromArea_caller["ClearCarsFromArea"]
    ClearCarsFromArea_caller --> RemovePed
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> RemovePed
    SetupPassenger_caller["SetupPassenger"]
    SetupPassenger_caller --> RemovePed
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> RemovePed
    RemovePed_callee["RemovePed"]
    RemovePed -->|"call"| RemovePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `RemoveFallenPeds` | `CWorld` | `0x60c984` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `Exit` | `InteriorGroup_c` | `0x62f82c` |
| `RemoveEntityInsteadOfProcessingIt` | `CWorld` | `0x60c6bc` |
| `ClearPedsFromArea` | `CWorld` | `0x611568` |
| `RemovePed` | `InteriorGroup_c` | `0x631968` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `ClearCarsFromArea` | `CWorld` | `0x611348` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `SetupPassenger` | `CVehicle` | `0x7a85d4` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePed` | `CPopulation` | `0x6cdc64` | `0x32119c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x519da8` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519de8` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519e80` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cab4` | CWorld::RemoveFallenPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610f2c` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611084` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6110cc` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611468` | CWorld::ClearCarsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6114b8` | CWorld::ClearCarsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61164c` | CWorld::ClearPedsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f960` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631abc` | InteriorGroup_c::RemovePed | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631c94` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3148` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b37fc` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3f08` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a23a0` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a86a8` | CVehicle::SetupPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8728` | CVehicle::SetupPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c6f8` | CWorld::RemoveEntityInsteadOfProcessingIt | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPopulation::RemovePed | CPopulation | DATA | Yes | Yes |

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

