# Function: `emu_SwapAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cfb0` |
| **Signature** | `void emu_SwapAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cfb0` .. `0x31cfbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cfb0
 * Signature: void emu_SwapAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SwapAltRenderTarget @ 0x34fd48 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_SwapAltRenderTarget(void)

{
  emu_SwapAltRenderTarget();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cfbc` | **CALL** | `` | `(ram, 0x34fd48, 8)` | Direct function call |
| 1 | `0x31cfbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cfb0 | — |
| stmt_0 | StmtNode | call | 0x31cfbc | 0 |
| expr_1 | ExprNode | None (ram, 0x34fd48, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cfbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cfbc | (ram, 0x34fd48, 8)() |  | (ram, 0x34fd48, 8) | inferred |
| 1 | 0x31cfbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cfb0\n0x31cfbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cfb0 | 0x31cfbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cfb0\n0x31cfbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cfb0 | 0x31cfbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34fd48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SwapAltRenderTarget["emu_SwapAltRenderTarget"]
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> emu_SwapAltRenderTarget
    emu_SwapAltRenderTarget_callee["emu_SwapAltRenderTarget"]
    emu_SwapAltRenderTarget -->|"call"| emu_SwapAltRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterShowRaster` | `—` | `0x3430b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SwapAltRenderTarget` | `—` | `0x34fd48` | `0x31cfbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3430c4` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | emu_SwapAltRenderTarget | — | DATA | Yes | Yes |
