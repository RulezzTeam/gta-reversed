# Function: `AddGotoPt`

> **Qualified Name:** `Interior_c::AddGotoPt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3196d0` |
| **Signature** | `void AddGotoPt(Interior_c * this, int32 tileX, int32 tileY, float offsetX, float offsetY)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3196d0` .. `0x3196df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3196d0
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void AddGotoPt(Interior_c * this, int32 tileX, int32 tileY, float offsetX, float offsetY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddGotoPt @ 0x62e9b0 | Interior_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
Interior_c::AddGotoPt(Interior_c *this,int32 tileX,int32 tileY,float offsetX,float offsetY)

{
  AddGotoPt(this,tileX,tileY,offsetX,offsetY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3196dc` | **CALL** | `` | `(ram, 0x62e9b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3196dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| tileY | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| tileX | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| offsetY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| offsetX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| tileY | typedef int32 sdword | 1 |
| tileX | typedef int32 sdword | 1 |
| offsetY | float | 1 |
| offsetX | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3196d0 | — |
| stmt_0 | StmtNode | call | 0x3196dc | 0 |
| expr_1 | ExprNode | None (ram, 0x62e9b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3196dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3196dc | (ram, 0x62e9b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x62e9b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3196dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3196d0\n0x3196dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3196d0 | 0x3196dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3196d0\n0x3196df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3196d0 | 0x3196df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | tileY | typedef int32 sdword |
| parameter | tileX | typedef int32 sdword |
| parameter | offsetY | float |
| parameter | offsetX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62e9b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddGotoPt["AddGotoPt"]
    Shop_FurnishAisles_caller["Shop_FurnishAisles"]
    Shop_FurnishAisles_caller --> AddGotoPt
    FurnishKitchen_caller["FurnishKitchen"]
    FurnishKitchen_caller --> AddGotoPt
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> AddGotoPt
    Office_FurnishEdges_caller["Office_FurnishEdges"]
    Office_FurnishEdges_caller --> AddGotoPt
    AddGotoPt_callee["AddGotoPt"]
    AddGotoPt -->|"call"| AddGotoPt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shop_FurnishAisles` | `Interior_c` | `0x636314` |
| `FurnishKitchen` | `Interior_c` | `0x631de0` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |
| `Office_FurnishEdges` | `Interior_c` | `0x6350d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddGotoPt` | `Interior_c` | `0x62e9b0` | `0x3196dc` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x631efc` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631f14` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631f2c` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631f44` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632a74` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632a8c` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632aa4` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632abc` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6351dc` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6351f8` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635210` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635228` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636380` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63639c` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6365f4` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636634` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6365ac` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6365c4` | Interior_c::Shop_FurnishAisles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | Interior_c::AddGotoPt | Interior_c | DATA | Yes | Yes |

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

