# Function: `IsVisible`

> **Qualified Name:** `Interior_c::IsVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b540` |
| **Signature** | `bool8 IsVisible(Interior_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b540` .. `0x32b54f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b540
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 IsVisible(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisible @ 0x62ceb8 | Interior_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall Interior_c::IsVisible(Interior_c *this)

{
  bool8 bVar1;
  
  bVar1 = IsVisible(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b54c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x62ceb8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b54c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b54c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b540 | — |
| stmt_0 | StmtNode | call | 0x32b54c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x62ceb8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b54c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b54c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b54c | (register, 0x4000, 1) = (ram, 0x62ceb8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x62ceb8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b54c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b54c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b540\n0x32b54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b540 | 0x32b54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b540\n0x32b54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b540 | 0x32b54f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62ceb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVisible["IsVisible"]
    Update_caller["Update"]
    Update_caller --> IsVisible
    CalcIsVisible_caller["CalcIsVisible"]
    CalcIsVisible_caller --> IsVisible
    IsVisible_callee["IsVisible"]
    IsVisible -->|"call"| IsVisible_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `CalcIsVisible` | `InteriorGroup_c` | `0x62fbf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisible` | `Interior_c` | `0x62ceb8` | `0x32b54c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62fa54` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fc28` | InteriorGroup_c::CalcIsVisible | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | Interior_c::IsVisible | Interior_c | DATA | Yes | Yes |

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

