# Function: `emu_FlushAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3265d0` |
| **Signature** | `void emu_FlushAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3265d0` .. `0x3265df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3265d0
 * Signature: void emu_FlushAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_FlushAltRenderTarget @ 0x34f5b8 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_FlushAltRenderTarget(void)

{
  emu_FlushAltRenderTarget();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3265dc` | **CALL** | `` | `(ram, 0x34f5b8, 8)` | Direct function call |
| 1 | `0x3265dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3265d0 | — |
| stmt_0 | StmtNode | call | 0x3265dc | 0 |
| expr_1 | ExprNode | None (ram, 0x34f5b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3265dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3265dc | (ram, 0x34f5b8, 8)() |  | (ram, 0x34f5b8, 8) | inferred |
| 1 | 0x3265dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3265d0\n0x3265dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3265d0 | 0x3265dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3265d0\n0x3265df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3265d0 | 0x3265df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34f5b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_FlushAltRenderTarget["emu_FlushAltRenderTarget"]
    DrawFrontEnd_caller["DrawFrontEnd"]
    DrawFrontEnd_caller --> emu_FlushAltRenderTarget
    Render_caller["Render"]
    Render_caller --> emu_FlushAltRenderTarget
    Idle_caller["Idle"]
    Idle_caller --> emu_FlushAltRenderTarget
    RenderMenus_caller["RenderMenus"]
    RenderMenus_caller --> emu_FlushAltRenderTarget
    emu_glReadPixels_caller["emu_glReadPixels"]
    emu_glReadPixels_caller --> emu_FlushAltRenderTarget
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> emu_FlushAltRenderTarget
    emu_FlushAltRenderTarget_callee["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget -->|"call"| emu_FlushAltRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFrontEnd` | `CMenuManager` | `0x6140b8` |
| `Render` | `MobileMenu` | `0x455dfc` |
| `Idle` | `—` | `0x5d8e60` |
| `RenderMenus` | `—` | `0x5d8abc` |
| `emu_glReadPixels` | `—` | `0x347e98` |
| `Render2dStuff` | `—` | `0x5d8994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` | `0x3265dc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x347ecc` | emu_glReadPixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455e3c` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d89a4` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8acc` | RenderMenus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d919c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6140d0` | CMenuManager::DrawFrontEnd | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_FlushAltRenderTarget | — | DATA | Yes | Yes |
