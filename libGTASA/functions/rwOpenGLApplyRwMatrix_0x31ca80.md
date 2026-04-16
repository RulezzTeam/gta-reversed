# Function: `_rwOpenGLApplyRwMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ca80` |
| **Signature** | `void _rwOpenGLApplyRwMatrix(RwMatrix * matrix)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ca80` .. `0x31ca8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ca80
 * Signature: void _rwOpenGLApplyRwMatrix(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLApplyRwMatrix @ 0x342db4 | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

void _rwOpenGLApplyRwMatrix(RwMatrix *matrix)

{
  _rwOpenGLApplyRwMatrix(matrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ca8c` | **CALL** | `` | `(ram, 0x342db4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ca8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ca80 | — |
| stmt_0 | StmtNode | call | 0x31ca8c | 0 |
| expr_1 | ExprNode | None (ram, 0x342db4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ca8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ca8c | (ram, 0x342db4, 8)((register, 0x4000, 8)) |  | (ram, 0x342db4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ca8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca80\n0x31ca8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ca80 | 0x31ca8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca80\n0x31ca8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ca80 | 0x31ca8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x342db4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLApplyRwMatrix["_rwOpenGLApplyRwMatrix"]
    SetNormalMatrix_caller["SetNormalMatrix"]
    SetNormalMatrix_caller --> _rwOpenGLApplyRwMatrix
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> _rwOpenGLApplyRwMatrix
    _rwOpenGLApplyRwMatrix_callee["_rwOpenGLApplyRwMatrix"]
    _rwOpenGLApplyRwMatrix -->|"call"| _rwOpenGLApplyRwMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNormalMatrix` | `—` | `0x48c56c` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLApplyRwMatrix` | `—` | `0x342db4` | `0x31ca8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35734c` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c628` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | _rwOpenGLApplyRwMatrix | — | DATA | Yes | Yes |
