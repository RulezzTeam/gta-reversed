# Function: `RenderOneXLUSprite`

> **Qualified Name:** `CSprite::RenderOneXLUSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3226c0` |
| **Signature** | `void RenderOneXLUSprite(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha, bool8 FlipU, bool8 FlipV, float uvPad1, float uvPad2)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3226c0` .. `0x3226cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3226c0
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha, bool8 FlipU, bool8 FlipV, float uvPad1, float uvPad2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderOneXLUSprite @ 0x7ea5ac | CSprite
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CSprite::RenderOneXLUSprite
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,UInt8 Alpha,bool8 FlipU,bool8 FlipV,
               float uvPad1,float uvPad2)

{
  RenderOneXLUSprite(ScreenX,ScreenY,ScreenZ,SizeX,SizeY,R,G,B,Intensity16,RecipZ,Alpha,FlipU,FlipV,
                     uvPad1,uvPad2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3226cc` | **CALL** | `` | `(ram, 0x7ea5ac, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x3226cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Intensity16 | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| B | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Alpha | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| FlipV | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| FlipU | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| uvPad2 | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| uvPad1 | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| ScreenX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ScreenY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| SizeY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| SizeX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| G | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| R | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Intensity16 | typedef Int16 sword | 1 |
| B | typedef UInt8 uchar | 1 |
| Alpha | typedef UInt8 uchar | 1 |
| RecipZ | float | 1 |
| FlipV | typedef bool8 uchar | 1 |
| FlipU | typedef bool8 uchar | 1 |
| uvPad2 | float | 1 |
| uvPad1 | float | 1 |
| ScreenX | float | 1 |
| ScreenZ | float | 1 |
| ScreenY | float | 1 |
| SizeY | float | 1 |
| SizeX | float | 1 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 15

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3226c0 | — |
| stmt_0 | StmtNode | call | 0x3226cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7ea5ac, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3226cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3226cc | (ram, 0x7ea5ac, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 2), (register, 0x50a0, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x50c0, 4), (register, 0x50e0, 4)) |  | (ram, 0x7ea5ac, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x3226cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226c0\n0x3226cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3226c0 | 0x3226cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226c0\n0x3226cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3226c0 | 0x3226cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | B | typedef UInt8 uchar |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | RecipZ | float |
| parameter | FlipV | typedef bool8 uchar |
| parameter | FlipU | typedef bool8 uchar |
| parameter | uvPad2 | float |
| parameter | uvPad1 | float |
| parameter | ScreenX | float |
| parameter | ScreenZ | float |
| parameter | ScreenY | float |
| parameter | SizeY | float |
| parameter | SizeX | float |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ea5ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite["RenderOneXLUSprite"]
    Render_caller["Render"]
    Render_caller --> RenderOneXLUSprite
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> RenderOneXLUSprite
    Render_caller["Render"]
    Render_caller --> RenderOneXLUSprite
    DrawWeaponIcon_caller["DrawWeaponIcon"]
    DrawWeaponIcon_caller --> RenderOneXLUSprite
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    RenderOneXLUSprite -->|"call"| RenderOneXLUSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CClouds` | `0x7c2af8` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `Render` | `CCheckpoint` | `0x7e8314` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderOneXLUSprite` | `CSprite` | `0x7ea5ac` | `0x3226cc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47ddb0` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ccec` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cd34` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cd80` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cdc0` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2d2c` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2de4` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2e7c` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c31c0` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8670` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CSprite::RenderOneXLUSprite | CSprite | DATA | Yes | Yes |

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

