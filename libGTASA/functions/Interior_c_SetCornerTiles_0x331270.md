# Function: `SetCornerTiles`

> **Qualified Name:** `Interior_c::SetCornerTiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331270` |
| **Signature** | `void SetCornerTiles(Interior_c * this, int32 wallId, int32 size, int32 status, bool8 force)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331270` .. `0x33127f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331270
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void SetCornerTiles(Interior_c * this, int32 wallId, int32 size, int32 status, bool8 force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCornerTiles @ 0x62dfd8 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
Interior_c::SetCornerTiles(Interior_c *this,int32 wallId,int32 size,int32 status,bool8 force)

{
  SetCornerTiles(this,wallId,size,status,force);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33127c` | **CALL** | `` | `(ram, 0x62dfd8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33127c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| wallId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| force | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| status | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |
| wallId | typedef int32 sdword | 1 |
| force | typedef bool8 uchar | 1 |
| status | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331270 | — |
| stmt_0 | StmtNode | call | 0x33127c | 0 |
| expr_1 | ExprNode | None (ram, 0x62dfd8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33127c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33127c | (ram, 0x62dfd8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1)) |  | (ram, 0x62dfd8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33127c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331270\n0x33127c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331270 | 0x33127c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331270\n0x33127f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331270 | 0x33127f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |
| parameter | this | Interior_c * |
| parameter | wallId | typedef int32 sdword |
| parameter | force | typedef bool8 uchar |
| parameter | status | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62dfd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCornerTiles["SetCornerTiles"]
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> SetCornerTiles
    SetCornerTiles_callee["SetCornerTiles"]
    SetCornerTiles -->|"call"| SetCornerTiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishLounge` | `Interior_c` | `0x63288c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCornerTiles` | `Interior_c` | `0x62dfd8` | `0x33127c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x632998` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632ad4` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632aec` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632b04` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632b1c` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632d28` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632d48` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632d68` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632d8c` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632da4` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632dbc` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | Interior_c::SetCornerTiles | Interior_c | DATA | Yes | Yes |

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

