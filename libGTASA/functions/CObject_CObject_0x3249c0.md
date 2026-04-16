# Function: `CObject`

> **Qualified Name:** `CObject::CObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3249c0` |
| **Signature** | `void CObject(CObject * this, int32 nModelIndex, bool CreateRWObject)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3249c0` .. `0x3249cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3249c0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void CObject(CObject * this, int32 nModelIndex, bool CreateRWObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CObject @ 0x63bc64 | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CObject::CObject(CObject *this,int32 nModelIndex,bool CreateRWObject)

{
  CObject(this,nModelIndex,CreateRWObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3249cc` | **CALL** | `` | `(ram, 0x63bc64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3249cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| CreateRWObject | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | typedef int32 sdword | 1 |
| CreateRWObject | bool | 1 |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3249c0 | — |
| stmt_0 | StmtNode | call | 0x3249cc | 0 |
| expr_1 | ExprNode | None (ram, 0x63bc64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3249cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3249cc | (ram, 0x63bc64, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x63bc64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3249cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249c0\n0x3249cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3249c0 | 0x3249cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249c0\n0x3249cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3249c0 | 0x3249cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | typedef int32 sdword |
| parameter | CreateRWObject | bool |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63bc64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CObject["CObject"]
    GiveObjectToPedToHold_caller["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller --> CObject
    MakeSureSlotInObjectPoolIsEmpty_caller["MakeSureSlotInObjectPoolIsEmpty"]
    MakeSureSlotInObjectPoolIsEmpty_caller --> CObject
    Update_caller["Update"]
    Update_caller --> CObject
    Init_caller["Init"]
    Init_caller --> CObject
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> CObject
    CreateHookObjectForRope_caller["CreateHookObjectForRope"]
    CreateHookObjectForRope_caller --> CObject
    LoadObjectPool_caller["LoadObjectPool"]
    LoadObjectPool_caller --> CObject
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> CObject
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> CObject
    CreateBeachToy_caller["CreateBeachToy"]
    CreateBeachToy_caller --> CObject
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> CObject
    AddObject_caller["AddObject"]
    AddObject_caller --> CObject
    GiveUsAPickUpObject_caller["GiveUsAPickUpObject"]
    GiveUsAPickUpObject_caller --> CObject
    CObject_callee["CObject"]
    CObject -->|"call"| CObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveObjectToPedToHold` | `CPed` | `0x69ee30` |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x5f24ac` |
| `Update` | `CEscalator` | `0x7caab4` |
| `Init` | `WaterCreature_c` | `0x7b70e0` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `CreateHookObjectForRope` | `CRope` | `0x5f9ba8` |
| `LoadObjectPool` | `CPools` | `0x67a650` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `CreateBeachToy` | `CWaterLevel` | `0x7c0640` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CObject` | `CObject` | `0x63bc64` | `0x3249cc` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e4778` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee424` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eea44` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f253c` | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9c00` | CRope::CreateHookObjectForRope | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ddb8` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fa24` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a79c` | CPools::LoadObjectPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ef04` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccd00` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7780a8` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b71cc` | WaterCreature_c::Init | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c07a0` | CWaterLevel::CreateBeachToy | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cac44` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cacd8` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CObject::CObject | CObject | DATA | Yes | Yes |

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
