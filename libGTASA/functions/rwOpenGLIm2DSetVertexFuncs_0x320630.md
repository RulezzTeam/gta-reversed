# Function: `_rwOpenGLIm2DSetVertexFuncs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320630` |
| **Signature** | `void _rwOpenGLIm2DSetVertexFuncs(RwBool zTestOn, RwBool zWriteOn, RwBool alphaVertexOn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320630` .. `0x32063f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320630
 * Signature: void _rwOpenGLIm2DSetVertexFuncs(RwBool zTestOn, RwBool zWriteOn, RwBool alphaVertexOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLIm2DSetVertexFuncs @ 0x33eb78 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

void _rwOpenGLIm2DSetVertexFuncs(RwBool zTestOn,RwBool zWriteOn,RwBool alphaVertexOn)

{
  _rwOpenGLIm2DSetVertexFuncs(zTestOn,zWriteOn,alphaVertexOn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32063c` | **CALL** | `` | `(ram, 0x33eb78, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32063c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| zTestOn | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| zWriteOn | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| alphaVertexOn | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zTestOn | typedef RwBool RwInt32 | 1 |
| zWriteOn | typedef RwBool RwInt32 | 1 |
| alphaVertexOn | typedef RwBool RwInt32 | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320630 | — |
| stmt_0 | StmtNode | call | 0x32063c | 0 |
| expr_1 | ExprNode | None (ram, 0x33eb78, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32063c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32063c | (ram, 0x33eb78, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x33eb78, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32063c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320630\n0x32063c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320630 | 0x32063c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320630\n0x32063f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320630 | 0x32063f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | zTestOn | typedef RwBool RwInt32 |
| parameter | zWriteOn | typedef RwBool RwInt32 |
| parameter | alphaVertexOn | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33eb78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLIm2DSetVertexFuncs["_rwOpenGLIm2DSetVertexFuncs"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> _rwOpenGLIm2DSetVertexFuncs
    _rwOpenGLIm2DSetVertexFuncs_callee["_rwOpenGLIm2DSetVertexFuncs"]
    _rwOpenGLIm2DSetVertexFuncs -->|"call"| _rwOpenGLIm2DSetVertexFuncs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLIm2DSetVertexFuncs` | `—` | `0x33eb78` | `0x32063c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340e08` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rwOpenGLIm2DSetVertexFuncs | — | DATA | Yes | Yes |
