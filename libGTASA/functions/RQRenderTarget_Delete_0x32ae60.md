# Function: `Delete`

> **Qualified Name:** `RQRenderTarget::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ae60` |
| **Signature** | `void Delete(RQRenderTarget * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ae60` .. `0x32ae6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ae60
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: void Delete(RQRenderTarget * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x366250 | RQRenderTarget
 * TYPE: RQRenderTarget * | RQRenderTarget
 */

void RQRenderTarget::Delete(RQRenderTarget *toDelete)

{
  Delete(toDelete);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ae6c` | **CALL** | `` | `(ram, 0x366250, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ae6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | RQRenderTarget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ae60 | — |
| stmt_0 | StmtNode | call | 0x32ae6c | 0 |
| expr_1 | ExprNode | None (ram, 0x366250, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ae6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ae6c | (ram, 0x366250, 8)((register, 0x4000, 8)) |  | (ram, 0x366250, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ae6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae60\n0x32ae6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ae60 | 0x32ae6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae60\n0x32ae6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ae60 | 0x32ae6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | RQRenderTarget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x366250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Delete["Delete"]
    _rwOpenGLRasterDestroy_caller["_rwOpenGLRasterDestroy"]
    _rwOpenGLRasterDestroy_caller --> Delete
    emu_SetAltRenderTarget_caller["emu_SetAltRenderTarget"]
    emu_SetAltRenderTarget_caller --> Delete
    emu_ShutdownAltRenderTarget_caller["emu_ShutdownAltRenderTarget"]
    emu_ShutdownAltRenderTarget_caller --> Delete
    Delete_callee["Delete"]
    Delete -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterDestroy` | `—` | `0x33feb4` |
| `emu_SetAltRenderTarget` | `—` | `0x34eb68` |
| `emu_ShutdownAltRenderTarget` | `—` | `0x34fe30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `RQRenderTarget` | `0x366250` | `0x32ae6c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ff10` | _rwOpenGLRasterDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ebc4` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ebe0` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ed00` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fe58` | emu_ShutdownAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fe70` | emu_ShutdownAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fe88` | emu_ShutdownAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RQRenderTarget::Delete | RQRenderTarget | DATA | Yes | Yes |

## Class Context: `RQRenderTarget`

```mermaid
classDiagram
    class RQRenderTarget {
        RQTexture * targetTexture
        RQTargetColorType colorType
        RQTargetDepthType depthType
        RQRenderTarget * sharedDepth
        Create()
        Viewport()
        Select()
        Clear()
        Delete()
    }
    note "No inheritance relations found"
```

