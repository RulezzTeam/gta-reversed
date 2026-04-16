# Function: `RemoveCarGenerators`

> **Qualified Name:** `CTheCarGenerators::RemoveCarGenerators`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dc90` |
| **Signature** | `void RemoveCarGenerators(uint8 level)` |
| **Return Type** | `void` |
| **Namespace** | `CTheCarGenerators` |
| **Class** | `CTheCarGenerators` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dc90` .. `0x32dc9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dc90
 * Qualified namespace: CTheCarGenerators
 * Class / struct (namespace): CTheCarGenerators
 * Signature: void RemoveCarGenerators(uint8 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCarGenerators @ 0x790764 | CTheCarGenerators
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

void CTheCarGenerators::RemoveCarGenerators(uint8 level)

{
  RemoveCarGenerators(level);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dc9c` | **CALL** | `` | `(ram, 0x790764, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32dc9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| level | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| level | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dc90 | — |
| stmt_0 | StmtNode | call | 0x32dc9c | 0 |
| expr_1 | ExprNode | None (ram, 0x790764, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32dc9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dc9c | (ram, 0x790764, 8)((register, 0x4000, 1)) |  | (ram, 0x790764, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32dc9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc90\n0x32dc9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dc90 | 0x32dc9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc90\n0x32dc9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dc90 | 0x32dc9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | level | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790764, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarGenerators["RemoveCarGenerators"]
    RemoveIpl_caller["RemoveIpl"]
    RemoveIpl_caller --> RemoveCarGenerators
    RemoveCarGenerators_callee["RemoveCarGenerators"]
    RemoveCarGenerators -->|"call"| RemoveCarGenerators_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveIpl` | `CIplStore` | `0x43b320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCarGenerators` | `CTheCarGenerators` | `0x790764` | `0x32dc9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b500` | CIplStore::RemoveIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTheCarGenerators::RemoveCarGenerators | CTheCarGenerators | DATA | Yes | Yes |

## Class Context: `CTheCarGenerators`

```mermaid
classDiagram
    class CTheCarGenerators {
        undefined ?
        Load()
        Save()
        Init()
        Process()
        CreateCarGenerator()
    }
    note "No inheritance relations found"
```

