# Function: `GetFurniture`

> **Qualified Name:** `FurnitureManager_c::GetFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a5f0` |
| **Signature** | `Furniture_c * GetFurniture(FurnitureManager_c * this, int32 groupId, int32 subGroupId, int16 refId, uint8 rating)` |
| **Return Type** | `Furniture_c *` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a5f0` .. `0x31a5ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a5f0
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: Furniture_c * GetFurniture(FurnitureManager_c * this, int32 groupId, int32 subGroupId, int16 refId, uint8 rating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x62ac58 | FurnitureManager_c
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

Furniture_c * __thiscall
FurnitureManager_c::GetFurniture
          (FurnitureManager_c *this,int32 groupId,int32 subGroupId,int16 refId,uint8 rating)

{
  Furniture_c *pFVar1;
  
  pFVar1 = GetFurniture(this,groupId,subGroupId,refId,rating);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a5fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62ac58, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a5fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| groupId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| refId | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| subGroupId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| rating | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureManager_c * | 1 |
| groupId | typedef int32 sdword | 1 |
| refId | typedef int16 sword | 1 |
| subGroupId | typedef int32 sdword | 1 |
| rating | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar1 | Furniture_c * | (register, 0x4000, 8) |
| this | FurnitureManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a5f0 | — |
| stmt_0 | StmtNode | call | 0x31a5fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x62ac58, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a5fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a5fc | (register, 0x4000, 8) = (ram, 0x62ac58, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 2), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x62ac58, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a5fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a5f0\n0x31a5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a5f0 | 0x31a5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a5f0\n0x31a5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a5f0 | 0x31a5ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureManager_c * |
| parameter | groupId | typedef int32 sdword |
| parameter | refId | typedef int16 sword |
| parameter | subGroupId | typedef int32 sdword |
| parameter | rating | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62ac58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFurniture["GetFurniture"]
    Bedroom_AddTableItem_caller["Bedroom_AddTableItem"]
    Bedroom_AddTableItem_caller --> GetFurniture
    Lounge_AddHifi_caller["Lounge_AddHifi"]
    Lounge_AddHifi_caller --> GetFurniture
    Kitchen_FurnishEdges_caller["Kitchen_FurnishEdges"]
    Kitchen_FurnishEdges_caller --> GetFurniture
    Office_PlaceEdgeFillers_caller["Office_PlaceEdgeFillers"]
    Office_PlaceEdgeFillers_caller --> GetFurniture
    Shop_PlaceCounter_caller["Shop_PlaceCounter"]
    Shop_PlaceCounter_caller --> GetFurniture
    PlaceFurnitureOnWall_caller["PlaceFurnitureOnWall"]
    PlaceFurnitureOnWall_caller --> GetFurniture
    Office_PlaceDesk_caller["Office_PlaceDesk"]
    Office_PlaceDesk_caller --> GetFurniture
    PlaceFurnitureInCorner_caller["PlaceFurnitureInCorner"]
    PlaceFurnitureInCorner_caller --> GetFurniture
    FurnishKitchen_caller["FurnishKitchen"]
    FurnishKitchen_caller --> GetFurniture
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> GetFurniture
    Shop_Place3PieceUnit_caller["Shop_Place3PieceUnit"]
    Shop_Place3PieceUnit_caller --> GetFurniture
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> GetFurniture
    Lounge_AddTV_caller["Lounge_AddTV"]
    Lounge_AddTV_caller --> GetFurniture
    GetFurniture_callee["GetFurniture"]
    GetFurniture -->|"call"| GetFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Bedroom_AddTableItem` | `Interior_c` | `0x62f738` |
| `Lounge_AddHifi` | `Interior_c` | `0x633824` |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` |
| `Shop_PlaceCounter` | `Interior_c` | `0x63698c` |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x62d810` |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` |
| `PlaceFurnitureInCorner` | `Interior_c` | `0x62da70` |
| `FurnishKitchen` | `Interior_c` | `0x631de0` |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `Shop_Place3PieceUnit` | `Interior_c` | `0x636668` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |
| `Lounge_AddTV` | `Interior_c` | `0x6333e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x62ac58` | `0x31a5fc` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62f1bc` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f274` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f378` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f428` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f4d8` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f588` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f638` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f6a8` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631f8c` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632070` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6321e4` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63222c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632394` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63254c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63276c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6327d8` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632830` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632e58` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633010` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6330c8` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633178` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6331e8` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63354c` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6335c0` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635968` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6359f8` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635ae8` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63572c` | Interior_c::Office_PlaceDesk | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6357d8` | Interior_c::Office_PlaceDesk | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6366d0` | Interior_c::Shop_Place3PieceUnit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636714` | Interior_c::Shop_Place3PieceUnit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636734` | Interior_c::Shop_Place3PieceUnit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636758` | Interior_c::Shop_Place3PieceUnit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6369d0` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6369f0` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d858` | Interior_c::PlaceFurnitureOnWall | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dabc` | Interior_c::PlaceFurnitureInCorner | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f790` | Interior_c::Bedroom_AddTableItem | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633884` | Interior_c::Lounge_AddHifi | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FurnitureManager_c::GetFurniture | FurnitureManager_c | DATA | Yes | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

