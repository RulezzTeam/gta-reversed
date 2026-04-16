# Function: `CanBeDeleted`

> **Qualified Name:** `CVehicle::CanBeDeleted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ccb0` |
| **Signature** | `Bool8 CanBeDeleted(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ccb0` .. `0x32ccbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ccb0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 CanBeDeleted(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x7a67f8 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Bool8 __thiscall CVehicle::CanBeDeleted(CVehicle *this)

{
  Bool8 BVar1;
  
  BVar1 = CanBeDeleted(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ccbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a67f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ccbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ccbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ccb0 | — |
| stmt_0 | StmtNode | call | 0x32ccbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7a67f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ccbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ccbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ccbc | (register, 0x4000, 1) = (ram, 0x7a67f8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7a67f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ccbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ccbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ccb0\n0x32ccbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ccb0 | 0x32ccbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ccb0\n0x32ccbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ccb0 | 0x32ccbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a67f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeDeleted["CanBeDeleted"]
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> CanBeDeleted
    RemoveCarsIfThePoolGetsFull_caller["RemoveCarsIfThePoolGetsFull"]
    RemoveCarsIfThePoolGetsFull_caller --> CanBeDeleted
    ClearSpaceForRoadBlockObject_caller["ClearSpaceForRoadBlockObject"]
    ClearSpaceForRoadBlockObject_caller --> CanBeDeleted
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> CanBeDeleted
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> CanBeDeleted
    ClearCarsFromArea_caller["ClearCarsFromArea"]
    ClearCarsFromArea_caller --> CanBeDeleted
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> CanBeDeleted
    RemoveCarsBlockingDoorNotInside_caller["RemoveCarsBlockingDoorNotInside"]
    RemoveCarsBlockingDoorNotInside_caller --> CanBeDeleted
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> CanBeDeleted
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> CanBeDeleted
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> CanBeDeleted
    CanBeDeleted_callee["CanBeDeleted"]
    CanBeDeleted -->|"call"| CanBeDeleted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `RemoveCarsIfThePoolGetsFull` | `CCarCtrl` | `0x4b0920` |
| `ClearSpaceForRoadBlockObject` | `CRoadBlocks` | `0x4ef280` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ClearCarsFromArea` | `CWorld` | `0x611348` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `RemoveCarsBlockingDoorNotInside` | `CGarage` | `0x4d8298` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CVehicle` | `0x7a67f8` | `0x32ccbc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b045c` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0560` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0a7c` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8390` | CGarage::RemoveCarsBlockingDoorNotInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef310` | CRoadBlocks::ClearSpaceForRoadBlockObject | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519d90` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61104c` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61144c` | CWorld::ClearCarsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e75c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4facbc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5121d8` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509690` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicle::CanBeDeleted | CVehicle | DATA | Yes | Yes |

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
