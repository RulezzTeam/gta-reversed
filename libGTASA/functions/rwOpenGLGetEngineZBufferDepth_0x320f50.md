# Function: `_rwOpenGLGetEngineZBufferDepth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f50` |
| **Signature** | `RwInt32 _rwOpenGLGetEngineZBufferDepth(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f50` .. `0x320f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f50
 * Signature: RwInt32 _rwOpenGLGetEngineZBufferDepth(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetEngineZBufferDepth @ 0x3431bc | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwInt32 _rwOpenGLGetEngineZBufferDepth(void)

{
  RwInt32 RVar1;
  
  RVar1 = _rwOpenGLGetEngineZBufferDepth();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3431bc, 8)` | Direct function call |
| 1 | `0x320f5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320f50 | — |
| stmt_0 | StmtNode | call | 0x320f5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3431bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f5c | (register, 0x4000, 4) = (ram, 0x3431bc, 8)() | (register, 0x4000, 4) | (ram, 0x3431bc, 8) | inferred |
| 1 | 0x320f5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f50\n0x320f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f50 | 0x320f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f50\n0x320f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f50 | 0x320f5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3431bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetEngineZBufferDepth["_rwOpenGLGetEngineZBufferDepth"]
    _rwOpenGLGetRasterFormat_caller["_rwOpenGLGetRasterFormat"]
    _rwOpenGLGetRasterFormat_caller --> _rwOpenGLGetEngineZBufferDepth
    _rwOpenGLGetEngineZBufferDepth_callee["_rwOpenGLGetEngineZBufferDepth"]
    _rwOpenGLGetEngineZBufferDepth -->|"call"| _rwOpenGLGetEngineZBufferDepth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLGetRasterFormat` | `—` | `0x33fbd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetEngineZBufferDepth` | `—` | `0x3431bc` | `0x320f5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33fc50` | _rwOpenGLGetRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwOpenGLGetEngineZBufferDepth | — | DATA | Yes | Yes |
