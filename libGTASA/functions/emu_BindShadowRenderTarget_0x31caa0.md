# Function: `emu_BindShadowRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31caa0` |
| **Signature** | `void emu_BindShadowRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31caa0` .. `0x31caaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31caa0
 * Signature: void emu_BindShadowRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_BindShadowRenderTarget @ 0x34fd78 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_BindShadowRenderTarget(void)

{
  emu_BindShadowRenderTarget();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31caac` | **CALL** | `` | `(ram, 0x34fd78, 8)` | Direct function call |
| 1 | `0x31caac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31caa0 | — |
| stmt_0 | StmtNode | call | 0x31caac | 0 |
| expr_1 | ExprNode | None (ram, 0x34fd78, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31caac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31caac | (ram, 0x34fd78, 8)() |  | (ram, 0x34fd78, 8) | inferred |
| 1 | 0x31caac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31caa0\n0x31caac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31caa0 | 0x31caac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31caa0\n0x31caaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31caa0 | 0x31caaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34fd78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_BindShadowRenderTarget["emu_BindShadowRenderTarget"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> emu_BindShadowRenderTarget
    emu_BindShadowRenderTarget_callee["emu_BindShadowRenderTarget"]
    emu_BindShadowRenderTarget -->|"call"| emu_BindShadowRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_BindShadowRenderTarget` | `—` | `0x34fd78` | `0x31caac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d879c` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | emu_BindShadowRenderTarget | — | DATA | Yes | Yes |
