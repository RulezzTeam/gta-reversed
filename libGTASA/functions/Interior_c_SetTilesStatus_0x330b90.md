# Function: `SetTilesStatus`

> **Qualified Name:** `Interior_c::SetTilesStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330b90` |
| **Signature** | `void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32 w, int32 d, int32 status, bool8 force)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330b90` .. `0x330b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330b90
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32 w, int32 d, int32 status, bool8 force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTilesStatus @ 0x62d724 | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
Interior_c::SetTilesStatus
          (Interior_c *this,int32 x,int32 y,int32 w,int32 d,int32 status,bool8 force)

{
  SetTilesStatus(this,x,y,w,d,status,force);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330b9c` | **CALL** | `` | `(ram, 0x62d724, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x330b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| force | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| status | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| y | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| d | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| w | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| force | typedef bool8 uchar | 1 |
| status | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |
| d | typedef int32 sdword | 1 |
| w | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330b90 | — |
| stmt_0 | StmtNode | call | 0x330b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x62d724, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330b9c | (ram, 0x62d724, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 1)) |  | (ram, 0x62d724, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x330b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b90\n0x330b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330b90 | 0x330b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b90\n0x330b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330b90 | 0x330b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | force | typedef bool8 uchar |
| parameter | status | typedef int32 sdword |
| parameter | this | Interior_c * |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | d | typedef int32 sdword |
| parameter | w | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62d724, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTilesStatus["SetTilesStatus"]
    Shop_FurnishAisles_caller["Shop_FurnishAisles"]
    Shop_FurnishAisles_caller --> SetTilesStatus
    FurnishOffice_caller["FurnishOffice"]
    FurnishOffice_caller --> SetTilesStatus
    Kitchen_FurnishEdges_caller["Kitchen_FurnishEdges"]
    Kitchen_FurnishEdges_caller --> SetTilesStatus
    Shop_PlaceCounter_caller["Shop_PlaceCounter"]
    Shop_PlaceCounter_caller --> SetTilesStatus
    Office_PlaceDesk_caller["Office_PlaceDesk"]
    Office_PlaceDesk_caller --> SetTilesStatus
    Shop_FurnishEdges_caller["Shop_FurnishEdges"]
    Shop_FurnishEdges_caller --> SetTilesStatus
    Office_FurnishEdges_caller["Office_FurnishEdges"]
    Office_FurnishEdges_caller --> SetTilesStatus
    FurnishShop_caller["FurnishShop"]
    FurnishShop_caller --> SetTilesStatus
    FurnishKitchen_caller["FurnishKitchen"]
    FurnishKitchen_caller --> SetTilesStatus
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> SetTilesStatus
    Office_PlaceDeskQuad_caller["Office_PlaceDeskQuad"]
    Office_PlaceDeskQuad_caller --> SetTilesStatus
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> SetTilesStatus
    Shop_PlaceFixedUnits_caller["Shop_PlaceFixedUnits"]
    Shop_PlaceFixedUnits_caller --> SetTilesStatus
    SetTilesStatus_callee["SetTilesStatus"]
    SetTilesStatus -->|"call"| SetTilesStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shop_FurnishAisles` | `Interior_c` | `0x636314` |
| `FurnishOffice` | `Interior_c` | `0x634eec` |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` |
| `Shop_PlaceCounter` | `Interior_c` | `0x63698c` |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` |
| `Shop_FurnishEdges` | `Interior_c` | `0x635e2c` |
| `Office_FurnishEdges` | `Interior_c` | `0x6350d0` |
| `FurnishShop` | `Interior_c` | `0x635c44` |
| `FurnishKitchen` | `Interior_c` | `0x631de0` |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `Office_PlaceDeskQuad` | `Interior_c` | `0x635b20` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |
| `Shop_PlaceFixedUnits` | `Interior_c` | `0x635d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTilesStatus` | `Interior_c` | `0x62d724` | `0x330b9c` | No | No |  |

## Reference Graph

**Incoming:** 53 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62ed34` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ee8c` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62efa8` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f3c8` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f478` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f528` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f5d8` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f688` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631e1c` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631e60` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631e80` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631eb8` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631ed8` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632198` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6321c0` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6328d8` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632900` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632928` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6329dc` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6329fc` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632a34` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632a54` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633060` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633118` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6331c8` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634f24` | Interior_c::FurnishOffice | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634f4c` | Interior_c::FurnishOffice | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634f74` | Interior_c::FurnishOffice | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634fa0` | Interior_c::FurnishOffice | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635134` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635154` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635194` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6351b4` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635260` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635bc8` | Interior_c::Office_PlaceDeskQuad | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635be8` | Interior_c::Office_PlaceDeskQuad | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635c08` | Interior_c::Office_PlaceDeskQuad | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635c28` | Interior_c::Office_PlaceDeskQuad | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635880` | Interior_c::Office_PlaceDesk | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635ca0` | Interior_c::FurnishShop | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635cc8` | Interior_c::FurnishShop | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635cf0` | Interior_c::FurnishShop | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635d1c` | Interior_c::FurnishShop | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635d80` | Interior_c::Shop_PlaceFixedUnits | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6360c0` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636244` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636264` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6362a4` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6362c4` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636a70` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636b04` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636310` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636594` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | Interior_c::SetTilesStatus | Interior_c | DATA | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

