# Function: `RwIm2DRenderPrimitive_BUGFIX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ad10` |
| **Signature** | `RwBool RwIm2DRenderPrimitive_BUGFIX(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ad10` .. `0x31ad1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ad10
 * Signature: RwBool RwIm2DRenderPrimitive_BUGFIX(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x7f5dcc | (global)
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwBool RwIm2DRenderPrimitive_BUGFIX
                 (RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices)

{
  RwBool RVar1;
  
  RVar1 = RwIm2DRenderPrimitive_BUGFIX(primType,vertices,numVertices);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ad1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f5dcc, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ad1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ad1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vertices | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| primType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| numVertices | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vertices | RwIm2DVertex * | 1 |
| primType | RwPrimitiveType | 1 |
| numVertices | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| primType | RwPrimitiveType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ad10 | — |
| stmt_0 | StmtNode | call | 0x31ad1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7f5dcc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ad1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ad1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ad1c | (register, 0x4000, 4) = (ram, 0x7f5dcc, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x7f5dcc, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ad1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ad1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad10\n0x31ad1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ad10 | 0x31ad1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad10\n0x31ad1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ad10 | 0x31ad1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vertices | RwIm2DVertex * |
| parameter | primType | RwPrimitiveType |
| parameter | numVertices | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5dcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderPrimitive_BUGFIX["RwIm2DRenderPrimitive_BUGFIX"]
    Render_caller["Render"]
    Render_caller --> RwIm2DRenderPrimitive_BUGFIX
    Render_caller["Render"]
    Render_caller --> RwIm2DRenderPrimitive_BUGFIX
    RenderOneXLUSprite_Triangle_caller["RenderOneXLUSprite_Triangle"]
    RenderOneXLUSprite_Triangle_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawTxRect_caller["DrawTxRect"]
    DrawTxRect_caller --> RwIm2DRenderPrimitive_BUGFIX
    Draw2DPolygon_caller["Draw2DPolygon"]
    Draw2DPolygon_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> RwIm2DRenderPrimitive_BUGFIX
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> RwIm2DRenderPrimitive_BUGFIX
    Render_caller["Render"]
    Render_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawRect_caller["DrawRect"]
    DrawRect_caller --> RwIm2DRenderPrimitive_BUGFIX
    Render_caller["Render"]
    Render_caller --> RwIm2DRenderPrimitive_BUGFIX
    CCTV_caller["CCTV"]
    CCTV_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawTriangle_caller["DrawTriangle"]
    DrawTriangle_caller --> RwIm2DRenderPrimitive_BUGFIX
    Radiosity_caller["Radiosity"]
    Radiosity_caller --> RwIm2DRenderPrimitive_BUGFIX
    Im2DRenderQuad_caller["Im2DRenderQuad"]
    Im2DRenderQuad_caller --> RwIm2DRenderPrimitive_BUGFIX
    DarknessFilter_caller["DarknessFilter"]
    DarknessFilter_caller --> RwIm2DRenderPrimitive_BUGFIX
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> RwIm2DRenderPrimitive_BUGFIX
    Draw_caller["Draw"]
    Draw_caller --> RwIm2DRenderPrimitive_BUGFIX
    RasterGradient_caller["RasterGradient"]
    RasterGradient_caller --> RwIm2DRenderPrimitive_BUGFIX
    Draw_caller["Draw"]
    Draw_caller --> RwIm2DRenderPrimitive_BUGFIX
    SpeedFX_caller["SpeedFX"]
    SpeedFX_caller --> RwIm2DRenderPrimitive_BUGFIX
    RenderOneXLUSprite_Rotate_Dimension_caller["RenderOneXLUSprite_Rotate_Dimension"]
    RenderOneXLUSprite_Rotate_Dimension_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawRadarSectionMap_caller["DrawRadarSectionMap"]
    DrawRadarSectionMap_caller --> RwIm2DRenderPrimitive_BUGFIX
    Draw_caller["Draw"]
    Draw_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> RwIm2DRenderPrimitive_BUGFIX
    RenderOneXLUSprite_Rotate_Aspect_caller["RenderOneXLUSprite_Rotate_Aspect"]
    RenderOneXLUSprite_Rotate_Aspect_caller --> RwIm2DRenderPrimitive_BUGFIX
    Render_caller["Render"]
    Render_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> RwIm2DRenderPrimitive_BUGFIX
    NightVision_caller["NightVision"]
    NightVision_caller --> RwIm2DRenderPrimitive_BUGFIX
    Draw_caller["Draw"]
    Draw_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawWithBilinearOffset_caller["DrawWithBilinearOffset"]
    DrawWithBilinearOffset_caller --> RwIm2DRenderPrimitive_BUGFIX
    ShadowRasterRender_caller["ShadowRasterRender"]
    ShadowRasterRender_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawRect_caller["DrawRect"]
    DrawRect_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> RwIm2DRenderPrimitive_BUGFIX
    InfraredVision_caller["InfraredVision"]
    InfraredVision_caller --> RwIm2DRenderPrimitive_BUGFIX
    RenderOneXLUSprite_caller["RenderOneXLUSprite"]
    RenderOneXLUSprite_caller --> RwIm2DRenderPrimitive_BUGFIX
    Render_caller["Render"]
    Render_caller --> RwIm2DRenderPrimitive_BUGFIX
    Draw_caller["Draw"]
    Draw_caller --> RwIm2DRenderPrimitive_BUGFIX
    Fog_caller["Fog"]
    Fog_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawRectXLU_caller["DrawRectXLU"]
    DrawRectXLU_caller --> RwIm2DRenderPrimitive_BUGFIX
    Draw_caller["Draw"]
    Draw_caller --> RwIm2DRenderPrimitive_BUGFIX
    RenderOneXLUSprite_Rotate_2Colours_caller["RenderOneXLUSprite_Rotate_2Colours"]
    RenderOneXLUSprite_Rotate_2Colours_caller --> RwIm2DRenderPrimitive_BUGFIX
    RasterResample_caller["RasterResample"]
    RasterResample_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> RwIm2DRenderPrimitive_BUGFIX
    DrawAnyRect_caller["DrawAnyRect"]
    DrawAnyRect_caller --> RwIm2DRenderPrimitive_BUGFIX
    InvertRaster_caller["InvertRaster"]
    InvertRaster_caller --> RwIm2DRenderPrimitive_BUGFIX
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    RwIm2DRenderPrimitive_BUGFIX -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |
| `Render` | `MobileMenu` | `0x455dfc` |
| `RenderOneXLUSprite_Triangle` | `CSprite` | `0x7eac84` |
| `DrawTxRect` | `CSprite2d` | `0x7eeb84` |
| `Draw2DPolygon` | `CSprite2d` | `0x7ee4a4` |
| `DrawSprite` | `MobileMenu` | `0x454da4` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `DrawSprite` | `MenuScreen` | `0x45422c` |
| `Render` | `AudioScreen::RadioSelection` | `0x463ce8` |
| `DrawRect` | `CSprite2d` | `0x7eecc0` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `DrawTriangle` | `CSprite2d` | `0x7ed858` |
| `Radiosity` | `CPostEffects` | `0x7d8548` |
| `Im2DRenderQuad` | `—` | `0x7dbe74` |
| `DarknessFilter` | `CPostEffects` | `0x7d848c` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |
| `Draw` | `CSprite2d` | `0x7ed440` |
| `RasterGradient` | `CShadowCamera` | `0x7dc04c` |
| `Draw` | `CSprite2d` | `0x7edc5c` |
| `SpeedFX` | `CPostEffects` | `0x7d8b00` |
| `RenderOneXLUSprite_Rotate_Dimension` | `CSprite` | `0x7eb540` |
| `DrawQuad` | `CPostEffects` | `0x7d7054` |
| `DrawRadarSectionMap` | `CRadar` | `0x628db4` |
| `Draw` | `CSprite2d` | `0x7edeac` |
| `DrawQuad` | `MobileMenu` | `0x454ca4` |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x7eadc8` |
| `Render` | `SelectScreen` | `0x45bf40` |
| `DrawQuad` | `MobileMenu` | `0x45491c` |
| `DrawSprite` | `MenuScreen` | `0x454ff4` |
| `DrawSprite` | `MobileMenu` | `0x454ec4` |
| `NightVision` | `CPostEffects` | `0x7d8ec8` |
| `Draw` | `CSprite2d` | `0x7ed6e0` |
| `DrawWithBilinearOffset` | `CSprite2d` | `0x7eda38` |
| `ShadowRasterRender` | `CShadowCamera` | `0x7dbd0c` |
| `DrawRect` | `CSprite2d` | `0x7ee91c` |
| `DrawQuad` | `MenuScreen` | `0x454a30` |
| `InfraredVision` | `CPostEffects` | `0x7d9068` |
| `RenderOneXLUSprite` | `CSprite` | `0x7ea5ac` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `Draw` | `CSprite2d` | `0x7ee29c` |
| `Fog` | `CPostEffects` | `0x7d7edc` |
| `DrawRectXLU` | `CSprite2d` | `0x7eee8c` |
| `Draw` | `CHoldEffect` | `0x452164` |
| `RenderOneXLUSprite_Rotate_2Colours` | `CSprite` | `0x7ebd64` |
| `RasterResample` | `CShadowCamera` | `0x7dbef4` |
| `DrawSprite` | `MobileMenu` | `0x455144` |
| `DrawAnyRect` | `CSprite2d` | `0x7ef00c` |
| `InvertRaster` | `CShadowCamera` | `0x7db6f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x7f5dcc` | `0x31ad1c` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459560` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c3dc` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4604b8` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46406c` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4641f0` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464350` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4644b0` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464620` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4523c0` | CHoldEffect::Draw | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456114` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4561f8` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4563c8` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4564a8` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456620` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4566e8` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4567a4` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628eac` | CRadar::DrawRadarSectionMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d77d8` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8148` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8270` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d88a0` | CPostEffects::Radiosity | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8a78` | CPostEffects::Radiosity | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8e74` | CPostEffects::SpeedFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8fb0` | CPostEffects::NightVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d904c` | CPostEffects::NightVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d91b0` | CPostEffects::InfraredVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9254` | CPostEffects::InfraredVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d93e0` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9474` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da080` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da284` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8534` | CPostEffects::DarknessFilter | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db7dc` | CShadowCamera::InvertRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbe34` | CShadowCamera::ShadowRasterRender | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbed8` | Im2DRenderQuad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbfe4` | CShadowCamera::RasterResample | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc138` | CShadowCamera::RasterGradient | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea7fc` | CSprite::RenderOneXLUSprite | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed57c` | CSprite2d::Draw | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed844` | CSprite2d::Draw | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed990` | CSprite2d::DrawTriangle | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7edd94` | CSprite2d::Draw | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee010` | CSprite2d::Draw | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee3b0` | CSprite2d::Draw | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eea98` | CSprite2d::DrawRect | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45438c` | MenuScreen::DrawSprite | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454ec0` | MobileMenu::DrawSprite | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454a2c` | MobileMenu::DrawQuad | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454b70` | MenuScreen::DrawQuad | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454da0` | MobileMenu::DrawQuad | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454ff0` | MobileMenu::DrawSprite | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455140` | MenuScreen::DrawSprite | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455258` | MobileMenu::DrawSprite | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7130` | CPostEffects::DrawQuad | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eadc4` | CSprite::RenderOneXLUSprite_Triangle | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb0b8` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb7c4` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec104` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7edbf8` | CSprite2d::DrawWithBilinearOffset | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee5e0` | CSprite2d::Draw2DPolygon | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eecbc` | CSprite2d::DrawTxRect | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eee88` | CSprite2d::DrawRect | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef008` | CSprite2d::DrawRectXLU | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef14c` | CSprite2d::DrawAnyRect | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwIm2DRenderPrimitive_BUGFIX | — | DATA | Yes | Yes |
