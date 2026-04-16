# Function: `GetNumEmptyTiles`

> **Qualified Name:** `Interior_c::GetNumEmptyTiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b410` |
| **Signature** | `int32 GetNumEmptyTiles(Interior_c * this, int32 x, int32 y, int32 dir, int32 size)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b410` .. `0x32b41f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b410
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 GetNumEmptyTiles(Interior_c * this, int32 x, int32 y, int32 dir, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumEmptyTiles @ 0x62e570 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 __thiscall Interior_c::GetNumEmptyTiles(Interior_c *this,int32 x,int32 y,int32 dir,int32 size)

{
  int32 iVar1;
  
  iVar1 = GetNumEmptyTiles(this,x,y,dir,size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b41c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x62e570, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32b41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32b41c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 25 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |
| size | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b410 | — |
| stmt_0 | StmtNode | call | 0x32b41c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x62e570, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b41c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b41c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b41c | (register, 0x4000, 4) = (ram, 0x62e570, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x62e570, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32b41c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32b41c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b410\n0x32b41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b410 | 0x32b41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b410\n0x32b41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b410 | 0x32b41f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | size | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62e570, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumEmptyTiles["GetNumEmptyTiles"]
    Shop_PlaceEdgeUnits_caller["Shop_PlaceEdgeUnits"]
    Shop_PlaceEdgeUnits_caller --> GetNumEmptyTiles
    Office_PlaceEdgeFillers_caller["Office_PlaceEdgeFillers"]
    Office_PlaceEdgeFillers_caller --> GetNumEmptyTiles
    Office_PlaceEdgeDesks_caller["Office_PlaceEdgeDesks"]
    Office_PlaceEdgeDesks_caller --> GetNumEmptyTiles
    GetNumEmptyTiles_callee["GetNumEmptyTiles"]
    GetNumEmptyTiles -->|"call"| GetNumEmptyTiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shop_PlaceEdgeUnits` | `Interior_c` | `0x63688c` |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` |
| `Office_PlaceEdgeDesks` | `Interior_c` | `0x635504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumEmptyTiles` | `Interior_c` | `0x62e570` | `0x32b41c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x635568` | Interior_c::Office_PlaceEdgeDesks | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635908` | Interior_c::Office_PlaceEdgeFillers | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6368d4` | Interior_c::Shop_PlaceEdgeUnits | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | Interior_c::GetNumEmptyTiles | Interior_c | DATA | Yes | Yes |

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

