# Function: `Finish`

> **Qualified Name:** `RenderQueue::Finish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aa10` |
| **Signature** | `void Finish(RenderQueue * this)` |
| **Return Type** | `void` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aa10` .. `0x32aa1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aa10
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: void Finish(RenderQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Finish @ 0x367944 | RenderQueue
 * TYPE: RenderQueue * | RenderQueue
 */

void __thiscall RenderQueue::Finish(RenderQueue *this)

{
  Finish(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aa1c` | **CALL** | `` | `(ram, 0x367944, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32aa1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | RenderQueue * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aa10 | — |
| stmt_0 | StmtNode | call | 0x32aa1c | 0 |
| expr_1 | ExprNode | None (ram, 0x367944, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32aa1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aa1c | (ram, 0x367944, 8)((register, 0x4000, 8)) |  | (ram, 0x367944, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32aa1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa10\n0x32aa1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aa10 | 0x32aa1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa10\n0x32aa1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aa10 | 0x32aa1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367944, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Finish["Finish"]
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> Finish
    Finish_callee["Finish"]
    Finish -->|"call"| Finish_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterShowRaster` | `—` | `0x3430b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Finish` | `RenderQueue` | `0x367944` | `0x32aa1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3430d4` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RenderQueue::Finish | RenderQueue | DATA | Yes | Yes |

## Class Context: `RenderQueue`

```mermaid
classDiagram
    class RenderQueue {
        RQCommandFunction[50] commands
        int[50] commandSizes
        char *[50] commandNames
        bool multiThread
        bool useMutex
        Kill()
        Process()
        Initialize()
        Finish()
        Flush()
    }
    note "No inheritance relations found"
```

