# Function: `RenderOneXLUSprite_Triangle`

> **Qualified Name:** `CSprite::RenderOneXLUSprite_Triangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d2e0` |
| **Signature** | `void RenderOneXLUSprite_Triangle(float ScreenX1, float ScreenY1, float ScreenX2, float ScreenY2, float ScreenX3, float ScreenY3, float ScreenZ, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d2e0` .. `0x31d2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d2e0
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite_Triangle(float ScreenX1, float ScreenY1, float ScreenX2, float ScreenY2, float ScreenX3, float ScreenY3, float ScreenZ, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderOneXLUSprite_Triangle @ 0x7eac84 | CSprite
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CSprite::RenderOneXLUSprite_Triangle
               (float ScreenX1,float ScreenY1,float ScreenX2,float ScreenY2,float ScreenX3,
               float ScreenY3,float ScreenZ,UInt8 R,UInt8 G,UInt8 B,Int16 Intensity16,float RecipZ,
               UInt8 Alpha)

{
  RenderOneXLUSprite_Triangle
            (ScreenX1,ScreenY1,ScreenX2,ScreenY2,ScreenX3,ScreenY3,ScreenZ,R,G,B,Intensity16,RecipZ,
             Alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d2ec` | **CALL** | `` | `(ram, 0x7eac84, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31d2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RecipZ | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| Alpha | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| ScreenY1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ScreenX1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ScreenY2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ScreenX2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ScreenY3 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| ScreenX3 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| R | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| ScreenZ | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| B | typedef UInt8 uchar | 1 |
| G | typedef UInt8 uchar | 1 |
| RecipZ | float | 1 |
| Intensity16 | typedef Int16 sword | 1 |
| Alpha | typedef UInt8 uchar | 1 |
| ScreenY1 | float | 1 |
| ScreenX1 | float | 1 |
| ScreenY2 | float | 1 |
| ScreenX2 | float | 1 |
| ScreenY3 | float | 1 |
| ScreenX3 | float | 1 |
| R | typedef UInt8 uchar | 1 |
| ScreenZ | float | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 13

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d2e0 | — |
| stmt_0 | StmtNode | call | 0x31d2ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7eac84, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d2ec | (ram, 0x7eac84, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 2), (register, 0x50e0, 4), (register, 0x4020, 1)) |  | (ram, 0x7eac84, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31d2ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d2e0\n0x31d2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d2e0 | 0x31d2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d2e0\n0x31d2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d2e0 | 0x31d2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | B | typedef UInt8 uchar |
| parameter | G | typedef UInt8 uchar |
| parameter | RecipZ | float |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | ScreenY1 | float |
| parameter | ScreenX1 | float |
| parameter | ScreenY2 | float |
| parameter | ScreenX2 | float |
| parameter | ScreenY3 | float |
| parameter | ScreenX3 | float |
| parameter | R | typedef UInt8 uchar |
| parameter | ScreenZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7eac84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite_Triangle["RenderOneXLUSprite_Triangle"]
    Render_caller["Render"]
    Render_caller --> RenderOneXLUSprite_Triangle
    RenderOneXLUSprite_Triangle_callee["RenderOneXLUSprite_Triangle"]
    RenderOneXLUSprite_Triangle -->|"call"| RenderOneXLUSprite_Triangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CWeaponEffects` | `0x808df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderOneXLUSprite_Triangle` | `CSprite` | `0x7eac84` | `0x31d2ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80951c` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809584` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8096ec` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8097a4` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CSprite::RenderOneXLUSprite_Triangle | CSprite | DATA | Yes | Yes |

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

