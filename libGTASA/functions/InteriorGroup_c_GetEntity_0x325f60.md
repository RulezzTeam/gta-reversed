# Function: `GetEntity`

> **Qualified Name:** `InteriorGroup_c::GetEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325f60` |
| **Signature** | `CEntity * GetEntity(InteriorGroup_c * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325f60` .. `0x325f6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325f60
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: CEntity * GetEntity(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEntity @ 0x631208 | InteriorGroup_c
 * TYPE: CEntity * | CEntity
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall InteriorGroup_c::GetEntity(InteriorGroup_c *this)

{
  CEntity *pCVar1;
  
  pCVar1 = GetEntity(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x631208, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | InteriorGroup_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325f60 | — |
| stmt_0 | StmtNode | call | 0x325f6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x631208, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325f6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325f6c | (register, 0x4000, 8) = (ram, 0x631208, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x631208, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325f6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f60\n0x325f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325f60 | 0x325f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f60\n0x325f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325f60 | 0x325f6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x631208, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEntity["GetEntity"]
    CalcMatrix_caller["CalcMatrix"]
    CalcMatrix_caller --> GetEntity
    Init_caller["Init"]
    Init_caller --> GetEntity
    GetEntity_callee["GetEntity"]
    GetEntity -->|"call"| GetEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcMatrix` | `Interior_c` | `0x62aff4` |
| `Init` | `Interior_c` | `0x62ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEntity` | `InteriorGroup_c` | `0x631208` | `0x325f6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62ae54` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b0a8` | Interior_c::CalcMatrix | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | InteriorGroup_c::GetEntity | InteriorGroup_c | DATA | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

