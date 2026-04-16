# Function: `CDummyObject`

> **Qualified Name:** `CDummyObject::CDummyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320390` |
| **Signature** | `void CDummyObject(CDummyObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummyObject` |
| **Class** | `CDummyObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320390` .. `0x32039f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320390
 * Qualified namespace: CDummyObject
 * Class / struct (namespace): CDummyObject
 * Signature: void CDummyObject(CDummyObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDummyObject @ 0x63b1ec | CDummyObject
 * TYPE: CDummyObject * | CDummyObject
 */

void __thiscall CDummyObject::CDummyObject(CDummyObject *this)

{
  CDummyObject(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32039c` | **CALL** | `` | `(ram, 0x63b1ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32039c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDummyObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320390 | — |
| stmt_0 | StmtNode | call | 0x32039c | 0 |
| expr_1 | ExprNode | None (ram, 0x63b1ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32039c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32039c | (ram, 0x63b1ec, 8)((register, 0x4000, 8)) |  | (ram, 0x63b1ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32039c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320390\n0x32039c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320390 | 0x32039c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320390\n0x32039f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320390 | 0x32039f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63b1ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDummyObject["CDummyObject"]
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> CDummyObject
    CDummyObject_callee["CDummyObject"]
    CDummyObject -->|"call"| CDummyObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDummyObject` | `CDummyObject` | `0x63b1ec` | `0x32039c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2210` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CDummyObject::CDummyObject | CDummyObject | DATA | Yes | Yes |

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
