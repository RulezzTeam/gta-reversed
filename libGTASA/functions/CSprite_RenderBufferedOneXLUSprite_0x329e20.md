# Function: `RenderBufferedOneXLUSprite`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329e20` |
| **Signature** | `void RenderBufferedOneXLUSprite(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329e20` .. `0x329e2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329e20
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderBufferedOneXLUSprite @ 0x7ea118 | CSprite
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CSprite::RenderBufferedOneXLUSprite
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,UInt8 Alpha)

{
  RenderBufferedOneXLUSprite(ScreenX,ScreenY,ScreenZ,SizeX,SizeY,R,G,B,Intensity16,RecipZ,Alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329e2c` | **CALL** | `` | `(ram, 0x7ea118, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x329e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| R | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| SizeY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| B | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| G | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| Alpha | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| ScreenY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ScreenX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| SizeX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| R | typedef UInt8 uchar | 1 |
| SizeY | float | 1 |
| B | typedef UInt8 uchar | 1 |
| G | typedef UInt8 uchar | 1 |
| RecipZ | float | 1 |
| Intensity16 | typedef Int16 sword | 1 |
| Alpha | typedef UInt8 uchar | 1 |
| ScreenY | float | 1 |
| ScreenX | float | 1 |
| SizeX | float | 1 |
| ScreenZ | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329e20 | — |
| stmt_0 | StmtNode | call | 0x329e2c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ea118, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329e2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329e2c | (ram, 0x7ea118, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 2), (register, 0x50a0, 4), (register, 0x4020, 1)) |  | (ram, 0x7ea118, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x329e2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e20\n0x329e2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329e20 | 0x329e2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e20\n0x329e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329e20 | 0x329e2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | R | typedef UInt8 uchar |
| parameter | SizeY | float |
| parameter | B | typedef UInt8 uchar |
| parameter | G | typedef UInt8 uchar |
| parameter | RecipZ | float |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | ScreenY | float |
| parameter | ScreenX | float |
| parameter | SizeX | float |
| parameter | ScreenZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ea118, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBufferedOneXLUSprite["RenderBufferedOneXLUSprite"]
    Render_caller["Render"]
    Render_caller --> RenderBufferedOneXLUSprite
    RenderBottomFromHeight_caller["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller --> RenderBufferedOneXLUSprite
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> RenderBufferedOneXLUSprite
    RenderBufferedOneXLUSprite_callee["RenderBufferedOneXLUSprite"]
    RenderBufferedOneXLUSprite -->|"call"| RenderBufferedOneXLUSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CClouds` | `0x7c2af8` |
| `RenderBottomFromHeight` | `CClouds` | `0x7c3e80` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderBufferedOneXLUSprite` | `CSprite` | `0x7ea118` | `0x329e2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c30dc` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c349c` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c44d0` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c67d4` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CSprite::RenderBufferedOneXLUSprite | CSprite | DATA | Yes | Yes |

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

