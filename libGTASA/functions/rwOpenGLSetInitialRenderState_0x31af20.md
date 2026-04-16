# Function: `_rwOpenGLSetInitialRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31af20` |
| **Signature** | `void _rwOpenGLSetInitialRenderState(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31af20` .. `0x31af2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31af20
 * Signature: void _rwOpenGLSetInitialRenderState(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetInitialRenderState @ 0x340f98 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rwOpenGLSetInitialRenderState(void)

{
  _rwOpenGLSetInitialRenderState();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31af2c` | **CALL** | `` | `(ram, 0x340f98, 8)` | Direct function call |
| 1 | `0x31af2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31af20 | — |
| stmt_0 | StmtNode | call | 0x31af2c | 0 |
| expr_1 | ExprNode | None (ram, 0x340f98, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31af2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31af2c | (ram, 0x340f98, 8)() |  | (ram, 0x340f98, 8) | inferred |
| 1 | 0x31af2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af20\n0x31af2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31af20 | 0x31af2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af20\n0x31af2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31af20 | 0x31af2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x340f98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetInitialRenderState["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> _rwOpenGLSetInitialRenderState
    _rwOpenGLSetInitialRenderState_callee["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState -->|"call"| _rwOpenGLSetInitialRenderState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSystem` | `—` | `0x342f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x340f98` | `0x31af2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x343004` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _rwOpenGLSetInitialRenderState | — | DATA | Yes | Yes |
