# Function: `Clear`

> **Qualified Name:** `RQRenderTarget::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328190` |
| **Signature** | `void Clear(uint flags, float * color, float depth, int stencil)` |
| **Return Type** | `void` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328190` .. `0x32819f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328190
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: void Clear(uint flags, float * color, float depth, int stencil)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Clear @ 0x369840 | RQRenderTarget
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: int | int
 */

void RQRenderTarget::Clear(uint flags,float *color,float depth,int stencil)

{
  Clear(flags,color,depth,stencil);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32819c` | **CALL** | `` | `(ram, 0x369840, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32819c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| color | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| depth | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| stencil | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | uint | 1 |
| color | float * | 1 |
| depth | float | 1 |
| stencil | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328190 | — |
| stmt_0 | StmtNode | call | 0x32819c | 0 |
| expr_1 | ExprNode | None (ram, 0x369840, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32819c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32819c | (ram, 0x369840, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4)) |  | (ram, 0x369840, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32819c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328190\n0x32819c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328190 | 0x32819c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328190\n0x32819f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328190 | 0x32819f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | uint |
| parameter | color | float * |
| parameter | depth | float |
| parameter | stencil | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x369840, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> Clear
    emu_ClearAltRenderTarget_caller["emu_ClearAltRenderTarget"]
    emu_ClearAltRenderTarget_caller --> Clear
    emu_BindAltRenderTarget_caller["emu_BindAltRenderTarget"]
    emu_BindAltRenderTarget_caller --> Clear
    emu_DropAltRenderTarget_caller["emu_DropAltRenderTarget"]
    emu_DropAltRenderTarget_caller --> Clear
    emu_glClear_caller["emu_glClear"]
    emu_glClear_caller --> Clear
    emu_BindShadowRenderTarget_caller["emu_BindShadowRenderTarget"]
    emu_BindShadowRenderTarget_caller --> Clear
    emu_SetAltRenderTarget_caller["emu_SetAltRenderTarget"]
    emu_SetAltRenderTarget_caller --> Clear
    Clear_callee["Clear"]
    Clear -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `emu_ClearAltRenderTarget` | `—` | `0x34ed30` |
| `emu_BindAltRenderTarget` | `—` | `0x34f544` |
| `emu_DropAltRenderTarget` | `—` | `0x34fcfc` |
| `emu_glClear` | `—` | `0x34eac0` |
| `emu_BindShadowRenderTarget` | `—` | `0x34fd78` |
| `emu_SetAltRenderTarget` | `—` | `0x34eb68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Clear` | `RQRenderTarget` | `0x369840` | `0x32819c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34ecf4` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ed84` | emu_ClearAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34eedc` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f594` | emu_BindAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fd38` | emu_DropAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34fe1c` | emu_BindShadowRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34eaf4` | emu_glClear | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RQRenderTarget::Clear | RQRenderTarget | DATA | Yes | Yes |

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

