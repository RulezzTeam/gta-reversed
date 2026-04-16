# Function: `_rwIm3DDestroyPlatformRenderPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323b60` |
| **Signature** | `void _rwIm3DDestroyPlatformRenderPipelines(rwIm3DRenderPipelines * globalPipes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323b60` .. `0x323b6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323b60
 * Signature: void _rwIm3DDestroyPlatformRenderPipelines(rwIm3DRenderPipelines * globalPipes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwIm3DDestroyPlatformRenderPipelines @ 0x376a90 | (global)
 * TYPE: rwIm3DRenderPipelines * | rwIm3DRenderPipelines
 */

void _rwIm3DDestroyPlatformRenderPipelines(rwIm3DRenderPipelines *globalPipes)

{
  _rwIm3DDestroyPlatformRenderPipelines(globalPipes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323b6c` | **CALL** | `` | `(ram, 0x376a90, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| globalPipes | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| globalPipes | rwIm3DRenderPipelines * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323b60 | — |
| stmt_0 | StmtNode | call | 0x323b6c | 0 |
| expr_1 | ExprNode | None (ram, 0x376a90, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323b6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323b6c | (ram, 0x376a90, 8)((register, 0x4000, 8)) |  | (ram, 0x376a90, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323b6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b60\n0x323b6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323b60 | 0x323b6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b60\n0x323b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323b60 | 0x323b6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | globalPipes | rwIm3DRenderPipelines * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x376a90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DDestroyPlatformRenderPipelines["_rwIm3DDestroyPlatformRenderPipelines"]
    _rwIm3DClose_caller["_rwIm3DClose"]
    _rwIm3DClose_caller --> _rwIm3DDestroyPlatformRenderPipelines
    _rwIm3DOpen_caller["_rwIm3DOpen"]
    _rwIm3DOpen_caller --> _rwIm3DDestroyPlatformRenderPipelines
    _rwIm3DDestroyPlatformRenderPipelines_callee["_rwIm3DDestroyPlatformRenderPipelines"]
    _rwIm3DDestroyPlatformRenderPipelines -->|"call"| _rwIm3DDestroyPlatformRenderPipelines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DClose` | `—` | `0x37676c` |
| `_rwIm3DOpen` | `—` | `0x3767d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwIm3DDestroyPlatformRenderPipelines` | `—` | `0x376a90` | `0x323b6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3767a0` | _rwIm3DClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376868` | _rwIm3DOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwIm3DDestroyPlatformRenderPipelines | — | DATA | Yes | Yes |
