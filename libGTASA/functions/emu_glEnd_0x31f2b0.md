# Function: `emu_glEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f2b0` |
| **Signature** | `void emu_glEnd(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f2b0` .. `0x31f2bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f2b0
 * Signature: void emu_glEnd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glEnd @ 0x348734 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_glEnd(void)

{
  emu_glEnd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f2bc` | **CALL** | `` | `(ram, 0x348734, 8)` | Direct function call |
| 1 | `0x31f2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f2b0 | — |
| stmt_0 | StmtNode | call | 0x31f2bc | 0 |
| expr_1 | ExprNode | None (ram, 0x348734, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f2bc | (ram, 0x348734, 8)() |  | (ram, 0x348734, 8) | inferred |
| 1 | 0x31f2bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2b0\n0x31f2bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f2b0 | 0x31f2bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2b0\n0x31f2bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f2b0 | 0x31f2bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x348734, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glEnd["emu_glEnd"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> emu_glEnd
    openGLSubmitNoLightNode_caller["openGLSubmitNoLightNode"]
    openGLSubmitNoLightNode_caller --> emu_glEnd
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> emu_glEnd
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> emu_glEnd
    emu_glEnd_callee["emu_glEnd"]
    emu_glEnd -->|"call"| emu_glEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glEnd` | `—` | `0x348734` | `0x31f2bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3423b4` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f2d8` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f994` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376c64` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377014` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_glEnd | — | DATA | Yes | Yes |
