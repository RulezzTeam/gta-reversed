# Function: `PlaceObject`

> **Qualified Name:** `Interior_c::PlaceObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3294e0` |
| **Signature** | `CEntity * PlaceObject(Interior_c * this, bool8 isStealable, Furniture_c * pFurn, float x, float y, float z, float rot)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3294e0` .. `0x3294ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3294e0
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: CEntity * PlaceObject(Interior_c * this, bool8 isStealable, Furniture_c * pFurn, float x, float y, float z, float rot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceObject @ 0x62dc48 | Interior_c
 * TYPE: CEntity * | CEntity
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall
Interior_c::PlaceObject
          (Interior_c *this,bool8 isStealable,Furniture_c *pFurn,float x,float y,float z,float rot)

{
  CEntity *pCVar1;
  
  pCVar1 = PlaceObject(this,isStealable,pFurn,x,y,z,rot);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3294ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62dc48, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x3294ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pFurn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| isStealable | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| rot | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFurn | Furniture_c * | 1 |
| this | Interior_c * | 1 |
| isStealable | typedef bool8 uchar | 1 |
| y | float | 1 |
| x | float | 1 |
| rot | float | 1 |
| z | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | Interior_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3294e0 | — |
| stmt_0 | StmtNode | call | 0x3294ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x62dc48, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3294ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3294ec | (register, 0x4000, 8) = (ram, 0x62dc48, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x4000, 8) | (ram, 0x62dc48, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x3294ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294e0\n0x3294ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3294e0 | 0x3294ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294e0\n0x3294ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3294e0 | 0x3294ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFurn | Furniture_c * |
| parameter | this | Interior_c * |
| parameter | isStealable | typedef bool8 uchar |
| parameter | y | float |
| parameter | x | float |
| parameter | rot | float |
| parameter | z | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62dc48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceObject["PlaceObject"]
    Bedroom_AddTableItem_caller["Bedroom_AddTableItem"]
    Bedroom_AddTableItem_caller --> PlaceObject
    Lounge_AddHifi_caller["Lounge_AddHifi"]
    Lounge_AddHifi_caller --> PlaceObject
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> PlaceObject
    Kitchen_FurnishEdges_caller["Kitchen_FurnishEdges"]
    Kitchen_FurnishEdges_caller --> PlaceObject
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> PlaceObject
    Lounge_AddTV_caller["Lounge_AddTV"]
    Lounge_AddTV_caller --> PlaceObject
    PlaceObject_callee["PlaceObject"]
    PlaceObject -->|"call"| PlaceObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Bedroom_AddTableItem` | `Interior_c` | `0x62f738` |
| `Lounge_AddHifi` | `Interior_c` | `0x633824` |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |
| `Lounge_AddTV` | `Interior_c` | `0x6333e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceObject` | `Interior_c` | `0x62dc48` | `0x3294ec` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62f1e8` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f2a0` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f3ac` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f45c` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f50c` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f5bc` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f66c` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6325d4` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632794` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632808` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632860` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632e84` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633044` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6330fc` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6331ac` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633584` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6335f4` | Interior_c::Lounge_AddTV | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f7c8` | Interior_c::Bedroom_AddTableItem | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6338bc` | Interior_c::Lounge_AddHifi | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | Interior_c::PlaceObject | Interior_c | DATA | Yes | Yes |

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

