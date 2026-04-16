# Function: `Create`

> **Qualified Name:** `RQRenderTarget::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c6b0` |
| **Signature** | `RQRenderTarget * Create(uint width, uint height, RQTargetColorType colorType, RQRenderTarget * sharedDepth)` |
| **Return Type** | `RQRenderTarget *` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c6b0` .. `0x31c6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c6b0
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: RQRenderTarget * Create(uint width, uint height, RQTargetColorType colorType, RQRenderTarget * sharedDepth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x365ed4 | RQRenderTarget
 * TYPE: RQRenderTarget * | RQRenderTarget
 * TYPE: uint | uint
 * TYPE: RQTargetColorType | RQTargetColorType
 */

RQRenderTarget *
RQRenderTarget::Create
          (uint width,uint height,RQTargetColorType colorType,RQRenderTarget *sharedDepth)

{
  RQRenderTarget *pRVar1;
  
  pRVar1 = Create(width,height,colorType,sharedDepth);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c6bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x365ed4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31c6bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| width | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| colorType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| sharedDepth | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | uint | 1 |
| height | uint | 1 |
| colorType | RQTargetColorType | 1 |
| sharedDepth | RQRenderTarget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RQRenderTarget * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c6b0 | — |
| stmt_0 | StmtNode | call | 0x31c6bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x365ed4, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c6bc | (register, 0x4000, 8) = (ram, 0x365ed4, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x365ed4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31c6bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c6b0\n0x31c6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c6b0 | 0x31c6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c6b0\n0x31c6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c6b0 | 0x31c6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | uint |
| parameter | height | uint |
| parameter | colorType | RQTargetColorType |
| parameter | sharedDepth | RQRenderTarget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x365ed4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    emu_BindShadowRenderTarget_caller["emu_BindShadowRenderTarget"]
    emu_BindShadowRenderTarget_caller --> Create
    Create_callee["Create"]
    Create -->|"call"| Create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_BindShadowRenderTarget` | `—` | `0x34fd78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `RQRenderTarget` | `0x365ed4` | `0x31c6bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34fdec` | emu_BindShadowRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RQRenderTarget::Create | RQRenderTarget | DATA | Yes | Yes |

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

