# Function: `SetIsStatic`

> **Qualified Name:** `CObject::SetIsStatic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b510` |
| **Signature** | `void SetIsStatic(CObject * this, bool bIsStatic)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b510` .. `0x31b51f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b510
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SetIsStatic(CObject * this, bool bIsStatic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIsStatic @ 0x63e8a8 | CObject
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CObject::SetIsStatic(CObject *this,bool bIsStatic)

{
  SetIsStatic(this,bIsStatic);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b51c` | **CALL** | `` | `(ram, 0x63e8a8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31b51c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIsStatic | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIsStatic | bool | 1 |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b510 | — |
| stmt_0 | StmtNode | call | 0x31b51c | 0 |
| expr_1 | ExprNode | None (ram, 0x63e8a8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31b51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b51c | (ram, 0x63e8a8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x63e8a8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31b51c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b510\n0x31b51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b510 | 0x31b51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b510\n0x31b51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b510 | 0x31b51f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIsStatic | bool |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63e8a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetIsStatic["SetIsStatic"]
    CProjectile_caller["CProjectile"]
    CProjectile_caller --> SetIsStatic
    CCutsceneObject_caller["CCutsceneObject"]
    CCutsceneObject_caller --> SetIsStatic
    SetIsStatic_callee["SetIsStatic"]
    SetIsStatic -->|"call"| SetIsStatic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CProjectile` | `CProjectile` | `0x64093c` |
| `CCutsceneObject` | `CCutsceneObject` | `0x650b34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIsStatic` | `CObject` | `0x63e8a8` | `0x31b51c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64099c` | CProjectile::CProjectile | CProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650bac` | CCutsceneObject::CCutsceneObject | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CObject::SetIsStatic | CObject | DATA | Yes | Yes |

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
