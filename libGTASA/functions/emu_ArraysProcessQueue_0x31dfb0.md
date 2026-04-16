# Function: `emu_ArraysProcessQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dfb0` |
| **Signature** | `void emu_ArraysProcessQueue(GLboolean flush)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dfb0` .. `0x31dfbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dfb0
 * Signature: void emu_ArraysProcessQueue(GLboolean flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysProcessQueue @ 0x350000 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_ArraysProcessQueue(GLboolean flush)

{
  emu_ArraysProcessQueue(flush);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dfbc` | **CALL** | `` | `(ram, 0x350000, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31dfbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flush | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flush | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dfb0 | — |
| stmt_0 | StmtNode | call | 0x31dfbc | 0 |
| expr_1 | ExprNode | None (ram, 0x350000, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31dfbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dfbc | (ram, 0x350000, 8)((register, 0x4000, 1)) |  | (ram, 0x350000, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31dfbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dfb0\n0x31dfbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dfb0 | 0x31dfbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dfb0\n0x31dfbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dfb0 | 0x31dfbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flush | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x350000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysProcessQueue["emu_ArraysProcessQueue"]
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> emu_ArraysProcessQueue
    emu_ArraysProcessQueue_callee["emu_ArraysProcessQueue"]
    emu_ArraysProcessQueue -->|"call"| emu_ArraysProcessQueue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterShowRaster` | `—` | `0x3430b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysProcessQueue` | `—` | `0x350000` | `0x31dfbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x343188` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_ArraysProcessQueue | — | DATA | Yes | Yes |
