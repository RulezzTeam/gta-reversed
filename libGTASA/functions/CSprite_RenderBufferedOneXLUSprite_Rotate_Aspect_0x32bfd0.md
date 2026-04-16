# Function: `RenderBufferedOneXLUSprite_Rotate_Aspect`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bfd0` |
| **Signature** | `void RenderBufferedOneXLUSprite_Rotate_Aspect(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bfd0` .. `0x32bfdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bfd0
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite_Rotate_Aspect(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderBufferedOneXLUSprite_Rotate_Aspect @ 0x7ea80c | CSprite
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,float Rotation,UInt8 Alpha)

{
  RenderBufferedOneXLUSprite_Rotate_Aspect
            (ScreenX,ScreenY,ScreenZ,SizeX,SizeY,R,G,B,Intensity16,RecipZ,Rotation,Alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bfdc` | **CALL** | `` | `(ram, 0x7ea80c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32bfdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| B | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| G | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| Alpha | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Rotation | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| ScreenY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ScreenX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| SizeX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| R | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| SizeY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| B | typedef UInt8 uchar | 1 |
| G | typedef UInt8 uchar | 1 |
| RecipZ | float | 1 |
| Intensity16 | typedef Int16 sword | 1 |
| Alpha | typedef UInt8 uchar | 1 |
| Rotation | float | 1 |
| ScreenY | float | 1 |
| ScreenX | float | 1 |
| SizeX | float | 1 |
| ScreenZ | float | 1 |
| R | typedef UInt8 uchar | 1 |
| SizeY | float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bfd0 | — |
| stmt_0 | StmtNode | call | 0x32bfdc | 0 |
| expr_1 | ExprNode | None (ram, 0x7ea80c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bfdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bfdc | (ram, 0x7ea80c, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 2), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x4020, 1)) |  | (ram, 0x7ea80c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32bfdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfd0\n0x32bfdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bfd0 | 0x32bfdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfd0\n0x32bfdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bfd0 | 0x32bfdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | B | typedef UInt8 uchar |
| parameter | G | typedef UInt8 uchar |
| parameter | RecipZ | float |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | Rotation | float |
| parameter | ScreenY | float |
| parameter | ScreenX | float |
| parameter | SizeX | float |
| parameter | ScreenZ | float |
| parameter | R | typedef UInt8 uchar |
| parameter | SizeY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ea80c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBufferedOneXLUSprite_Rotate_Aspect["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderFogEffect_caller["RenderFogEffect"]
    RenderFogEffect_caller --> RenderBufferedOneXLUSprite_Rotate_Aspect
    RenderBufferedOneXLUSprite_Rotate_Aspect_callee["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderBufferedOneXLUSprite_Rotate_Aspect -->|"call"| RenderBufferedOneXLUSprite_Rotate_Aspect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFogEffect` | `CPointLights` | `0x7d6068` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderBufferedOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x7ea80c` | `0x32bfdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d64e0` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6730` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | DATA | Yes | Yes |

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

