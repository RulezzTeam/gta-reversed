# Function: `emu_BindAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326cd0` |
| **Signature** | `void emu_BindAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326cd0` .. `0x326cdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326cd0
 * Signature: void emu_BindAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_BindAltRenderTarget @ 0x34f544 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_BindAltRenderTarget(void)

{
  emu_BindAltRenderTarget();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326cdc` | **CALL** | `` | `(ram, 0x34f544, 8)` | Direct function call |
| 1 | `0x326cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326cd0 | — |
| stmt_0 | StmtNode | call | 0x326cdc | 0 |
| expr_1 | ExprNode | None (ram, 0x34f544, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326cdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326cdc | (ram, 0x34f544, 8)() |  | (ram, 0x34f544, 8) | inferred |
| 1 | 0x326cdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326cd0\n0x326cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326cd0 | 0x326cdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326cd0\n0x326cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326cd0 | 0x326cdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34f544, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_BindAltRenderTarget["emu_BindAltRenderTarget"]
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> emu_BindAltRenderTarget
    emu_BindAltRenderTarget_callee["emu_BindAltRenderTarget"]
    emu_BindAltRenderTarget -->|"call"| emu_BindAltRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterShowRaster` | `—` | `0x3430b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_BindAltRenderTarget` | `—` | `0x34f544` | `0x326cdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x343194` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_BindAltRenderTarget | — | DATA | Yes | Yes |
