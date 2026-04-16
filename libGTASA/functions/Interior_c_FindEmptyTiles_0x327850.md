# Function: `FindEmptyTiles`

> **Qualified Name:** `Interior_c::FindEmptyTiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327850` |
| **Signature** | `bool8 FindEmptyTiles(Interior_c * this, int32 w, int32 h, int32 * x, int32 * y)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327850` .. `0x32785f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327850
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 FindEmptyTiles(Interior_c * this, int32 w, int32 h, int32 * x, int32 * y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindEmptyTiles @ 0x62e840 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int32 * | int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall Interior_c::FindEmptyTiles(Interior_c *this,int32 w,int32 h,int32 *x,int32 *y)

{
  bool8 bVar1;
  
  bVar1 = FindEmptyTiles(this,w,h,x,y);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32785c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x62e840, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32785c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32785c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| h | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| w | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| y | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| h | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |
| w | typedef int32 sdword | 1 |
| y | int32 * | 1 |
| x | int32 * | 1 |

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
| block_0 | BlockNode | B0 | 0x327850 | — |
| stmt_0 | StmtNode | call | 0x32785c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x62e840, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32785c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32785c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32785c | (register, 0x4000, 1) = (ram, 0x62e840, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x62e840, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32785c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32785c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327850\n0x32785c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327850 | 0x32785c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327850\n0x32785f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327850 | 0x32785f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | h | typedef int32 sdword |
| parameter | this | Interior_c * |
| parameter | w | typedef int32 sdword |
| parameter | y | int32 * |
| parameter | x | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62e840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindEmptyTiles["FindEmptyTiles"]
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> FindEmptyTiles
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> FindEmptyTiles
    FindEmptyTiles_callee["FindEmptyTiles"]
    FindEmptyTiles -->|"call"| FindEmptyTiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindEmptyTiles` | `Interior_c` | `0x62e840` | `0x32785c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62f350` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f400` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f4b0` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f560` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f610` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632fe8` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6330a0` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633150` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | Interior_c::FindEmptyTiles | Interior_c | DATA | Yes | Yes |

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

