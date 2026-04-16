# Function: `UpdateFromObject`

> **Qualified Name:** `CDummyObject::UpdateFromObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e980` |
| **Signature** | `void UpdateFromObject(CDummyObject * this, CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CDummyObject` |
| **Class** | `CDummyObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e980` .. `0x32e98f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e980
 * Qualified namespace: CDummyObject
 * Class / struct (namespace): CDummyObject
 * Signature: void UpdateFromObject(CDummyObject * this, CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateFromObject @ 0x63b32c | CDummyObject
 * TYPE: CObject * | CObject
 * TYPE: CDummyObject * | CDummyObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CDummyObject::UpdateFromObject(CDummyObject *this,CObject *pObject)

{
  UpdateFromObject(this,pObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e98c` | **CALL** | `` | `(ram, 0x63b32c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e98c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |
| this | CDummyObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e980 | — |
| stmt_0 | StmtNode | call | 0x32e98c | 0 |
| expr_1 | ExprNode | None (ram, 0x63b32c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e98c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e98c | (ram, 0x63b32c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x63b32c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e98c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e980\n0x32e98c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e980 | 0x32e98c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e980\n0x32e98f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e980 | 0x32e98f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |
| parameter | this | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63b32c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateFromObject["UpdateFromObject"]
    ConvertToDummyObject_caller["ConvertToDummyObject"]
    ConvertToDummyObject_caller --> UpdateFromObject
    UpdateFromObject_callee["UpdateFromObject"]
    UpdateFromObject -->|"call"| UpdateFromObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertToDummyObject` | `CPopulation` | `0x6cd64c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateFromObject` | `CDummyObject` | `0x63b32c` | `0x32e98c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cd6dc` | CPopulation::ConvertToDummyObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CDummyObject::UpdateFromObject | CDummyObject | DATA | Yes | Yes |

## Class Context: `CDummyObject`

```mermaid
classDiagram
    class CDummyObject {
        CDummy super_CDummy
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CDummyObject()
        CreateObject()
        UpdateFromObject()
        CDummyObject()
        CDummyObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930208`
