# Function: `Interior_c`

> **Qualified Name:** `Interior_c::Interior_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bf70` |
| **Signature** | `void Interior_c(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bf70` .. `0x32bf7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bf70
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Interior_c(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Interior_c @ 0x62add4 | Interior_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall Interior_c::Interior_c(Interior_c *this)

{
  Interior_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bf7c` | **CALL** | `` | `(ram, 0x62add4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bf7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bf70 | — |
| stmt_0 | StmtNode | call | 0x32bf7c | 0 |
| expr_1 | ExprNode | None (ram, 0x62add4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bf7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bf7c | (ram, 0x62add4, 8)((register, 0x4000, 8)) |  | (ram, 0x62add4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bf7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf70\n0x32bf7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bf70 | 0x32bf7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf70\n0x32bf7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bf70 | 0x32bf7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62add4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Interior_c["Interior_c"]
    InteriorManager_c_caller["InteriorManager_c"]
    InteriorManager_c_caller --> Interior_c
    Interior_c_callee["Interior_c"]
    Interior_c -->|"call"| Interior_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InteriorManager_c` | `InteriorManager_c` | `0x634cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Interior_c` | `Interior_c` | `0x62add4` | `0x32bf7c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x634d00` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d08` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d14` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d20` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d2c` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d38` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d44` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d50` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | Interior_c::Interior_c | Interior_c | DATA | Yes | Yes |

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

