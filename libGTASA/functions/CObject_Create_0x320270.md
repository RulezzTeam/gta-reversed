# Function: `Create`

> **Qualified Name:** `CObject::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320270` |
| **Signature** | `CObject * Create(CDummyObject * pDummy)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320270` .. `0x32027f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320270
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: CObject * Create(CDummyObject * pDummy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x63c4e4 | CObject
 * TYPE: CDummyObject * | CDummyObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

CObject * CObject::Create(CDummyObject *pDummy)

{
  CObject *pCVar1;
  
  pCVar1 = Create(pDummy);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32027c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x63c4e4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32027c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDummy | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDummy | CDummyObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pDummy | CDummyObject * | (register, 0x4000, 8) |
| pCVar1 | CObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320270 | — |
| stmt_0 | StmtNode | call | 0x32027c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x63c4e4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32027c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32027c | (register, 0x4000, 8) = (ram, 0x63c4e4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x63c4e4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32027c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320270\n0x32027c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320270 | 0x32027c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320270\n0x32027f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320270 | 0x32027f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDummy | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63c4e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    CreateObject_caller["CreateObject"]
    CreateObject_caller --> Create
    Create_callee["Create"]
    Create -->|"call"| Create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateObject` | `CDummyObject` | `0x63b2b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `CObject` | `0x63c4e4` | `0x32027c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b2d0` | CDummyObject::CreateObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CObject::Create | CObject | DATA | Yes | Yes |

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
