# Function: `FlushSpriteBuffer`

> **Qualified Name:** `CSprite::FlushSpriteBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320ba0` |
| **Signature** | `void FlushSpriteBuffer(CSprite * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320ba0` .. `0x320baf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320ba0
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void FlushSpriteBuffer(CSprite * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushSpriteBuffer @ 0x7e9fe8 | CSprite
 * TYPE: CSprite * | CSprite
 */

void __thiscall CSprite::FlushSpriteBuffer(CSprite *this)

{
  FlushSpriteBuffer(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320bac` | **CALL** | `` | `(ram, 0x7e9fe8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320ba0 | — |
| stmt_0 | StmtNode | call | 0x320bac | 0 |
| expr_1 | ExprNode | None (ram, 0x7e9fe8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320bac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320bac | (ram, 0x7e9fe8, 8)((register, 0x4000, 8)) |  | (ram, 0x7e9fe8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ba0\n0x320bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ba0 | 0x320bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ba0\n0x320baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320ba0 | 0x320baf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e9fe8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushSpriteBuffer["FlushSpriteBuffer"]
    Render_caller["Render"]
    Render_caller --> FlushSpriteBuffer
    RenderBottomFromHeight_caller["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller --> FlushSpriteBuffer
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> FlushSpriteBuffer
    RenderFogEffect_caller["RenderFogEffect"]
    RenderFogEffect_caller --> FlushSpriteBuffer
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> FlushSpriteBuffer
    Render_caller["Render"]
    Render_caller --> FlushSpriteBuffer
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    FlushSpriteBuffer -->|"call"| FlushSpriteBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CClouds` | `0x7c2af8` |
| `RenderBottomFromHeight` | `CClouds` | `0x7c3e80` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |
| `RenderFogEffect` | `CPointLights` | `0x7d6068` |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` |
| `Render` | `CCoronas` | `0x7c5cd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushSpriteBuffer` | `CSprite` | `0x7e9fe8` | `0x320bac` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c31c4` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3380` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c34ac` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c44e4` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6448` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c67e8` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd474` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d676c` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CSprite::FlushSpriteBuffer | CSprite | DATA | Yes | Yes |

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

