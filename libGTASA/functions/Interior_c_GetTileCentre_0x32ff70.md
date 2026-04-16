# Function: `GetTileCentre`

> **Qualified Name:** `Interior_c::GetTileCentre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ff70` |
| **Signature** | `void GetTileCentre(Interior_c * this, float x, float y, RwV3d * centre)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ff70` .. `0x32ff7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ff70
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void GetTileCentre(Interior_c * this, float x, float y, RwV3d * centre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTileCentre @ 0x62cd4c | Interior_c
 * TYPE: float | float
 * TYPE: Interior_c * | Interior_c
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall Interior_c::GetTileCentre(Interior_c *this,float x,float y,RwV3d *centre)

{
  GetTileCentre(this,x,y,centre);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ff7c` | **CALL** | `` | `(ram, 0x62cd4c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32ff7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| centre | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| this | Interior_c * | 1 |
| centre | RwV3d * | 1 |
| y | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ff70 | — |
| stmt_0 | StmtNode | call | 0x32ff7c | 0 |
| expr_1 | ExprNode | None (ram, 0x62cd4c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ff7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ff7c | (ram, 0x62cd4c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8)) |  | (ram, 0x62cd4c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32ff7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff70\n0x32ff7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ff70 | 0x32ff7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff70\n0x32ff7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ff70 | 0x32ff7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | this | Interior_c * |
| parameter | centre | RwV3d * |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62cd4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetTileCentre["GetTileCentre"]
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> GetTileCentre
    GetTileCentre_callee["GetTileCentre"]
    GetTileCentre -->|"call"| GetTileCentre_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTileCentre` | `Interior_c` | `0x62cd4c` | `0x32ff7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63185c` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | Interior_c::GetTileCentre | Interior_c | DATA | Yes | Yes |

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

