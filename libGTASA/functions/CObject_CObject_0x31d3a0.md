# Function: `CObject`

> **Qualified Name:** `CObject::CObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d3a0` |
| **Signature** | `void CObject(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d3a0` .. `0x31d3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d3a0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void CObject(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CObject @ 0x63b828 | CObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CObject::CObject(CObject *this)

{
  CObject(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d3ac` | **CALL** | `` | `(ram, 0x63b828, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d3ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d3a0 | — |
| stmt_0 | StmtNode | call | 0x31d3ac | 0 |
| expr_1 | ExprNode | None (ram, 0x63b828, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d3ac | (ram, 0x63b828, 8)((register, 0x4000, 8)) |  | (ram, 0x63b828, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d3ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d3a0\n0x31d3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d3a0 | 0x31d3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d3a0\n0x31d3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d3a0 | 0x31d3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63b828, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CObject["CObject"]
    CProjectile_caller["CProjectile"]
    CProjectile_caller --> CObject
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> CObject
    CCutsceneObject_caller["CCutsceneObject"]
    CCutsceneObject_caller --> CObject
    CObject_callee["CObject"]
    CObject -->|"call"| CObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CProjectile` | `CProjectile` | `0x64093c` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `CCutsceneObject` | `CCutsceneObject` | `0x650b34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CObject` | `CObject` | `0x63b828` | `0x31d3ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b448` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640950` | CProjectile::CProjectile | CProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650b44` | CCutsceneObject::CCutsceneObject | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CObject::CObject | CObject | DATA | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
