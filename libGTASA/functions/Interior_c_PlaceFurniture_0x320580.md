# Function: `PlaceFurniture`

> **Qualified Name:** `Interior_c::PlaceFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320580` |
| **Signature** | `CEntity * PlaceFurniture(Interior_c * this, Furniture_c * pFurn, int32 x, int32 y, float z, int32 heightInfo, int32 dir, int32 * w, int32 * d, bool8 force)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320580` .. `0x32058f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320580
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: CEntity * PlaceFurniture(Interior_c * this, Furniture_c * pFurn, int32 x, int32 y, float z, int32 heightInfo, int32 dir, int32 * w, int32 * d, bool8 force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceFurniture @ 0x62cfdc | Interior_c
 * TYPE: int32 * | int32
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall
Interior_c::PlaceFurniture
          (Interior_c *this,Furniture_c *pFurn,int32 x,int32 y,float z,int32 heightInfo,int32 dir,
          int32 *w,int32 *d,bool8 force)

{
  CEntity *pCVar1;
  
  pCVar1 = PlaceFurniture(this,pFurn,x,y,z,heightInfo,dir,w,d,force);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32058c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32058c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| d | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| w | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| force | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pFurn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| heightInfo | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| d | int32 * | 1 |
| w | int32 * | 1 |
| force | typedef bool8 uchar | 1 |
| this | Interior_c * | 1 |
| x | typedef int32 sdword | 1 |
| pFurn | Furniture_c * | 1 |
| z | float | 1 |
| y | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| heightInfo | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | Interior_c * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320580 | — |
| stmt_0 | StmtNode | call | 0x32058c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32058c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32058c | (register, 0x4000, 8) = (ram, 0x62cfdc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32058c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | force | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320580\n0x32058c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320580 | 0x32058c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320580\n0x32058f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320580 | 0x32058f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | d | int32 * |
| parameter | w | int32 * |
| parameter | force | typedef bool8 uchar |
| parameter | this | Interior_c * |
| parameter | x | typedef int32 sdword |
| parameter | pFurn | Furniture_c * |
| parameter | z | float |
| parameter | y | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | heightInfo | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62cfdc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceFurniture["PlaceFurniture"]
    FurnishKitchen_caller["FurnishKitchen"]
    FurnishKitchen_caller --> PlaceFurniture
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> PlaceFurniture
    Kitchen_FurnishEdges_caller["Kitchen_FurnishEdges"]
    Kitchen_FurnishEdges_caller --> PlaceFurniture
    Office_PlaceEdgeFillers_caller["Office_PlaceEdgeFillers"]
    Office_PlaceEdgeFillers_caller --> PlaceFurniture
    Shop_Place3PieceUnit_caller["Shop_Place3PieceUnit"]
    Shop_Place3PieceUnit_caller --> PlaceFurniture
    Shop_PlaceCounter_caller["Shop_PlaceCounter"]
    Shop_PlaceCounter_caller --> PlaceFurniture
    Office_PlaceDesk_caller["Office_PlaceDesk"]
    Office_PlaceDesk_caller --> PlaceFurniture
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> PlaceFurniture
    PlaceFurniture_callee["PlaceFurniture"]
    PlaceFurniture -->|"call"| PlaceFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishKitchen` | `Interior_c` | `0x631de0` |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` |
| `Shop_Place3PieceUnit` | `Interior_c` | `0x636668` |
| `Shop_PlaceCounter` | `Interior_c` | `0x63698c` |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` | `0x32058c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62f714` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631ff8` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6320a0` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6320d0` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632210` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63225c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63241c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63247c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632524` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633254` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635a50` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635758` | Interior_c::Office_PlaceDesk | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635804` | Interior_c::Office_PlaceDesk | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63678c` | Interior_c::Shop_Place3PieceUnit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6367d4` | Interior_c::Shop_Place3PieceUnit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636828` | Interior_c::Shop_Place3PieceUnit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636864` | Interior_c::Shop_Place3PieceUnit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636a4c` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636aa4` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636ae0` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636b38` | Interior_c::Shop_PlaceCounter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | Interior_c::PlaceFurniture | Interior_c | DATA | Yes | Yes |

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

