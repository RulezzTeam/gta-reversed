# Function: `IsVisible`

> **Qualified Name:** `CEntity::IsVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b8c0` |
| **Signature** | `bool IsVisible(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b8c0` .. `0x32b8cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b8c0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool IsVisible(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisible @ 0x5cd2b0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

bool __thiscall CEntity::IsVisible(CEntity *this)

{
  bool bVar1;
  
  bVar1 = IsVisible(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b8cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5cd2b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b8cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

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
| block_0 | BlockNode | B0 | 0x32b8c0 | — |
| stmt_0 | StmtNode | call | 0x32b8cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5cd2b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b8cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b8cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b8cc | (register, 0x4000, 1) = (ram, 0x5cd2b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5cd2b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b8cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b8cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b8c0\n0x32b8cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b8c0 | 0x32b8cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b8c0\n0x32b8cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b8c0 | 0x32b8cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cd2b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVisible["IsVisible"]
    TryToFreeUpTempObjects_caller["TryToFreeUpTempObjects"]
    TryToFreeUpTempObjects_caller --> IsVisible
    ScanSectorList_ListModelsVisible_caller["ScanSectorList_ListModelsVisible"]
    ScanSectorList_ListModelsVisible_caller --> IsVisible
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVisible
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> IsVisible
    DeleteRwObjectsNotInFrustumInSectorList_caller["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsNotInFrustumInSectorList_caller --> IsVisible
    ManageObject_caller["ManageObject"]
    ManageObject_caller --> IsVisible
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVisible
    SetupBigBuildingVisibility_caller["SetupBigBuildingVisibility"]
    SetupBigBuildingVisibility_caller --> IsVisible
    DoBoatSplashes_caller["DoBoatSplashes"]
    DoBoatSplashes_caller --> IsVisible
    Create_caller["Create"]
    Create_caller --> IsVisible
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVisible
    Create_caller["Create"]
    Create_caller --> IsVisible
    IsVisible_callee["IsVisible"]
    IsVisible -->|"call"| IsVisible_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TryToFreeUpTempObjects` | `CObject` | `0x63c3f8` |
| `ScanSectorList_ListModelsVisible` | `CRenderer` | `0x5f752c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `DeleteRwObjectsNotInFrustumInSectorList` | `CStreaming` | `0x498f7c` |
| `ManageObject` | `CPopulation` | `0x6cd398` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `SetupBigBuildingVisibility` | `CRenderer` | `0x5f6948` |
| `DoBoatSplashes` | `CVehicle` | `0x7ad608` |
| `Create` | `CObject` | `0x63c19c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `Create` | `CObject` | `0x63c4e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisible` | `CEntity` | `0x5cd2b0` | `0x32b8cc` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x499004` | CStreaming::DeleteRwObjectsNotInFrustumInSectorList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6a2c` | CRenderer::SetupBigBuildingVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7670` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c2dc` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c47c` | CObject::TryToFreeUpTempObjects | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c600` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd608` | CPopulation::ManageObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728bc4` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a980` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c86c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c950` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773098` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad680` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CEntity::IsVisible | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
