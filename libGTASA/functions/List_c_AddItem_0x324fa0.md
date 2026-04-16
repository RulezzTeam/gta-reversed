# Function: `AddItem`

> **Qualified Name:** `List_c::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324fa0` |
| **Signature** | `int32 AddItem(List_c * this, ListItem_c * item)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324fa0` .. `0x324faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324fa0
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 AddItem(List_c * this, ListItem_c * item)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x53d7d4 | List_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: List_c * | List_c
 */

int32 __thiscall List_c::AddItem(List_c *this,ListItem_c *item)

{
  int32 iVar1;
  
  iVar1 = AddItem(this,item);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324fac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x53d7d4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x324fac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x324fac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| item | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| item | ListItem_c * | 1 |
| this | List_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324fa0 | — |
| stmt_0 | StmtNode | call | 0x324fac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x53d7d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x324fac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324fac | (register, 0x4000, 4) = (ram, 0x53d7d4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x53d7d4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x324fac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x324fac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324fa0\n0x324fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324fa0 | 0x324fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324fa0\n0x324faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324fa0 | 0x324faf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | item | ListItem_c * |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d7d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> AddItem
    CreateParticle_caller["CreateParticle"]
    CreateParticle_caller --> AddItem
    Exit_caller["Exit"]
    Exit_caller --> AddItem
    AddIKChain_caller["AddIKChain"]
    AddIKChain_caller --> AddItem
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> AddItem
    ReturnInteriorToPool_caller["ReturnInteriorToPool"]
    ReturnInteriorToPool_caller --> AddItem
    AddChild_caller["AddChild"]
    AddChild_caller --> AddItem
    Exit_caller["Exit"]
    Exit_caller --> AddItem
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> AddItem
    Init_caller["Init"]
    Init_caller --> AddItem
    DestroyFxSystem_caller["DestroyFxSystem"]
    DestroyFxSystem_caller --> AddItem
    CreateEntityFx_caller["CreateEntityFx"]
    CreateEntityFx_caller --> AddItem
    Exit_caller["Exit"]
    Exit_caller --> AddItem
    TryToFreeUpWaterCreatures_caller["TryToFreeUpWaterCreatures"]
    TryToFreeUpWaterCreatures_caller --> AddItem
    UnloadFxProject_caller["UnloadFxProject"]
    UnloadFxProject_caller --> AddItem
    Init_caller["Init"]
    Init_caller --> AddItem
    ProcessTriangleRemoved_caller["ProcessTriangleRemoved"]
    ProcessTriangleRemoved_caller --> AddItem
    Update_caller["Update"]
    Update_caller --> AddItem
    ReturnEntityToPool_caller["ReturnEntityToPool"]
    ReturnEntityToPool_caller --> AddItem
    Reset_caller["Reset"]
    Reset_caller --> AddItem
    Init_caller["Init"]
    Init_caller --> AddItem
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> AddItem
    Reset_caller["Reset"]
    Reset_caller --> AddItem
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> AddItem
    Update_caller["Update"]
    Update_caller --> AddItem
    AddSubGroup_caller["AddSubGroup"]
    AddSubGroup_caller --> AddItem
    ReturnBoneNode_caller["ReturnBoneNode"]
    ReturnBoneNode_caller --> AddItem
    Unfurnish_caller["Unfurnish"]
    Unfurnish_caller --> AddItem
    AddFurniture_caller["AddFurniture"]
    AddFurniture_caller --> AddItem
    Exit_caller["Exit"]
    Exit_caller --> AddItem
    Init_caller["Init"]
    Init_caller --> AddItem
    Init_caller["Init"]
    Init_caller --> AddItem
    Init_caller["Init"]
    Init_caller --> AddItem
    Init_caller["Init"]
    Init_caller --> AddItem
    LoadFxSystemBP_caller["LoadFxSystemBP"]
    LoadFxSystemBP_caller --> AddItem
    ReturnParticle_caller["ReturnParticle"]
    ReturnParticle_caller --> AddItem
    RemoveIKChain_caller["RemoveIKChain"]
    RemoveIKChain_caller --> AddItem
    AddObject_caller["AddObject"]
    AddObject_caller --> AddItem
    AddItem_callee["AddItem"]
    AddItem -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x53e5d4` |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |
