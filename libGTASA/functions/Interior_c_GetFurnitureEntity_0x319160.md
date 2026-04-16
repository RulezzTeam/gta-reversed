# Function: `GetFurnitureEntity`

> **Qualified Name:** `Interior_c::GetFurnitureEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319160` |
| **Signature** | `FurnitureEntity_c * GetFurnitureEntity(Interior_c * this, CEntity * pEntity)` |
| **Return Type** | `FurnitureEntity_c *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319160` .. `0x31916f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319160
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: FurnitureEntity_c * GetFurnitureEntity(Interior_c * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurnitureEntity @ 0x62c704 | Interior_c
 * TYPE: FurnitureEntity_c * | FurnitureEntity_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

FurnitureEntity_c * __thiscall Interior_c::GetFurnitureEntity(Interior_c *this,CEntity *pEntity)

{
  FurnitureEntity_c *pFVar1;
  
  pFVar1 = GetFurnitureEntity(this,pEntity);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31916c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62c704, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31916c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar1 | FurnitureEntity_c * | (register, 0x4000, 8) |
| this | Interior_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319160 | — |
| stmt_0 | StmtNode | call | 0x31916c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x62c704, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31916c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31916c | (register, 0x4000, 8) = (ram, 0x62c704, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x62c704, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31916c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319160\n0x31916c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319160 | 0x31916c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319160\n0x31916f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319160 | 0x31916f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62c704, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFurnitureEntity["GetFurnitureEntity"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> GetFurnitureEntity
    GetFurnitureEntity_callee["GetFurnitureEntity"]
    GetFurnitureEntity -->|"call"| GetFurnitureEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundingBox` | `InteriorManager_c` | `0x634250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurnitureEntity` | `Interior_c` | `0x62c704` | `0x31916c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x634280` | InteriorManager_c::GetBoundingBox | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63429c` | InteriorManager_c::GetBoundingBox | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6342b8` | InteriorManager_c::GetBoundingBox | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6342d4` | InteriorManager_c::GetBoundingBox | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6342f0` | InteriorManager_c::GetBoundingBox | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63430c` | InteriorManager_c::GetBoundingBox | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634328` | InteriorManager_c::GetBoundingBox | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634344` | InteriorManager_c::GetBoundingBox | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | Interior_c::GetFurnitureEntity | Interior_c | DATA | Yes | Yes |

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

