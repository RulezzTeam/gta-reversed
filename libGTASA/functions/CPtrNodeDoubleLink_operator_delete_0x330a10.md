# Function: `operator_delete`

> **Qualified Name:** `CPtrNodeDoubleLink::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330a10` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CPtrNodeDoubleLink` |
| **Class** | `CPtrNodeDoubleLink` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330a10` .. `0x330a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330a10
 * Qualified namespace: CPtrNodeDoubleLink
 * Class / struct (namespace): CPtrNodeDoubleLink
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x5f2930 | CPtrNodeDoubleLink
 * TYPE: void * | void
 */

void CPtrNodeDoubleLink::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330a1c` | **CALL** | `` | `(ram, 0x5f2930, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330a10 | — |
| stmt_0 | StmtNode | call | 0x330a1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f2930, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330a1c | (ram, 0x5f2930, 8)((register, 0x4000, 8)) |  | (ram, 0x5f2930, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330a1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a10\n0x330a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330a10 | 0x330a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a10\n0x330a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330a10 | 0x330a1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    RemoveAndAdd_caller["RemoveAndAdd"]
    RemoveAndAdd_caller --> operator_delete
    Remove_caller["Remove"]
    Remove_caller --> operator_delete
    Remove_caller["Remove"]
    Remove_caller --> operator_delete
    _CObject_caller["~CObject"]
    _CObject_caller --> operator_delete
    DetachFromRwObject_caller["DetachFromRwObject"]
    DetachFromRwObject_caller --> operator_delete
    RemoveFromMovingList_caller["RemoveFromMovingList"]
    RemoveFromMovingList_caller --> operator_delete
    Update_caller["Update"]
    Update_caller --> operator_delete
    RemoveFromControlCodeList_caller["RemoveFromControlCodeList"]
    RemoveFromControlCodeList_caller --> operator_delete
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` |
| `Remove` | `CEntity` | `0x5cd888` |
| `Remove` | `CPhysical` | `0x5e07ec` |
| `~CObject` | `CObject` | `0x63bda0` |
| `DetachFromRwObject` | `CEntity` | `0x5cb5ac` |
| `RemoveFromMovingList` | `CPhysical` | `0x5e0c18` |
| `Update` | `CCover` | `0x6d5610` |
| `RemoveFromControlCodeList` | `CObject` | `0x63bf98` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x5f2930` | `0x330a1c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb67c` | CEntity::DetachFromRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb804` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cdaf0` | CEntity::Remove | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0868` | CPhysical::Remove | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0b2c` | CPhysical::RemoveAndAdd | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0c6c` | CPhysical::RemoveFromMovingList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bf00` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bfec` | CObject::RemoveFromControlCodeList | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d59fc` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPtrNodeDoubleLink::operator_delete | CPtrNodeDoubleLink | DATA | Yes | Yes |

## Class Context: `CPtrNodeDoubleLink`

```mermaid
classDiagram
    class CPtrNodeDoubleLink {
        CPtrNode super_CPtrNode
        CPtrNodeDoubleLink * m_pPrevious
        operator_new()
        operator_delete()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

