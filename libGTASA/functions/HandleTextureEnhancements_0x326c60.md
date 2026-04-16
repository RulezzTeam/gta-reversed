# Function: `HandleTextureEnhancements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326c60` |
| **Signature** | `void HandleTextureEnhancements(RwRaster * texRaster)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326c60` .. `0x326c6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326c60
 * Signature: void HandleTextureEnhancements(RwRaster * texRaster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleTextureEnhancements @ 0x341688 | (global)
 * TYPE: RwRaster * | RwRaster
 */

void HandleTextureEnhancements(RwRaster *texRaster)

{
  HandleTextureEnhancements(texRaster);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326c6c` | **CALL** | `` | `(ram, 0x341688, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326c6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texRaster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texRaster | RwRaster * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326c60 | — |
| stmt_0 | StmtNode | call | 0x326c6c | 0 |
| expr_1 | ExprNode | None (ram, 0x341688, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326c6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326c6c | (ram, 0x341688, 8)((register, 0x4000, 8)) |  | (ram, 0x341688, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326c6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c60\n0x326c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326c60 | 0x326c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c60\n0x326c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326c60 | 0x326c6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texRaster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x341688, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleTextureEnhancements["HandleTextureEnhancements"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> HandleTextureEnhancements
    _rwOpenGLSetRenderStateNoExtras_caller["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras_caller --> HandleTextureEnhancements
    HandleTextureEnhancements_callee["HandleTextureEnhancements"]
    HandleTextureEnhancements -->|"call"| HandleTextureEnhancements_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x3405b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandleTextureEnhancements` | `—` | `0x341688` | `0x326c6c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3406d0` | _rwOpenGLSetRenderStateNoExtras | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3407ec` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340d30` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | HandleTextureEnhancements | — | DATA | Yes | Yes |
