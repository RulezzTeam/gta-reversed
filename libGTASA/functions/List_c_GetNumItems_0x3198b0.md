# Function: `GetNumItems`

> **Qualified Name:** `List_c::GetNumItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3198b0` |
| **Signature** | `int32 GetNumItems(List_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3198b0` .. `0x3198bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3198b0
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 GetNumItems(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x53d894 | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: List_c * | List_c
 */

int32 __thiscall List_c::GetNumItems(List_c *this)

{
  int32 iVar1;
  
  iVar1 = GetNumItems(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3198bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x53d894, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3198bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3198bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3198b0 | — |
| stmt_0 | StmtNode | call | 0x3198bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x53d894, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3198bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3198bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3198bc | (register, 0x4000, 4) = (ram, 0x53d894, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x53d894, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3198bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3198bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3198b0\n0x3198bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3198b0 | 0x3198bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3198b0\n0x3198bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3198b0 | 0x3198bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d894, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumItems["GetNumItems"]
    Update_caller["Update"]
    Update_caller --> GetNumItems
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> GetNumItems
    GetRandomId_caller["GetRandomId"]
    GetRandomId_caller --> GetNumItems
    GetNumBoneNodesLeft_caller["GetNumBoneNodesLeft"]
    GetNumBoneNodesLeft_caller --> GetNumItems
    Render_caller["Render"]
    Render_caller --> GetNumItems
    FreeUpParticle_caller["FreeUpParticle"]
    FreeUpParticle_caller --> GetNumItems
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> GetNumItems
    Update_caller["Update"]
    Update_caller --> GetNumItems
    GetFurniture_caller["GetFurniture"]
    GetFurniture_caller --> GetNumItems
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> GetNumItems
    GetNumItems_callee["GetNumItems"]
    GetNumItems -->|"call"| GetNumItems_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxEmitterBP_c` | `0x537198` |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `GetRandomId` | `FurnitureSubGroup_c` | `0x62a8dc` |
| `GetNumBoneNodesLeft` | `BoneNodeManager_c` | `0x6d2474` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `FreeUpParticle` | `FxManager_c` | `0x53e8c8` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `GetFurniture` | `FurnitureSubGroup_c` | `0x62a7a8` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x53d894` | `0x3198bc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62a828` | FurnitureSubGroup_c::GetFurniture | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5371c4` | FxEmitterBP_c::Update | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537600` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537638` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53842c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538440` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e8dc` | FxManager_c::FreeUpParticle | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a934` | FurnitureSubGroup_c::GetRandomId | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d03c` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dcc8` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8104` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8334` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8344` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2478` | BoneNodeManager_c::GetNumBoneNodesLeft | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | List_c::GetNumItems | List_c | DATA | Yes | Yes |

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

