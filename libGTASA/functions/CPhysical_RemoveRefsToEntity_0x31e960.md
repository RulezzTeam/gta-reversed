# Function: `RemoveRefsToEntity`

> **Qualified Name:** `CPhysical::RemoveRefsToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e960` |
| **Signature** | `void RemoveRefsToEntity(CPhysical * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e960` .. `0x31e96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e960
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void RemoveRefsToEntity(CPhysical * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRefsToEntity @ 0x5e9c78 | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CPhysical::RemoveRefsToEntity(CPhysical *this,CEntity *pEntity)

{
  RemoveRefsToEntity(this,pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e96c` | **CALL** | `` | `(ram, 0x5e9c78, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e960 | — |
| stmt_0 | StmtNode | call | 0x31e96c | 0 |
| expr_1 | ExprNode | None (ram, 0x5e9c78, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e96c | (ram, 0x5e9c78, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5e9c78, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e960\n0x31e96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e960 | 0x31e96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e960\n0x31e96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e960 | 0x31e96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e9c78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRefsToEntity["RemoveRefsToEntity"]
    RemoveReferencesToDeletedObject_caller["RemoveReferencesToDeletedObject"]
    RemoveReferencesToDeletedObject_caller --> RemoveRefsToEntity
    RemoveRefsToEntity_callee["RemoveRefsToEntity"]
    RemoveRefsToEntity -->|"call"| RemoveRefsToEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveReferencesToDeletedObject` | `CWorld` | `0x60f594` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRefsToEntity` | `CPhysical` | `0x5e9c78` | `0x31e96c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f60c` | CWorld::RemoveReferencesToDeletedObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f68c` | CWorld::RemoveReferencesToDeletedObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f70c` | CWorld::RemoveReferencesToDeletedObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPhysical::RemoveRefsToEntity | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
