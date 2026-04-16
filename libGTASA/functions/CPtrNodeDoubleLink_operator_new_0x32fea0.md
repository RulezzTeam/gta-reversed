# Function: `operator_new`

> **Qualified Name:** `CPtrNodeDoubleLink::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fea0` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CPtrNodeDoubleLink` |
| **Class** | `CPtrNodeDoubleLink` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fea0` .. `0x32feaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fea0
 * Qualified namespace: CPtrNodeDoubleLink
 * Class / struct (namespace): CPtrNodeDoubleLink
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x5f28ac | CPtrNodeDoubleLink
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

void * CPtrNodeDoubleLink::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32feac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f28ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32feac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fea0 | — |
| stmt_0 | StmtNode | call | 0x32feac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f28ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32feac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32feac | (register, 0x4000, 8) = (ram, 0x5f28ac, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5f28ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32feac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fea0\n0x32feac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fea0 | 0x32feac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fea0\n0x32feaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fea0 | 0x32feaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f28ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    RemoveAndAdd_caller["RemoveAndAdd"]
    RemoveAndAdd_caller --> operator_new
    AddToControlCodeList_caller["AddToControlCodeList"]
    AddToControlCodeList_caller --> operator_new
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> operator_new
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> operator_new
    Update_caller["Update"]
    Update_caller --> operator_new
    AddToMovingList_caller["AddToMovingList"]
    AddToMovingList_caller --> operator_new
    Init_caller["Init"]
    Init_caller --> operator_new
    Add_caller["Add"]
    Add_caller --> operator_new
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> operator_new
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> operator_new
    Add_caller["Add"]
    Add_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` |
| `AddToControlCodeList` | `CObject` | `0x63c700` |
| `AttachToRwObject` | `CEntity` | `0x5cb494` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `Update` | `CCover` | `0x6d5610` |
| `AddToMovingList` | `CPhysical` | `0x5e0bbc` |
| `Init` | `CObject` | `0x63b868` |
| `Add` | `CPhysical` | `0x5e0608` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `Add` | `CEntity` | `0x5cd5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPtrNodeDoubleLink` | `0x5f28ac` | `0x32feac` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63bba8` | CObject::Init | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb3dc` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb554` | CEntity::AttachToRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd774` | CEntity::Add | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0748` | CPhysical::Add | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e09f4` | CPhysical::RemoveAndAdd | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0be0` | CPhysical::AddToMovingList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6b50` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e814c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c714` | CObject::AddToControlCodeList | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5bfc` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPtrNodeDoubleLink::operator_new | CPtrNodeDoubleLink | DATA | Yes | Yes |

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

