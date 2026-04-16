# Function: `RemoveItem`

> **Qualified Name:** `List_c::RemoveItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322060` |
| **Signature** | `int32 RemoveItem(List_c * this, ListItem_c * item)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322060` .. `0x32206f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322060
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 RemoveItem(List_c * this, ListItem_c * item)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x53d804 | List_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: List_c * | List_c
 */

int32 __thiscall List_c::RemoveItem(List_c *this,ListItem_c *item)

{
  int32 iVar1;
  
  iVar1 = RemoveItem(this,item);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32206c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x53d804, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32206c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32206c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x322060 | — |
| stmt_0 | StmtNode | call | 0x32206c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x53d804, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32206c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32206c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32206c | (register, 0x4000, 4) = (ram, 0x53d804, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x53d804, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32206c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32206c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322060\n0x32206c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322060 | 0x32206c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322060\n0x32206f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322060 | 0x32206f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | item | ListItem_c * |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d804, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveItem["RemoveItem"]
    Exit_caller["Exit"]
    Exit_caller --> RemoveItem
    Update_caller["Update"]
    Update_caller --> RemoveItem
    Exit_caller["Exit"]
    Exit_caller --> RemoveItem
    Unfurnish_caller["Unfurnish"]
    Unfurnish_caller --> RemoveItem
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> RemoveItem
    Update_caller["Update"]
    Update_caller --> RemoveItem
    DestroyFxSystem_caller["DestroyFxSystem"]
    DestroyFxSystem_caller --> RemoveItem
    Exit_caller["Exit"]
    Exit_caller --> RemoveItem
    Exit_caller["Exit"]
    Exit_caller --> RemoveItem
    Exit_caller["Exit"]
    Exit_caller --> RemoveItem
    TryToFreeUpWaterCreatures_caller["TryToFreeUpWaterCreatures"]
    TryToFreeUpWaterCreatures_caller --> RemoveItem
    DestroyEntityFx_caller["DestroyEntityFx"]
    DestroyEntityFx_caller --> RemoveItem
    RemoveIKChain_caller["RemoveIKChain"]
    RemoveIKChain_caller --> RemoveItem
    FreePrtFromPrim_caller["FreePrtFromPrim"]
    FreePrtFromPrim_caller --> RemoveItem
    ProcessTriangleRemoved_caller["ProcessTriangleRemoved"]
    ProcessTriangleRemoved_caller --> RemoveItem
    ExitEntitySystems_caller["ExitEntitySystems"]
    ExitEntitySystems_caller --> RemoveItem
    Update_caller["Update"]
    Update_caller --> RemoveItem
    RemoveItem_callee["RemoveItem"]
    RemoveItem -->|"call"| RemoveItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `ProcSurfaceInfo_c` | `0x63f838` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `Exit` | `ProcObjectMan_c` | `0x6406ac` |
| `Unfurnish` | `Interior_c` | `0x62c5fc` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `Update` | `FxEmitterBP_c` | `0x537198` |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` |
| `Exit` | `WaterCreature_c` | `0x7b7470` |
| `Exit` | `Fx_c` | `0x533d70` |
| `Exit` | `WaterCreatureManager_c` | `0x7b7fec` |
| `TryToFreeUpWaterCreatures` | `WaterCreatureManager_c` | `0x7b85b0` |
| `DestroyEntityFx` | `Fx_c` | `0x536bd0` |
| `RemoveIKChain` | `IKChainManager_c` | `0x6d355c` |
| `FreePrtFromPrim` | `FxEmitterBP_c` | `0x538cd8` |
| `ProcessTriangleRemoved` | `ProcObjectMan_c` | `0x640808` |
| `ExitEntitySystems` | `Fx_c` | `0x533df4` |
| `Update` | `InteriorManager_c` | `0x63392c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x53d804` | `0x32206c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533da8` | Fx_c::Exit | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e24` | Fx_c::ExitEntitySystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536c14` | Fx_c::DestroyEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53723c` | FxEmitterBP_c::Update | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538d08` | FxEmitterBP_c::FreePrtFromPrim | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e10c` | FxManager_c::DestroyFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e140` | FxManager_c::DestroyFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c6d8` | Interior_c::Unfurnish | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dec8` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633a48` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f870` | ProcSurfaceInfo_c::Exit | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640704` | ProcObjectMan_c::Exit | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6408b4` | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35c8` | IKChainManager_c::RemoveIKChain | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7494` | WaterCreature_c::Exit | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8038` | WaterCreatureManager_c::Exit | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8418` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8624` | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | List_c::RemoveItem | List_c | DATA | Yes | Yes |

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

