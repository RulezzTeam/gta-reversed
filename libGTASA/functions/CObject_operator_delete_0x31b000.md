# Function: `operator_delete`

> **Qualified Name:** `CObject::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b000` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b000` .. `0x31b00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b000
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x63c078 | CObject
 * TYPE: void * | void
 */

void CObject::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b00c` | **CALL** | `` | `(ram, 0x63c078, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b00c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b000 | — |
| stmt_0 | StmtNode | call | 0x31b00c | 0 |
| expr_1 | ExprNode | None (ram, 0x63c078, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b00c | (ram, 0x63c078, 8)((register, 0x4000, 8)) |  | (ram, 0x63c078, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b00c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b000\n0x31b00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b000 | 0x31b00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b000\n0x31b00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b000 | 0x31b00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63c078, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CProjectile_caller["~CProjectile"]
    _CProjectile_caller --> operator_delete
    _CCutsceneObject_caller["~CCutsceneObject"]
    _CCutsceneObject_caller --> operator_delete
    _CHandObject_caller["~CHandObject"]
    _CHandObject_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CProjectile` | `CProjectile` | `0x6409d8` |
| `~CCutsceneObject` | `CCutsceneObject` | `0x650be4` |
| `~CHandObject` | `CHandObject` | `0x63b804` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CObject` | `0x63c078` | `0x31b00c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b824` | CHandObject::~CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6409f8` | CProjectile::~CProjectile | CProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650c14` | CCutsceneObject::~CCutsceneObject | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CObject::operator_delete | CObject | DATA | Yes | Yes |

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
