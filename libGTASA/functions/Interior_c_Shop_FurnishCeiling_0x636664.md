# Function: `Shop_FurnishCeiling`

> **Qualified Name:** `Interior_c::Shop_FurnishCeiling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x636664` |
| **Signature** | `void Shop_FurnishCeiling(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x636664` .. `0x636667` |

## Function Metadata

**Comment:**

InteriorShop.cpp:549
DWARF DIE: b6e3c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Shop_FurnishCeiling(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x636664
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Shop_FurnishCeiling(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:549
   DWARF DIE: b6e3c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Shop_FurnishCeiling(Interior_c * this) */

void __thiscall Interior_c::Shop_FurnishCeiling(Interior_c *this)

{
                    /* Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 bottom@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: int32 right@[???]
                       Unresolved local var: int32 top@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x636664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x636664 | — |
| stmt_0 | StmtNode | return | 0x636664 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x636664 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x636664\n0x636664"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x636664 | 0x636664 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x636664\n0x636667"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x636664 | 0x636667 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shop_FurnishCeiling["Shop_FurnishCeiling"]
    Shop_FurnishCeiling_caller["Shop_FurnishCeiling"]
    Shop_FurnishCeiling_caller --> Shop_FurnishCeiling
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shop_FurnishCeiling` | `Interior_c` | `0x326da0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944780` | — | — | DATA | No | Yes |
| `0x326dac` | Interior_c::Shop_FurnishCeiling | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a920` | — | — | INDIRECTION | No | Yes |
| `0x8d8ea8` | — | — | DATA | No | Yes |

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