| `Exit` | `ProcSurfaceInfo_c` | `0x63f838` |
| `AddIKChain` | `IKChainManager_c` | `0x6d3440` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x634ce4` |
| `AddChild` | `BoneNode_c` | `0x6d1b1c` |
| `Exit` | `ProcObjectMan_c` | `0x6406ac` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `Init` | `FxManager_c` | `0x53dc20` |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` |
| `CreateEntityFx` | `Fx_c` | `0x536b4c` |
| `Exit` | `WaterCreatureManager_c` | `0x7b7fec` |
| `TryToFreeUpWaterCreatures` | `WaterCreatureManager_c` | `0x7b85b0` |
| `UnloadFxProject` | `FxManager_c` | `0x53e228` |
| `Init` | `ProcObjectMan_c` | `0x640438` |
| `ProcessTriangleRemoved` | `ProcObjectMan_c` | `0x640808` |
| `Update` | `InteriorManager_c` | `0x63392c` |
| `ReturnEntityToPool` | `ProcObjectMan_c` | `0x63f8c8` |
| `Reset` | `BoneNodeManager_c` | `0x6d2418` |
| `Init` | `WaterCreatureManager_c` | `0x7b7f98` |
| `CreateFxSystem` | `FxManager_c` | `0x53e3a8` |
| `Reset` | `IKChainManager_c` | `0x6d32d4` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `AddSubGroup` | `FurnitureGroup_c` | `0x62aa2c` |
| `ReturnBoneNode` | `BoneNodeManager_c` | `0x6d246c` |
| `Unfurnish` | `Interior_c` | `0x62c5fc` |
| `AddFurniture` | `FurnitureSubGroup_c` | `0x6627e4` |
| `Exit` | `WaterCreature_c` | `0x7b7470` |
| `Init` | `InteriorManager_c` | `0x661d00` |
| `Init` | `IKChainManager_c` | `0x6d31f8` |
| `Init` | `FurnitureManager_c` | `0x661edc` |
| `Init` | `BoneNodeManager_c` | `0x6d23c8` |
| `LoadFxSystemBP` | `FxManager_c` | `0x659890` |
| `ReturnParticle` | `FxManager_c` | `0x53e890` |
| `RemoveIKChain` | `IKChainManager_c` | `0x6d355c` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x53d7d4` | `0x324fac` | No | No |  |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659800` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661dc8` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661de0` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661dfc` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661e18` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661e34` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661e50` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661e6c` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661e88` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f20` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6628cc` | FurnitureSubGroup_c::AddFurniture | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536ba8` | Fx_c::CreateEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5398a4` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dcc4` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dcdc` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e118` | FxManager_c::DestroyFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e2b8` | FxManager_c::UnloadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e2d0` | FxManager_c::UnloadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e418` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e6c0` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62aa7c` | FurnitureGroup_c::AddSubGroup | FurnitureGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c6e4` | Interior_c::Unfurnish | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d48c` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62de2c` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ded8` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633a54` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633b48` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f87c` | ProcSurfaceInfo_c::Exit | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fd2c` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640468` | ProcObjectMan_c::Init | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640710` | ProcObjectMan_c::Exit | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6408c0` | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65990c` | FxManager_c::LoadFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d23ec` | BoneNodeManager_c::Init | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2444` | BoneNodeManager_c::Reset | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d321c` | IKChainManager_c::Init | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3368` | IKChainManager_c::Reset | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3510` | IKChainManager_c::AddIKChain | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3520` | IKChainManager_c::AddIKChain | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b74a4` | WaterCreature_c::Exit | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7fc4` | WaterCreatureManager_c::Init | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8044` | WaterCreatureManager_c::Exit | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8394` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b83a4` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8424` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8630` | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e894` | FxManager_c::ReturnParticle | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634cec` | InteriorManager_c::ReturnInteriorToPool | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f8d0` | ProcObjectMan_c::ReturnEntityToPool | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1b28` | BoneNode_c::AddChild | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2470` | BoneNodeManager_c::ReturnBoneNode | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35e0` | IKChainManager_c::RemoveIKChain | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | List_c::AddItem | List_c | DATA | Yes | Yes |

## Class Context: `List_c`

```mermaid
classDiagram
    class List_c {
        ListItem_c * m_head
        ListItem_c * m_tail
        int32 m_numItems
        GetNumItems()
        RemoveHead()
        RemoveItem()
        ~List_c()
        GetItemOffset()
    }
    note "No inheritance relations found"
```

