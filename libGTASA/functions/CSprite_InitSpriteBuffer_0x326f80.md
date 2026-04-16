# Function: `InitSpriteBuffer`

> **Qualified Name:** `CSprite::InitSpriteBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326f80` |
| **Signature** | `void InitSpriteBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326f80` .. `0x326f8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326f80
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void InitSpriteBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitSpriteBuffer @ 0x7ea094 | CSprite
 */

void CSprite::InitSpriteBuffer(void)

{
  InitSpriteBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326f8c` | **CALL** | `` | `(ram, 0x7ea094, 8)` | Direct function call |
| 1 | `0x326f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326f80 | — |
| stmt_0 | StmtNode | call | 0x326f8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ea094, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326f8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326f8c | (ram, 0x7ea094, 8)() |  | (ram, 0x7ea094, 8) | inferred |
| 1 | 0x326f8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f80\n0x326f8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326f80 | 0x326f8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f80\n0x326f8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326f80 | 0x326f8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ea094, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitSpriteBuffer["InitSpriteBuffer"]
    Render_caller["Render"]
    Render_caller --> InitSpriteBuffer
    RenderBottomFromHeight_caller["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller --> InitSpriteBuffer
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> InitSpriteBuffer
    RenderFogEffect_caller["RenderFogEffect"]
    RenderFogEffect_caller --> InitSpriteBuffer
    InitPerFrame_caller["InitPerFrame"]
    InitPerFrame_caller --> InitSpriteBuffer
    InitSpriteBuffer_callee["InitSpriteBuffer"]
    InitSpriteBuffer -->|"call"| InitSpriteBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CClouds` | `0x7c2af8` |
| `RenderBottomFromHeight` | `CClouds` | `0x7c3e80` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |
| `RenderFogEffect` | `CPointLights` | `0x7d6068` |
| `InitPerFrame` | `CFont` | `0x7cc898` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitSpriteBuffer` | `CSprite` | `0x7ea094` | `0x326f8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c2b78` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c42f8` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c64bc` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d610c` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc8e4` | CFont::InitPerFrame | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CSprite::InitSpriteBuffer | CSprite | DATA | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

