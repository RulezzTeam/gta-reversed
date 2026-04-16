# Function: `IsPtInside`

> **Qualified Name:** `Interior_c::IsPtInside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322290` |
| **Signature** | `bool8 IsPtInside(Interior_c * this, RwV3d * pos, float widthBias, float depthBias, float heightBias)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322290` .. `0x32229f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322290
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 IsPtInside(Interior_c * this, RwV3d * pos, float widthBias, float depthBias, float heightBias)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPtInside @ 0x62cdec | Interior_c
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall
Interior_c::IsPtInside(Interior_c *this,RwV3d *pos,float widthBias,float depthBias,float heightBias)

{
  bool8 bVar1;
  
  bVar1 = IsPtInside(this,pos,widthBias,depthBias,heightBias);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32229c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x62cdec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32229c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32229c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| widthBias | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| heightBias | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| depthBias | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| widthBias | float | 1 |
| pos | RwV3d * | 1 |
| heightBias | float | 1 |
| depthBias | float | 1 |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322290 | — |
| stmt_0 | StmtNode | call | 0x32229c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x62cdec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32229c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32229c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32229c | (register, 0x4000, 1) = (ram, 0x62cdec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x4000, 1) | (ram, 0x62cdec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32229c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32229c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322290\n0x32229c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322290 | 0x32229c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322290\n0x32229f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322290 | 0x32229f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | widthBias | float |
| parameter | pos | RwV3d * |
| parameter | heightBias | float |
| parameter | depthBias | float |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62cdec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPtInside["IsPtInside"]
    FindClosestInteriorInfo_caller["FindClosestInteriorInfo"]
    FindClosestInteriorInfo_caller --> IsPtInside
    GetVectorsInterior_caller["GetVectorsInterior"]
    GetVectorsInterior_caller --> IsPtInside
    GetPedsInterior_caller["GetPedsInterior"]
    GetPedsInterior_caller --> IsPtInside
    IsPtInside_callee["IsPtInside"]
    IsPtInside -->|"call"| IsPtInside_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindClosestInteriorInfo` | `InteriorGroup_c` | `0x630f30` |
| `GetVectorsInterior` | `InteriorManager_c` | `0x634834` |
| `GetPedsInterior` | `InteriorManager_c` | `0x634624` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPtInside` | `Interior_c` | `0x62cdec` | `0x32229c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x630fa4` | InteriorGroup_c::FindClosestInteriorInfo | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6346a8` | InteriorManager_c::GetPedsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6346dc` | InteriorManager_c::GetPedsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634710` | InteriorManager_c::GetPedsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634744` | InteriorManager_c::GetPedsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634778` | InteriorManager_c::GetPedsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6347ac` | InteriorManager_c::GetPedsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6347e0` | InteriorManager_c::GetPedsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634810` | InteriorManager_c::GetPedsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63486c` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634894` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6348bc` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6348e4` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63490c` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634934` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63495c` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634984` | InteriorManager_c::GetVectorsInterior | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | Interior_c::IsPtInside | Interior_c | DATA | Yes | Yes |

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

