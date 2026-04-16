# Function: `emu_ArraysGetShareResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3301d0` |
| **Signature** | `GLboolean emu_ArraysGetShareResource(void)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3301d0` .. `0x3301df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3301d0
 * Signature: GLboolean emu_ArraysGetShareResource(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysGetShareResource @ 0x3506a8 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GLboolean emu_ArraysGetShareResource(void)

{
  GLboolean GVar1;
  
  GVar1 = emu_ArraysGetShareResource();
  return GVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3301dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3506a8, 8)` | Direct function call |
| 1 | `0x3301dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| GVar1 | typedef GLboolean uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3301d0 | — |
| stmt_0 | StmtNode | call | 0x3301dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3506a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3301dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3301dc | (register, 0x4000, 1) = (ram, 0x3506a8, 8)() | (register, 0x4000, 1) | (ram, 0x3506a8, 8) | inferred |
| 1 | 0x3301dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3301d0\n0x3301dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3301d0 | 0x3301dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3301d0\n0x3301df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3301d0 | 0x3301df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3506a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysGetShareResource["emu_ArraysGetShareResource"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> emu_ArraysGetShareResource
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> emu_ArraysGetShareResource
    _rwOpenGLSetRenderStateNoExtras_caller["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras_caller --> emu_ArraysGetShareResource
    emu_ArraysGetShareResource_callee["emu_ArraysGetShareResource"]
    emu_ArraysGetShareResource -->|"call"| emu_ArraysGetShareResource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x3405b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysGetShareResource` | `—` | `0x3506a8` | `0x3301dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340634` | _rwOpenGLSetRenderStateNoExtras | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3572cc` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340794` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | emu_ArraysGetShareResource | — | DATA | Yes | Yes |
