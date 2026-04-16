# Function: `RenderBufferedOneXLUSprite2D`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e5e0` |
| **Signature** | `void RenderBufferedOneXLUSprite2D(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, uint8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e5e0` .. `0x32e5ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e5e0
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite2D(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, uint8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderBufferedOneXLUSprite2D @ 0x7ec108 | CSprite
 * TYPE: float | float
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 */

void CSprite::RenderBufferedOneXLUSprite2D
               (float ScreenX,float ScreenY,float SizeX,float SizeY,RwRGBA *rgbaColor,
               int16 Intensity16,uint8 Alpha)

{
  RenderBufferedOneXLUSprite2D(ScreenX,ScreenY,SizeX,SizeY,rgbaColor,Intensity16,Alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e5ec` | **CALL** | `` | `(ram, 0x7ec108, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32e5ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScreenX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| SizeX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ScreenY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| rgbaColor | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| SizeY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Alpha | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Intensity16 | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenX | float | 1 |
| SizeX | float | 1 |
| ScreenY | float | 1 |
| rgbaColor | RwRGBA * | 1 |
| SizeY | float | 1 |
| Alpha | typedef uint8 uchar | 1 |
| Intensity16 | typedef int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e5e0 | — |
| stmt_0 | StmtNode | call | 0x32e5ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7ec108, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e5ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e5ec | (ram, 0x7ec108, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 1)) |  | (ram, 0x7ec108, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32e5ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e5e0\n0x32e5ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e5e0 | 0x32e5ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e5e0\n0x32e5ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e5e0 | 0x32e5ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenX | float |
| parameter | SizeX | float |
| parameter | ScreenY | float |
| parameter | rgbaColor | RwRGBA * |
| parameter | SizeY | float |
| parameter | Alpha | typedef uint8 uchar |
| parameter | Intensity16 | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ec108, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBufferedOneXLUSprite2D["RenderBufferedOneXLUSprite2D"]
    Render_caller["Render"]
    Render_caller --> RenderBufferedOneXLUSprite2D
    RenderBufferedOneXLUSprite2D_callee["RenderBufferedOneXLUSprite2D"]
    RenderBufferedOneXLUSprite2D -->|"call"| RenderBufferedOneXLUSprite2D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CCoronas` | `0x7c5cd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderBufferedOneXLUSprite2D` | `CSprite` | `0x7ec108` | `0x32e5ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c62e8` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c63c4` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6428` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CSprite::RenderBufferedOneXLUSprite2D | CSprite | DATA | Yes | Yes |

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

