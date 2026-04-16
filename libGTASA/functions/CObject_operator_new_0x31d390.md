# Function: `operator_new`

> **Qualified Name:** `CObject::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d390` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d390` .. `0x31d39f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d390
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x63c0c0 | CObject
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CObject::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d39c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x63c0c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d39c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d390 | — |
| stmt_0 | StmtNode | call | 0x31d39c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x63c0c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d39c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d39c | (register, 0x4000, 8) = (ram, 0x63c0c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x63c0c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d39c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d390\n0x31d39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d390 | 0x31d39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d390\n0x31d39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d390 | 0x31d39f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63c0c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    GiveObjectToPedToHold_caller["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller --> operator_new
    MakeSureSlotInObjectPoolIsEmpty_caller["MakeSureSlotInObjectPoolIsEmpty"]
    MakeSureSlotInObjectPoolIsEmpty_caller --> operator_new
    Update_caller["Update"]
    Update_caller --> operator_new
    Init_caller["Init"]
    Init_caller --> operator_new
    CreateCutsceneObject_caller["CreateCutsceneObject"]
    CreateCutsceneObject_caller --> operator_new
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> operator_new
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> operator_new
    CreateHookObjectForRope_caller["CreateHookObjectForRope"]
    CreateHookObjectForRope_caller --> operator_new
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> operator_new
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> operator_new
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> operator_new
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> operator_new
    CreateBeachToy_caller["CreateBeachToy"]
    CreateBeachToy_caller --> operator_new
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> operator_new
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> operator_new
    AddObject_caller["AddObject"]
    AddObject_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveObjectToPedToHold` | `CPed` | `0x69ee30` |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x5f24ac` |
| `Update` | `CEscalator` | `0x7caab4` |
| `Init` | `WaterCreature_c` | `0x7b70e0` |
| `CreateCutsceneObject` | `CCutsceneMgr` | `0x64fa50` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `CreateHookObjectForRope` | `CRope` | `0x5f9ba8` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `CreateBeachToy` | `CWaterLevel` | `0x7c0640` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CObject` | `0x63c0c0` | `0x31d39c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee40c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eea34` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2524` | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9bf0` | CRope::CreateHookObjectForRope | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dda8` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fa14` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fb08` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69eef4` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccce8` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d86c0` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8778` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d87f8` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772bf0` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778098` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e81c` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b71bc` | WaterCreature_c::Init | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0790` | CWaterLevel::CreateBeachToy | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cac34` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cacc8` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feb48` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7febbc` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7febd4` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fec08` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CObject::operator_new | CObject | DATA | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
