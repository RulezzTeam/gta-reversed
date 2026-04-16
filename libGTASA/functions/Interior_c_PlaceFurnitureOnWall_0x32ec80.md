# Function: `PlaceFurnitureOnWall`

> **Qualified Name:** `Interior_c::PlaceFurnitureOnWall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec80` |
| **Signature** | `CEntity * PlaceFurnitureOnWall(Interior_c * this, int32 interior, int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 pos, int32 offset, int32 * retWallId, int32 * retPos, int32 * x, int32 * y, int32 * w, int32 * d)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec80` .. `0x32ec8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec80
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: CEntity * PlaceFurnitureOnWall(Interior_c * this, int32 interior, int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 pos, int32 offset, int32 * retWallId, int32 * retPos, int32 * x, int32 * y, int32 * w, int32 * d)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceFurnitureOnWall @ 0x62d810 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: Interior_c * | Interior_c
 * TYPE: int32 * | int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall
Interior_c::PlaceFurnitureOnWall
          (Interior_c *this,int32 interior,int32 subGroup,int32 type,float z,int32 heightInfo,
          int32 wallId,int32 pos,int32 offset,int32 *retWallId,int32 *retPos,int32 *x,int32 *y,
          int32 *w,int32 *d)

{
  CEntity *pCVar1;
  
  pCVar1 = PlaceFurnitureOnWall
                     (this,interior,subGroup,type,z,heightInfo,wallId,pos,offset,retWallId,retPos,x,
                      y,w,d);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62d810, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ec8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| subGroup | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| interior | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| z | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| wallId | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| heightInfo | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| offset | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| retPos | (stack, 0x8, 8) | ? | — | 11 | 11 | 0 |
| retWallId | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |
| y | (stack, 0x18, 8) | ? | — | 11 | 11 | 0 |
| x | (stack, 0x10, 8) | ? | — | 11 | 11 | 0 |
| d | (stack, 0x28, 8) | ? | — | 11 | 11 | 0 |
| w | (stack, 0x20, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subGroup | typedef int32 sdword | 1 |
| interior | typedef int32 sdword | 1 |
| z | float | 1 |
| this | Interior_c * | 1 |
| type | typedef int32 sdword | 1 |
| wallId | typedef int32 sdword | 1 |
| heightInfo | typedef int32 sdword | 1 |
| offset | typedef int32 sdword | 1 |
| pos | typedef int32 sdword | 1 |
| retPos | int32 * | 1 |
| retWallId | int32 * | 1 |
| y | int32 * | 1 |
| x | int32 * | 1 |
| d | int32 * | 1 |
| w | int32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | Interior_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 16 | Edges: 17

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ec80 | — |
| stmt_0 | StmtNode | call | 0x32ec8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x62d810, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ec8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec8c | (register, 0x4000, 8) = (ram, 0x62d810, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 8), (stack, 0x8, 8), (stack, 0x10, 8), (stack, 0x18, 8), (stack, 0x20, 8), (stack, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x62d810, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ec8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | retWallId | int32 * | parameter | 0 | 0 | 0 |
| 8 | retPos | int32 * | parameter | 0 | 0 | 0 |
| 16 | x | int32 * | parameter | 0 | 0 | 0 |
| 24 | y | int32 * | parameter | 0 | 0 | 0 |
| 32 | w | int32 * | parameter | 0 | 0 | 0 |
| 40 | d | int32 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec80\n0x32ec8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec80 | 0x32ec8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec80\n0x32ec8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec80 | 0x32ec8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | subGroup | typedef int32 sdword |
| parameter | interior | typedef int32 sdword |
| parameter | z | float |
| parameter | this | Interior_c * |
| parameter | type | typedef int32 sdword |
| parameter | wallId | typedef int32 sdword |
| parameter | heightInfo | typedef int32 sdword |
| parameter | offset | typedef int32 sdword |
| parameter | pos | typedef int32 sdword |
| parameter | retPos | int32 * |
| parameter | retWallId | int32 * |
| parameter | y | int32 * |
| parameter | x | int32 * |
| parameter | d | int32 * |
| parameter | w | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62d810, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceFurnitureOnWall["PlaceFurnitureOnWall"]
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> PlaceFurnitureOnWall
    Kitchen_FurnishEdges_caller["Kitchen_FurnishEdges"]
    Kitchen_FurnishEdges_caller --> PlaceFurnitureOnWall
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> PlaceFurnitureOnWall
    PlaceFurnitureOnWall_callee["PlaceFurnitureOnWall"]
    PlaceFurnitureOnWall -->|"call"| PlaceFurnitureOnWall_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x62d810` | `0x32ec8c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62ed70` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62edb0` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eec4` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62efdc` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f010` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f080` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f0f4` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f144` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f21c` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63229c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63230c` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632340` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632374` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632b78` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632bc8` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632c00` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632c34` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632c90` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632cf0` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632dfc` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632eb8` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632eec` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632f20` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | Interior_c::PlaceFurnitureOnWall | Interior_c | DATA | Yes | Yes |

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

