# Function: `RemoveHead`

> **Qualified Name:** `List_c::RemoveHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fa60` |
| **Signature** | `ListItem_c * RemoveHead(List_c * this)` |
| **Return Type** | `ListItem_c *` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fa60` .. `0x31fa6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fa60
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: ListItem_c * RemoveHead(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveHead @ 0x53d840 | List_c
 * TYPE: List_c * | List_c
 * TYPE: ListItem_c * | ListItem_c
 */

ListItem_c * __thiscall List_c::RemoveHead(List_c *this)

{
  ListItem_c *pLVar1;
  
  pLVar1 = RemoveHead(this);
  return pLVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fa6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53d840, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fa6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | List_c * | (register, 0x4000, 8) |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fa60 | — |
| stmt_0 | StmtNode | call | 0x31fa6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53d840, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fa6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fa6c | (register, 0x4000, 8) = (ram, 0x53d840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x53d840, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fa6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa60\n0x31fa6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fa60 | 0x31fa6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa60\n0x31fa6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fa60 | 0x31fa6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveHead["RemoveHead"]
    AddIKChain_caller["AddIKChain"]
    AddIKChain_caller --> RemoveHead
    GetBoneNode_caller["GetBoneNode"]
    GetBoneNode_caller --> RemoveHead
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> RemoveHead
    Update_caller["Update"]
    Update_caller --> RemoveHead
    GetEntityFromPool_caller["GetEntityFromPool"]
    GetEntityFromPool_caller --> RemoveHead
    GetInteriorFromPool_caller["GetInteriorFromPool"]
    GetInteriorFromPool_caller --> RemoveHead
    GetParticle_caller["GetParticle"]
    GetParticle_caller --> RemoveHead
    AddObject_caller["AddObject"]
    AddObject_caller --> RemoveHead
    Update_caller["Update"]
    Update_caller --> RemoveHead
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> RemoveHead
    RemoveHead_callee["RemoveHead"]
    RemoveHead -->|"call"| RemoveHead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddIKChain` | `IKChainManager_c` | `0x6d3440` |
| `GetBoneNode` | `BoneNodeManager_c` | `0x6d2464` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `GetEntityFromPool` | `ProcObjectMan_c` | `0x63fe80` |
| `GetInteriorFromPool` | `InteriorManager_c` | `0x634220` |
| `GetParticle` | `FxManager_c` | `0x53e898` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `Update` | `InteriorManager_c` | `0x63392c` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveHead` | `List_c` | `0x53d840` | `0x31fa6c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e8b4` | FxManager_c::GetParticle | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d408` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd98` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633b10` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633b64` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f930` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d34b0` | IKChainManager_c::AddIKChain | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8368` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634228` | InteriorManager_c::GetInteriorFromPool | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe88` | ProcObjectMan_c::GetEntityFromPool | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2468` | BoneNodeManager_c::GetBoneNode | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | List_c::RemoveHead | List_c | DATA | Yes | Yes |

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

