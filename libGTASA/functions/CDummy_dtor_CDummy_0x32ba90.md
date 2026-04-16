# Function: `~CDummy`

> **Qualified Name:** `CDummy::~CDummy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ba90` |
| **Signature** | `void ~CDummy(CDummy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummy` |
| **Class** | `CDummy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ba90` .. `0x32ba9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ba90
 * Qualified namespace: CDummy
 * Class / struct (namespace): CDummy
 * Signature: void ~CDummy(CDummy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CDummy @ 0x5ca4ac | CDummy
 * TYPE: CDummy * | CDummy
 */

void __thiscall CDummy::~CDummy(CDummy *this)

{
  ~CDummy(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ba9c` | **CALL** | `` | `(ram, 0x5ca4ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ba9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDummy * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ba90 | — |
| stmt_0 | StmtNode | call | 0x32ba9c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca4ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ba9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ba9c | (ram, 0x5ca4ac, 8)((register, 0x4000, 8)) |  | (ram, 0x5ca4ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ba9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba90\n0x32ba9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ba90 | 0x32ba9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba90\n0x32ba9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ba90 | 0x32ba9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca4ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CDummy["~CDummy"]
    _CDummyPed_caller["~CDummyPed"]
    _CDummyPed_caller --> _CDummy
    _CDummyObject_caller["~CDummyObject"]
    _CDummyObject_caller --> _CDummy
    _CDummy_callee["~CDummy"]
    _CDummy -->|"call"| _CDummy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CDummyPed` | `CDummyPed` | `0x694950` |
| `~CDummyObject` | `CDummyObject` | `0x63b290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CDummy` | `CDummy` | `0x5ca4ac` | `0x32ba9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b28c` | CDummyObject::~CDummyObject | CDummyObject | UNCONDITIONAL_JUMP | No | Yes |
| `0x63b2a0` | CDummyObject::~CDummyObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69494c` | CDummyPed::~CDummyPed | CDummyPed | UNCONDITIONAL_JUMP | No | Yes |
| `0x694960` | CDummyPed::~CDummyPed | CDummyPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CDummy::~CDummy | CDummy | DATA | Yes | Yes |

## Class Context: `CDummy`

```mermaid
classDiagram
    class CDummy {
        CEntity super_CEntity
        operator_delete()
        CDummy()
        ~CDummy()
        operator_new()
        CDummy()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fe08`
