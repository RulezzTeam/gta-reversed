# Function: `_rwOpenGLRenderStateClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321940` |
| **Signature** | `void _rwOpenGLRenderStateClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321940` .. `0x32194f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321940
 * Signature: void _rwOpenGLRenderStateClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLRenderStateClose @ 0x3403e4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rwOpenGLRenderStateClose(void)

{
  _rwOpenGLRenderStateClose();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32194c` | **CALL** | `` | `(ram, 0x3403e4, 8)` | Direct function call |
| 1 | `0x32194c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321940 | — |
| stmt_0 | StmtNode | call | 0x32194c | 0 |
| expr_1 | ExprNode | None (ram, 0x3403e4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32194c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32194c | (ram, 0x3403e4, 8)() |  | (ram, 0x3403e4, 8) | inferred |
| 1 | 0x32194c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321940\n0x32194c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321940 | 0x32194c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321940\n0x32194f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321940 | 0x32194f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3403e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRenderStateClose["_rwOpenGLRenderStateClose"]
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> _rwOpenGLRenderStateClose
    _rwOpenGLRenderStateClose_callee["_rwOpenGLRenderStateClose"]
    _rwOpenGLRenderStateClose -->|"call"| _rwOpenGLRenderStateClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSystem` | `—` | `0x342f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLRenderStateClose` | `—` | `0x3403e4` | `0x32194c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34300c` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwOpenGLRenderStateClose | — | DATA | Yes | Yes |
