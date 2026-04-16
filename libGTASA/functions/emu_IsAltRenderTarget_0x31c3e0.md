# Function: `emu_IsAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c3e0` |
| **Signature** | `int emu_IsAltRenderTarget(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c3e0` .. `0x31c3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c3e0
 * Signature: int emu_IsAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_IsAltRenderTarget @ 0x34ea90 | (global)
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int emu_IsAltRenderTarget(void)

{
  int iVar1;
  
  iVar1 = emu_IsAltRenderTarget();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c3ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x34ea90, 8)` | Direct function call |
| 1 | `0x31c3ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c3e0 | — |
| stmt_0 | StmtNode | call | 0x31c3ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x34ea90, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c3ec | (register, 0x4000, 4) = (ram, 0x34ea90, 8)() | (register, 0x4000, 4) | (ram, 0x34ea90, 8) | inferred |
| 1 | 0x31c3ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c3e0\n0x31c3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c3e0 | 0x31c3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c3e0\n0x31c3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c3e0 | 0x31c3ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34ea90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_IsAltRenderTarget["emu_IsAltRenderTarget"]
    DrawFrontEnd_caller["DrawFrontEnd"]
    DrawFrontEnd_caller --> emu_IsAltRenderTarget
    Render_caller["Render"]
    Render_caller --> emu_IsAltRenderTarget
    Idle_caller["Idle"]
    Idle_caller --> emu_IsAltRenderTarget
    _rwOpenGLRasterShowRaster_caller["_rwOpenGLRasterShowRaster"]
    _rwOpenGLRasterShowRaster_caller --> emu_IsAltRenderTarget
    RenderMenus_caller["RenderMenus"]
    RenderMenus_caller --> emu_IsAltRenderTarget
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> emu_IsAltRenderTarget
    EvaluateRenderFlags_caller["EvaluateRenderFlags"]
    EvaluateRenderFlags_caller --> emu_IsAltRenderTarget
    emu_IsAltRenderTarget_callee["emu_IsAltRenderTarget"]
    emu_IsAltRenderTarget -->|"call"| emu_IsAltRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFrontEnd` | `CMenuManager` | `0x6140b8` |
| `Render` | `MobileMenu` | `0x455dfc` |
| `Idle` | `—` | `0x5d8e60` |
| `_rwOpenGLRasterShowRaster` | `—` | `0x3430b0` |
| `RenderMenus` | `—` | `0x5d8abc` |
| `Render2dStuff` | `—` | `0x5d8994` |
| `EvaluateRenderFlags` | `EmuShader` | `0x353368` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_IsAltRenderTarget` | `—` | `0x34ea90` | `0x31c3ec` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3430bc` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34318c` | _rwOpenGLRasterShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3533a4` | EmuShader::EvaluateRenderFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455e34` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d899c` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8ac4` | RenderMenus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9194` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6140c8` | CMenuManager::DrawFrontEnd | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | emu_IsAltRenderTarget | — | DATA | Yes | Yes |
