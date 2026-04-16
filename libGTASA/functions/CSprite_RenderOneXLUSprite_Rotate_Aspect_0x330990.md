# Function: `RenderOneXLUSprite_Rotate_Aspect`

> **Qualified Name:** `CSprite::RenderOneXLUSprite_Rotate_Aspect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330990` |
| **Signature** | `void RenderOneXLUSprite_Rotate_Aspect(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330990` .. `0x33099f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330990
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite_Rotate_Aspect(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderOneXLUSprite_Rotate_Aspect @ 0x7eadc8 | CSprite
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CSprite::RenderOneXLUSprite_Rotate_Aspect
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,float Rotation,UInt8 Alpha)

{
  RenderOneXLUSprite_Rotate_Aspect
            (ScreenX,ScreenY,ScreenZ,SizeX,SizeY,R,G,B,Intensity16,RecipZ,Rotation,Alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33099c` | **CALL** | `` | `(ram, 0x7eadc8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x33099c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rotation | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Alpha | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| ScreenX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ScreenY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| SizeY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| SizeX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| G | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| R | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| B | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rotation | float | 1 |
| RecipZ | float | 1 |
| Alpha | typedef UInt8 uchar | 1 |
| ScreenX | float | 1 |
| ScreenZ | float | 1 |
| ScreenY | float | 1 |
| SizeY | float | 1 |
| SizeX | float | 1 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |
| Intensity16 | typedef Int16 sword | 1 |
| B | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330990 | — |
| stmt_0 | StmtNode | call | 0x33099c | 0 |
| expr_1 | ExprNode | None (ram, 0x7eadc8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33099c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33099c | (ram, 0x7eadc8, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 2), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x4020, 1)) |  | (ram, 0x7eadc8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x33099c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330990\n0x33099c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330990 | 0x33099c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330990\n0x33099f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330990 | 0x33099f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rotation | float |
| parameter | RecipZ | float |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | ScreenX | float |
| parameter | ScreenZ | float |
| parameter | ScreenY | float |
| parameter | SizeY | float |
| parameter | SizeX | float |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | B | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7eadc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite_Rotate_Aspect["RenderOneXLUSprite_Rotate_Aspect"]
    Render_caller["Render"]
    Render_caller --> RenderOneXLUSprite_Rotate_Aspect
    Render_caller["Render"]
    Render_caller --> RenderOneXLUSprite_Rotate_Aspect
    Render_caller["Render"]
    Render_caller --> RenderOneXLUSprite_Rotate_Aspect
    RenderOneXLUSprite_Rotate_Aspect_callee["RenderOneXLUSprite_Rotate_Aspect"]
    RenderOneXLUSprite_Rotate_Aspect -->|"call"| RenderOneXLUSprite_Rotate_Aspect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `Render` | `CCoronas` | `0x7c5cd4` |
| `Render` | `CPlayerCrossHair` | `0x5f0cbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x7eadc8` | `0x33099c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0f2c` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0f84` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0fe4` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f103c` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6158` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80907c` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8090c4` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809108` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8091c8` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80921c` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809268` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8099c0` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809b40` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | DATA | Yes | Yes |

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

