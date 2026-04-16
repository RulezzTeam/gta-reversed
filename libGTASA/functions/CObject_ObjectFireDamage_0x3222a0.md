# Function: `ObjectFireDamage`

> **Qualified Name:** `CObject::ObjectFireDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3222a0` |
| **Signature** | `void ObjectFireDamage(CObject * this, float Amount, CEntity * pEntityResponsible)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3222a0` .. `0x3222af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3222a0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ObjectFireDamage(CObject * this, float Amount, CEntity * pEntityResponsible)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObjectFireDamage @ 0x63ec34 | CObject
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CObject::ObjectFireDamage(CObject *this,float Amount,CEntity *pEntityResponsible)

{
  ObjectFireDamage(this,Amount,pEntityResponsible);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3222ac` | **CALL** | `` | `(ram, 0x63ec34, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3222ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntityResponsible | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Amount | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityResponsible | CEntity * | 1 |
| Amount | float | 1 |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3222a0 | — |
| stmt_0 | StmtNode | call | 0x3222ac | 0 |
| expr_1 | ExprNode | None (ram, 0x63ec34, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3222ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3222ac | (ram, 0x63ec34, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8)) |  | (ram, 0x63ec34, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3222ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3222a0\n0x3222ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3222a0 | 0x3222ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3222a0\n0x3222af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3222a0 | 0x3222af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityResponsible | CEntity * |
| parameter | Amount | float |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63ec34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObjectFireDamage["ObjectFireDamage"]
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> ObjectFireDamage
    ObjectFireDamage_callee["ObjectFireDamage"]
    ObjectFireDamage -->|"call"| ObjectFireDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFire` | `CFire` | `0x5d3ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObjectFireDamage` | `CObject` | `0x63ec34` | `0x3222ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d4020` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CObject::ObjectFireDamage | CObject | DATA | Yes | Yes |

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
