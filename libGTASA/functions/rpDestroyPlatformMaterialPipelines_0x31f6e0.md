# Function: `_rpDestroyPlatformMaterialPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f6e0` |
| **Signature** | `void _rpDestroyPlatformMaterialPipelines(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f6e0` .. `0x31f6ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f6e0
 * Signature: void _rpDestroyPlatformMaterialPipelines(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpDestroyPlatformMaterialPipelines @ 0x3cdb50 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rpDestroyPlatformMaterialPipelines(void)

{
  _rpDestroyPlatformMaterialPipelines();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f6ec` | **CALL** | `` | `(ram, 0x3cdb50, 8)` | Direct function call |
| 1 | `0x31f6ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f6e0 | — |
| stmt_0 | StmtNode | call | 0x31f6ec | 0 |
| expr_1 | ExprNode | None (ram, 0x3cdb50, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f6ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f6ec | (ram, 0x3cdb50, 8)() |  | (ram, 0x3cdb50, 8) | inferred |
| 1 | 0x31f6ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f6e0\n0x31f6ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f6e0 | 0x31f6ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f6e0\n0x31f6ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f6e0 | 0x31f6ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdb50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpDestroyPlatformMaterialPipelines["_rpDestroyPlatformMaterialPipelines"]
    _rpWorldPipelineOpen_caller["_rpWorldPipelineOpen"]
    _rpWorldPipelineOpen_caller --> _rpDestroyPlatformMaterialPipelines
    _rpWorldPipelineClose_caller["_rpWorldPipelineClose"]
    _rpWorldPipelineClose_caller --> _rpDestroyPlatformMaterialPipelines
    _rpDestroyPlatformMaterialPipelines_callee["_rpDestroyPlatformMaterialPipelines"]
    _rpDestroyPlatformMaterialPipelines -->|"call"| _rpDestroyPlatformMaterialPipelines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldPipelineOpen` | `—` | `0x3c992c` |
| `_rpWorldPipelineClose` | `—` | `0x3c9914` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpDestroyPlatformMaterialPipelines` | `—` | `0x3cdb50` | `0x31f6ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c9960` | _rpWorldPipelineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c9928` | _rpWorldPipelineClose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rpDestroyPlatformMaterialPipelines | — | DATA | Yes | Yes |
