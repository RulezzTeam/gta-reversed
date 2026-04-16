# Function: `FurnishOffice`

> **Qualified Name:** `Interior_c::FurnishOffice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322a80` |
| **Signature** | `void FurnishOffice(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322a80` .. `0x322a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322a80
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void FurnishOffice(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FurnishOffice @ 0x634eec | Interior_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall Interior_c::FurnishOffice(Interior_c *this)

{
  FurnishOffice(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322a8c` | **CALL** | `` | `(ram, 0x634eec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322a80 | — |
| stmt_0 | StmtNode | call | 0x322a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x634eec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322a8c | (ram, 0x634eec, 8)((register, 0x4000, 8)) |  | (ram, 0x634eec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a80\n0x322a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322a80 | 0x322a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a80\n0x322a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322a80 | 0x322a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x634eec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FurnishOffice["FurnishOffice"]
    Furnish_caller["Furnish"]
    Furnish_caller --> FurnishOffice
    Init_caller["Init"]
    Init_caller --> FurnishOffice
    FurnishOffice_callee["FurnishOffice"]
    FurnishOffice -->|"call"| FurnishOffice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Furnish` | `Interior_c` | `0x62bb88` |
| `Init` | `Interior_c` | `0x62ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FurnishOffice` | `Interior_c` | `0x634eec` | `0x322a8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62af40` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bbb8` | Interior_c::Furnish | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | Interior_c::FurnishOffice | Interior_c | DATA | Yes | Yes |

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

