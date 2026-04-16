# Function: `CreateObject`

> **Qualified Name:** `CDummyObject::CreateObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327e10` |
| **Signature** | `CObject * CreateObject(CDummyObject * this)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CDummyObject` |
| **Class** | `CDummyObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327e10` .. `0x327e1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327e10
 * Qualified namespace: CDummyObject
 * Class / struct (namespace): CDummyObject
 * Signature: CObject * CreateObject(CDummyObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateObject @ 0x63b2b4 | CDummyObject
 * TYPE: CDummyObject * | CDummyObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

CObject * __thiscall CDummyObject::CreateObject(CDummyObject *this)

{
  CObject *pCVar1;
  
  pCVar1 = CreateObject(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327e1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x63b2b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDummyObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CDummyObject * | (register, 0x4000, 8) |
| pCVar1 | CObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327e10 | — |
| stmt_0 | StmtNode | call | 0x327e1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x63b2b4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327e1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327e1c | (register, 0x4000, 8) = (ram, 0x63b2b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x63b2b4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327e1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e10\n0x327e1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327e10 | 0x327e1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e10\n0x327e1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327e10 | 0x327e1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63b2b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateObject["CreateObject"]
    ConvertToRealObject_caller["ConvertToRealObject"]
    ConvertToRealObject_caller --> CreateObject
    CreateObject_callee["CreateObject"]
    CreateObject -->|"call"| CreateObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertToRealObject` | `CPopulation` | `0x6cd844` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateObject` | `CDummyObject` | `0x63b2b4` | `0x327e1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cd860` | CPopulation::ConvertToRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CDummyObject::CreateObject | CDummyObject | DATA | Yes | Yes |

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
