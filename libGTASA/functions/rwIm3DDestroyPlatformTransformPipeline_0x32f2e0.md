# Function: `_rwIm3DDestroyPlatformTransformPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f2e0` |
| **Signature** | `void _rwIm3DDestroyPlatformTransformPipeline(RxPipeline * * globalPipe)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f2e0` .. `0x32f2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f2e0
 * Signature: void _rwIm3DDestroyPlatformTransformPipeline(RxPipeline * * globalPipe)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwIm3DDestroyPlatformTransformPipeline @ 0x376a5c | (global)
 * TYPE: RxPipeline * * | RxPipeline
 */

void _rwIm3DDestroyPlatformTransformPipeline(RxPipeline **globalPipe)

{
  _rwIm3DDestroyPlatformTransformPipeline(globalPipe);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f2ec` | **CALL** | `` | `(ram, 0x376a5c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| globalPipe | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| globalPipe | RxPipeline * * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f2e0 | — |
| stmt_0 | StmtNode | call | 0x32f2ec | 0 |
| expr_1 | ExprNode | None (ram, 0x376a5c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f2ec | (ram, 0x376a5c, 8)((register, 0x4000, 8)) |  | (ram, 0x376a5c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f2ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f2e0\n0x32f2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f2e0 | 0x32f2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f2e0\n0x32f2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f2e0 | 0x32f2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | globalPipe | RxPipeline * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x376a5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DDestroyPlatformTransformPipeline["_rwIm3DDestroyPlatformTransformPipeline"]
    _rwIm3DClose_caller["_rwIm3DClose"]
    _rwIm3DClose_caller --> _rwIm3DDestroyPlatformTransformPipeline
    _rwIm3DOpen_caller["_rwIm3DOpen"]
    _rwIm3DOpen_caller --> _rwIm3DDestroyPlatformTransformPipeline
    _rwIm3DDestroyPlatformTransformPipeline_callee["_rwIm3DDestroyPlatformTransformPipeline"]
    _rwIm3DDestroyPlatformTransformPipeline -->|"call"| _rwIm3DDestroyPlatformTransformPipeline_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DClose` | `—` | `0x37676c` |
| `_rwIm3DOpen` | `—` | `0x3767d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwIm3DDestroyPlatformTransformPipeline` | `—` | `0x376a5c` | `0x32f2ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3767b4` | _rwIm3DClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37687c` | _rwIm3DOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwIm3DDestroyPlatformTransformPipeline | — | DATA | Yes | Yes |
