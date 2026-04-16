# Function: `AddInteriorInfo`

> **Qualified Name:** `Interior_c::AddInteriorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b720` |
| **Signature** | `bool8 AddInteriorInfo(Interior_c * this, int32 type, float tileX, float tileY, int32 dir, CEntity * pNoCollisionEntity)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b720` .. `0x31b72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b720
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 AddInteriorInfo(Interior_c * this, int32 type, float tileX, float tileY, int32 dir, CEntity * pNoCollisionEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddInteriorInfo @ 0x62eb3c | Interior_c
 * TYPE: CEntity * | CEntity
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall
Interior_c::AddInteriorInfo
          (Interior_c *this,int32 type,float tileX,float tileY,int32 dir,CEntity *pNoCollisionEntity
          )

{
  bool8 bVar1;
  
  bVar1 = AddInteriorInfo(this,type,tileX,tileY,dir,pNoCollisionEntity);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b72c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x62eb3c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31b72c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b72c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNoCollisionEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| tileX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| tileY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNoCollisionEntity | CEntity * | 1 |
| this | Interior_c * | 1 |
| tileX | float | 1 |
| type | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| tileY | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b720 | — |
| stmt_0 | StmtNode | call | 0x31b72c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x62eb3c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b72c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b72c | (register, 0x4000, 1) = (ram, 0x62eb3c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x62eb3c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31b72c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b72c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b720\n0x31b72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b720 | 0x31b72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b720\n0x31b72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b720 | 0x31b72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNoCollisionEntity | CEntity * |
| parameter | this | Interior_c * |
| parameter | tileX | float |
| parameter | type | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | tileY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62eb3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddInteriorInfo["AddInteriorInfo"]
    Shop_FurnishAisles_caller["Shop_FurnishAisles"]
    Shop_FurnishAisles_caller --> AddInteriorInfo
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> AddInteriorInfo
    Kitchen_FurnishEdges_caller["Kitchen_FurnishEdges"]
    Kitchen_FurnishEdges_caller --> AddInteriorInfo
    Office_PlaceEdgeFillers_caller["Office_PlaceEdgeFillers"]
    Office_PlaceEdgeFillers_caller --> AddInteriorInfo
    Office_PlaceDesk_caller["Office_PlaceDesk"]
    Office_PlaceDesk_caller --> AddInteriorInfo
    Shop_AddShelfInfo_caller["Shop_AddShelfInfo"]
    Shop_AddShelfInfo_caller --> AddInteriorInfo
    Lounge_AddSofaInfo_caller["Lounge_AddSofaInfo"]
    Lounge_AddSofaInfo_caller --> AddInteriorInfo
    Lounge_AddChairInfo_caller["Lounge_AddChairInfo"]
    Lounge_AddChairInfo_caller --> AddInteriorInfo
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> AddInteriorInfo
    Lounge_AddTV_caller["Lounge_AddTV"]
    Lounge_AddTV_caller --> AddInteriorInfo
    Shop_PlaceFixedUnits_caller["Shop_PlaceFixedUnits"]
    Shop_PlaceFixedUnits_caller --> AddInteriorInfo
    Shop_FurnishEdges_caller["Shop_FurnishEdges"]
    Shop_FurnishEdges_caller --> AddInteriorInfo
    AddInteriorInfo_callee["AddInteriorInfo"]
    AddInteriorInfo -->|"call"| AddInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shop_FurnishAisles` | `Interior_c` | `0x636314` |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` |
| `Shop_AddShelfInfo` | `Interior_c` | `0x636bd0` |
| `Lounge_AddSofaInfo` | `Interior_c` | `0x6335f8` |
| `Lounge_AddChairInfo` | `Interior_c` | `0x63377c` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |
| `Lounge_AddTV` | `Interior_c` | `0x6333e4` |
| `Shop_PlaceFixedUnits` | `Interior_c` | `0x635d40` |
| `Shop_FurnishEdges` | `Interior_c` | `0x635e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddInteriorInfo` | `Interior_c` | `0x62eb3c` | `0x31b72c` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62ee6c` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ef88` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6322d8` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6332c0` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6332f4` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633374` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6333a8` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635a20` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635b10` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63585c` | Interior_c::Office_PlaceDesk | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635e00` | Interior_c::Shop_PlaceFixedUnits | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636074` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636154` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6361d8` | Interior_c::Shop_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636c4c` | Interior_c::Shop_AddShelfInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635e28` | Interior_c::Shop_PlaceFixedUnits | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636548` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633670` | Interior_c::Lounge_AddSofaInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6336bc` | Interior_c::Lounge_AddSofaInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6336fc` | Interior_c::Lounge_AddSofaInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633748` | Interior_c::Lounge_AddSofaInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633454` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633484` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6334d4` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633528` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633778` | Interior_c::Lounge_AddSofaInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6337c8` | Interior_c::Lounge_AddChairInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6337e4` | Interior_c::Lounge_AddChairInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6337fc` | Interior_c::Lounge_AddChairInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633820` | Interior_c::Lounge_AddChairInfo | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | Interior_c::AddInteriorInfo | Interior_c | DATA | Yes | Yes |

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

