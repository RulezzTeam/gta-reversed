# Function: `CanBeUsedToTakeCoverBehind`

> **Qualified Name:** `CObject::CanBeUsedToTakeCoverBehind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ea70` |
| **Signature** | `bool CanBeUsedToTakeCoverBehind(CObject * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ea70` .. `0x31ea7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ea70
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: bool CanBeUsedToTakeCoverBehind(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeUsedToTakeCoverBehind @ 0x63f308 | CObject
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool __thiscall CObject::CanBeUsedToTakeCoverBehind(CObject *this)

{
  bool bVar1;
  
  bVar1 = CanBeUsedToTakeCoverBehind(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ea7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63f308, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ea7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ea7c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ea70 | — |
| stmt_0 | StmtNode | call | 0x31ea7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x63f308, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ea7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ea7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ea7c | (register, 0x4000, 1) = (ram, 0x63f308, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x63f308, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ea7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ea7c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea70\n0x31ea7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ea70 | 0x31ea7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea70\n0x31ea7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ea70 | 0x31ea7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63f308, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeUsedToTakeCoverBehind["CanBeUsedToTakeCoverBehind"]
    Update_caller["Update"]
    Update_caller --> CanBeUsedToTakeCoverBehind
    FindCoverPoints_caller["FindCoverPoints"]
    FindCoverPoints_caller --> CanBeUsedToTakeCoverBehind
    CanBeUsedToTakeCoverBehind_callee["CanBeUsedToTakeCoverBehind"]
    CanBeUsedToTakeCoverBehind -->|"call"| CanBeUsedToTakeCoverBehind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCover` | `0x6d5610` |
| `FindCoverPoints` | `CFormation` | `0x768698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeUsedToTakeCoverBehind` | `CObject` | `0x63f308` | `0x31ea7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d5790` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768898` | CFormation::FindCoverPoints | CFormation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CObject::CanBeUsedToTakeCoverBehind | CObject | DATA | Yes | Yes |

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
