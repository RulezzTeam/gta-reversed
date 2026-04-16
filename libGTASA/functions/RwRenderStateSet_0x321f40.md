# Function: `RwRenderStateSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321f40` |
| **Signature** | `RwBool RwRenderStateSet(RwRenderState state, void * value)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321f40` .. `0x321f4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321f40
 * Signature: RwBool RwRenderStateSet(RwRenderState state, void * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x37d668 | (global)
 * TYPE: RwRenderState | RwRenderState
 * TYPE: void * | void
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwRenderStateSet(RwRenderState state,void *value)

{
  RwBool RVar1;
  
  RVar1 = RwRenderStateSet(state,value);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321f4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37d668, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x321f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321f4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| state | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| value | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| value | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| state | RwRenderState | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321f40 | — |
| stmt_0 | StmtNode | call | 0x321f4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37d668, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321f4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321f4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321f4c | (register, 0x4000, 4) = (ram, 0x37d668, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x37d668, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x321f4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321f4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f40\n0x321f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321f40 | 0x321f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f40\n0x321f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321f40 | 0x321f4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | value | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d668, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRenderStateSet["RwRenderStateSet"]
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderEntity_caller["RenderEntity"]
    RenderEntity_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderBufferedOneXLUSprite2D_caller["RenderBufferedOneXLUSprite2D"]
    RenderBufferedOneXLUSprite2D_caller --> RwRenderStateSet
    RenderReflBuffer_caller["RenderReflBuffer"]
    RenderReflBuffer_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    ImmediateModeRenderStatesReStore_caller["ImmediateModeRenderStatesReStore"]
    ImmediateModeRenderStatesReStore_caller --> RwRenderStateSet
    DrawRect_caller["DrawRect"]
    DrawRect_caller --> RwRenderStateSet
    RenderRoadsignAtomic_caller["RenderRoadsignAtomic"]
    RenderRoadsignAtomic_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderFadingEntities_caller["RenderFadingEntities"]
    RenderFadingEntities_caller --> RwRenderStateSet
    Radiosity_caller["Radiosity"]
    Radiosity_caller --> RwRenderStateSet
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RwRenderStateSet
    RenderShatteredPolys_caller["RenderShatteredPolys"]
    RenderShatteredPolys_caller --> RwRenderStateSet
    SetupRenderFadingAtomic_caller["SetupRenderFadingAtomic"]
    SetupRenderFadingAtomic_caller --> RwRenderStateSet
    DarknessFilter_caller["DarknessFilter"]
    DarknessFilter_caller --> RwRenderStateSet
    ScriptDebugCircle2D_caller["ScriptDebugCircle2D"]
    ScriptDebugCircle2D_caller --> RwRenderStateSet
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> RwRenderStateSet
    ResetRenderFadingAtomic_caller["ResetRenderFadingAtomic"]
    ResetRenderFadingAtomic_caller --> RwRenderStateSet
    Draw_caller["Draw"]
    Draw_caller --> RwRenderStateSet
    RasterGradient_caller["RasterGradient"]
    RasterGradient_caller --> RwRenderStateSet
    Draw_caller["Draw"]
    Draw_caller --> RwRenderStateSet
    DrawOutlineBorder_caller["DrawOutlineBorder"]
    DrawOutlineBorder_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    DrawRadarSectionMap_caller["DrawRadarSectionMap"]
    DrawRadarSectionMap_caller --> RwRenderStateSet
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    Pre_SearchLightCone_caller["Pre_SearchLightCone"]
    Pre_SearchLightCone_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> RwRenderStateSet
    DefinedState_caller["DefinedState"]
    DefinedState_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    Post_SearchLightCone_caller["Post_SearchLightCone"]
    Post_SearchLightCone_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RtCharsetBufferFlush_caller["RtCharsetBufferFlush"]
    RtCharsetBufferFlush_caller --> RwRenderStateSet
    DrawRadarMask_caller["DrawRadarMask"]
    DrawRadarMask_caller --> RwRenderStateSet
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> RwRenderStateSet
    Idle_caller["Idle"]
    Idle_caller --> RwRenderStateSet
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RwRenderStateSet
    SetFilterMainColour_caller["SetFilterMainColour"]
    SetFilterMainColour_caller --> RwRenderStateSet
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    NightVision_caller["NightVision"]
    NightVision_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    Draw_caller["Draw"]
    Draw_caller --> RwRenderStateSet
    RenderBufferedOneXLUSprite_Rotate_2Colours_caller["RenderBufferedOneXLUSprite_Rotate_2Colours"]
    RenderBufferedOneXLUSprite_Rotate_2Colours_caller --> RwRenderStateSet
    DrawWithBilinearOffset_caller["DrawWithBilinearOffset"]
    DrawWithBilinearOffset_caller --> RwRenderStateSet
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> RwRenderStateSet
    ShadowRasterRender_caller["ShadowRasterRender"]
    ShadowRasterRender_caller --> RwRenderStateSet
    RenderBufferedOneXLUSprite_caller["RenderBufferedOneXLUSprite"]
    RenderBufferedOneXLUSprite_caller --> RwRenderStateSet
    InfraredVision_caller["InfraredVision"]
    InfraredVision_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderReflectionPolys_caller["RenderReflectionPolys"]
    RenderReflectionPolys_caller --> RwRenderStateSet
    RenderFadingClump_caller["RenderFadingClump"]
    RenderFadingClump_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderFadingInEntities_caller["RenderFadingInEntities"]
    RenderFadingInEntities_caller --> RwRenderStateSet
    RenderStoredShadows_caller["RenderStoredShadows"]
    RenderStoredShadows_caller --> RwRenderStateSet
    Render_caller["Render"]
    Render_caller --> RwRenderStateSet
    RenderEffects_caller["RenderEffects"]
    RenderEffects_caller --> RwRenderStateSet
    ImmediateLine2D_caller["ImmediateLine2D"]
    ImmediateLine2D_caller --> RwRenderStateSet
    RwRenderStateSet_callee["RwRenderStateSet"]
    RwRenderStateSet -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `MobileMenu` | `0x455dfc` |
| `RenderEntity` | `CVisibilityPlugins` | `0x7fbcb4` |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `RenderBufferedOneXLUSprite2D` | `CSprite` | `0x7ec108` |
| `RenderReflBuffer` | `CMirrors` | `0x7e95f4` |
| `Render` | `CEntity` | `0x5ccf24` |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` |
| `DrawRect` | `CSprite2d` | `0x7eecc0` |
| `RenderRoadsignAtomic` | `CCustomRoadsignMgr` | `0x7c9bc0` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Render` | `CBulletTraces` | `0x7e5274` |
| `RenderFadingEntities` | `CVisibilityPlugins` | `0x7fc284` |
| `Radiosity` | `CPostEffects` | `0x7d8548` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |
| `RenderShatteredPolys` | `CGlass` | `0x7d0d84` |
| `SetupRenderFadingAtomic` | `CVisibilityPlugins` | `0x7fa084` |
| `DarknessFilter` | `CPostEffects` | `0x7d848c` |
| `ScriptDebugCircle2D` | `CTheScripts` | `0x5199e4` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |
| `ResetRenderFadingAtomic` | `CVisibilityPlugins` | `0x7fa09c` |
| `Draw` | `CSprite2d` | `0x7ed440` |
| `RasterGradient` | `CShadowCamera` | `0x7dc04c` |
| `Draw` | `CSprite2d` | `0x7edc5c` |
| `DrawOutlineBorder` | `CShadowCamera` | `0x7db81c` |
| `Render` | `CMotionBlurStreaks` | `0x7e5180` |
| `RenderRainStreaks` | `CWeather` | `0x7f2808` |
| `Render` | `CCheckpoints` | `0x7e5a30` |
| `DrawRadarSectionMap` | `CRadar` | `0x628db4` |
| `DrawQuad` | `MobileMenu` | `0x454ca4` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `RenderBufferedOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x7ea80c` |
| `Render` | `CBrightLights` | `0x7e6940` |
| `Pre_SearchLightCone` | `CHeli` | `0x7968a8` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `Render` | `SelectScreen` | `0x45bf40` |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` |
| `DefinedState` | `—` | `0x7f4ec4` |
| `Render` | `CAutomobile` | `0x77c21c` |
| `Post_SearchLightCone` | `CHeli` | `0x79692c` |
| `Render` | `CBirds` | `0x7c1d6c` |
| `RtCharsetBufferFlush` | `—` | `0x38a1b4` |
| `DrawRadarMask` | `CRadar` | `0x6293f8` |
| `DrawSprite` | `MenuScreen` | `0x454ff4` |
| `Idle` | `—` | `0x5d8e60` |
| `RenderScene` | `—` | `0x5d85fc` |
| `SetFilterMainColour` | `CPostEffects` | `0x7dade8` |
| `DrawSprite` | `MobileMenu` | `0x454ec4` |
| `Render` | `CSkidmarks` | `0x7e2fb4` |
| `NightVision` | `CPostEffects` | `0x7d8ec8` |
| `Render` | `CRope` | `0x5f93b8` |
| `Draw` | `CSprite2d` | `0x7ed6e0` |
| `RenderBufferedOneXLUSprite_Rotate_2Colours` | `CSprite` | `0x7eb7c8` |
| `DrawWithBilinearOffset` | `CSprite2d` | `0x7eda38` |
| `DrawQuad` | `MenuScreen` | `0x454a30` |
| `ShadowRasterRender` | `CShadowCamera` | `0x7dbd0c` |
| `RenderBufferedOneXLUSprite` | `CSprite` | `0x7ea118` |
| `InfraredVision` | `CPostEffects` | `0x7d9068` |
| `Render` | `CSpecialFX` | `0x7e50cc` |
| `RenderReflectionPolys` | `CGlass` | `0x7d0e44` |
| `RenderFadingClump` | `CVisibilityPlugins` | `0x7fa180` |
| `Render` | `CClouds` | `0x7c2af8` |
| `Render` | `FxManager_c` | `0x53e16c` |
| `RenderFadingInEntities` | `CRenderer` | `0x5f506c` |
| `RenderStoredShadows` | `CShadows` | `0x7def10` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `RenderEffects` | `—` | `0x5d88a8` |
| `ImmediateLine2D` | `CLines` | `0x7d2c48` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `RenderBegin` | `—` | `0x536c48` |
| `RenderRoads` | `CRenderer` | `0x5f4f38` |
| `Fog` | `CPostEffects` | `0x7d7edc` |
| `RenderOneXLUSprite2D` | `CSprite` | `0x7ec51c` |
| `DrawRectXLU` | `CSprite2d` | `0x7eee8c` |
| `RenderMirrorBuffer` | `CMirrors` | `0x7e974c` |
| `RenderStaticShadows` | `CShadows` | `0x7dfc60` |
| `Render` | `CWaterCannon` | `0x7efad8` |
| `DrawRadarSection` | `CRadar` | `0x628a44` |
| `RenderWaterFog` | `CWaterLevel` | `0x7c0268` |
| `Render` | `CGlass` | `0x7d05a0` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `SetRenderModeForShadowType` | `CShadows` | `0x7dee7c` |
| `SetRenderStates` | `CPedDebugVisualiser` | `0x6a5b98` |
| `RenderHiLightPolys` | `CGlass` | `0x7d0ce0` |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `RasterResample` | `CShadowCamera` | `0x7dbef4` |
| `DrawAnyRect` | `CSprite2d` | `0x7ef00c` |
| `InvertRaster` | `CShadowCamera` | `0x7db6f8` |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |
| `ResetAfterRender` | `CVehicle` | `0x7a5f30` |
| `Render` | `CCoronas` | `0x7c5cd4` |
| `Render` | `FlowScreen` | `0x458794` |
| `Draw2DPolygon` | `CSprite2d` | `0x7ee4a4` |
| `Render` | `BreakManager_c` | `0x63b028` |
| `DrawSprite` | `MobileMenu` | `0x454da4` |
| `Render` | `CPed` | `0x69d3b8` |
| `RenderReallyDrawLastObjects` | `CVisibilityPlugins` | `0x7fc3dc` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |
| `ColourFilter` | `CPostEffects` | `0x7d82c8` |
| `DrawSprite` | `MenuScreen` | `0x45422c` |
| `ShowRadarTraceWithHeight` | `CRadar` | `0x6268b8` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `Render` | `AudioScreen::RadioSelection` | `0x463ce8` |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `SetupRender` | `CVehicle` | `0x7a5e50` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `DrawTriangle` | `CSprite2d` | `0x7ed858` |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` |
| `RenderBufferedOneXLUSprite_Rotate_Dimension` | `CSprite` | `0x7eb0bc` |
| `RenderFirstPersonVehicle` | `CRenderer` | `0x5f5838` |
| `MakeGradientRaster` | `CShadowCamera` | `0x7dbad8` |
| `RenderSunReflection` | `CCoronas` | `0x7c6958` |
| `SpeedFX` | `CPostEffects` | `0x7d8b00` |
| `Render` | `CBoat` | `0x78d54c` |
| `RenderVertexBuffer` | `CSprite2d` | `0x7ed3bc` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |
| `DrawQuad` | `CPostEffects` | `0x7d7054` |
| `Render` | `CPlayerCrossHair` | `0x5f0cbc` |
| `Draw` | `CSprite2d` | `0x7edeac` |
| `RenderBottomFromHeight` | `CClouds` | `0x7c3e80` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `RenderFogEffect` | `CPointLights` | `0x7d6068` |
| `DefinedState2d` | `—` | `0x7f4fb0` |
| `DrawQuad` | `MobileMenu` | `0x45491c` |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
| `DrawBlips` | `CRadar` | `0x623ea8` |
| `ShowRadarTrace` | `CRadar` | `0x627fec` |
| `FUN_00629008` | `—` | `0x629008` |
| `Render` | `CCheckpoint` | `0x7e8314` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `SetRenderState` | `CSprite2d` | `0x7ed6c0` |
| `DrawTriangleForMouseRecruitPed` | `CPlayerPed` | `0x6c7284` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |
| `DrawBordersForWideScreen` | `CCamera` | `0x5b9850` |
| `DrawRect` | `CSprite2d` | `0x7ee91c` |
| `DrawCircleAtNearClip` | `CSprite2d` | `0x7ef150` |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `_rwCameraValRender` | `—` | `0x36e458` |
| `AddToBuffer` | `CSprite2d` | `0x7ecf5c` |
| `Render` | `CBike` | `0x786d28` |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` |
| `FlushSpriteBuffer` | `CSprite` | `0x7e9fe8` |
| `Draw` | `CSprite2d` | `0x7ee29c` |
| `FUN_005cd008` | `—` | `0x5cd008` |
| `RtCharsetPrint` | `—` | `0x38a768` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `User3dMarkersDraw` | `C3dMarkers` | `0x7e38ac` |
| `RenderBoatWakes` | `CWaterLevel` | `0x7bca80` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |
| `Draw` | `CHud` | `0x61f6f0` |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` |
| `Draw` | `CHoldEffect` | `0x452164` |
| `Render` | `CShinyTexts` | `0x7e54e8` |
| `RenderBoatAlphaAtomics` | `CVisibilityPlugins` | `0x7fc22c` |
| `DrawSprite` | `MobileMenu` | `0x455144` |
| `Render2dStuff` | `—` | `0x5d8994` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `DoHeadLightBeam` | `CVehicle` | `0x7b4744` |
| `Render` | `CPlaneTrail` | `0x7ca5e4` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `RenderOneXLUSprite2D_Rotate_Dimension` | `CSprite` | `0x7ecac4` |
| `RenderBufferedOneXLUSprite2D_Rotate_Dimension` | `CSprite` | `0x7ec658` |
| `RenderFadingAtomic` | `CVisibilityPlugins` | `0x7fa0b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x37d668` | `0x321f4c` | No | No |  |

## Reference Graph

**Incoming:** 989 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38a230` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a23c` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a248` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a254` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a260` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a26c` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a278` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a2a0` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a2ac` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a2b8` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a2c4` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a2d0` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a2dc` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a2e8` | RtCharsetBufferFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459490` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c314` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4603e8` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463fac` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464130` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464290` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4643f0` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464554` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536cc8` | RenderBegin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd08c` | FUN_005cd008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6290f8` | FUN_00629008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629104` | FUN_00629008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e598` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e5a4` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e5b0` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e5bc` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e5c8` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e5d8` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e5e4` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e5f0` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e5fc` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e698` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e6a4` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e6b0` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e6bc` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e6c8` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e6d4` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e6e0` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e6ec` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a884` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a890` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a89c` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a8a8` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a8b4` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a8c0` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a8cc` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a8f4` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a900` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a90c` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a918` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a924` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a930` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a93c` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4523cc` | CHoldEffect::Draw | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4542e8` | MenuScreen::DrawSprite | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454dcc` | MobileMenu::DrawSprite | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45494c` | MobileMenu::DrawQuad | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454ac4` | MenuScreen::DrawQuad | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454cc0` | MobileMenu::DrawQuad | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454f10` | MobileMenu::DrawSprite | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45509c` | MenuScreen::DrawSprite | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455178` | MobileMenu::DrawSprite | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456034` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456130` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456310` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4563e0` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456560` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456644` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456714` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456880` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45688c` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456898` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4568a4` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4568b0` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4568bc` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4568c8` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469ad8` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469ae4` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469ce0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469cec` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d34` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d40` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d88` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d94` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469f70` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469f7c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dc74` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dd48` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dd54` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ddbc` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519a2c` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519a38` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519a44` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519a50` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519a5c` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519a68` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519a74` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519b90` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519b9c` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519ba8` | CTheScripts::ScriptDebugCircle2D | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537648` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537668` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537688` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537694` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537714` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538114` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538454` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538460` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53846c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5384e0` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538a84` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e1a4` | FxManager_c::Render | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e1b0` | FxManager_c::Render | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e1bc` | FxManager_c::Render | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e208` | FxManager_c::Render | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9884` | CCamera::DrawBordersForWideScreen | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccfc0` | CEntity::Render | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8404` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8410` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8434` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d867c` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8688` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8694` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d86a0` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d86c4` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d86d0` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d86dc` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8734` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8744` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d882c` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d886c` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d88d4` | RenderEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d89b0` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d89bc` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d89c8` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d89d4` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d89e0` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d89ec` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d89f8` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91c4` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d04` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d10` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d1c` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d28` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d34` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d4c` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1060` | CPlayerCrossHair::Render | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4f54` | CRenderer::RenderRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4f60` | CRenderer::RenderRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4f6c` | CRenderer::RenderRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f507c` | CRenderer::RenderFadingInEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5088` | CRenderer::RenderFadingInEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5094` | CRenderer::RenderFadingInEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f51d0` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f51dc` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f51e8` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5204` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5774` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5818` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f587c` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5888` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5894` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f58a0` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f58ac` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f58b8` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f58c4` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f58d8` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f58f8` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5904` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5910` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f591c` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5928` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5934` | CRenderer::RenderFirstPersonVehicle | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9464` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9470` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f947c` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9488` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9494` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f94a0` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c89c` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c8a8` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ca78` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cf04` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cf10` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cf1c` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cc68` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cc74` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cc80` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cdcc` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d074` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d080` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d2c0` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f74c` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f758` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f764` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f770` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f77c` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f788` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f794` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f7a0` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f7ac` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f7b8` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f7c4` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f7d0` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f9c4` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f9d0` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f9dc` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62039c` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6205a8` | CLoadingScreen::RenderSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623a80` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623a8c` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623a98` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623aa4` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623ab0` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623abc` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623ac8` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623ad4` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623ae0` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623aec` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623af8` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623d10` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628ce8` | CRadar::DrawRadarSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628d18` | CRadar::DrawRadarSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628d38` | CRadar::DrawRadarSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629444` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629450` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62945c` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629468` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629474` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629480` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62948c` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629498` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6294a4` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6294b0` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629728` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f24` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f30` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f3c` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f48` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f54` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f60` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6269cc` | CRadar::ShowRadarTraceWithHeight | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6269d8` | CRadar::ShowRadarTraceWithHeight | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6280f4` | CRadar::ShowRadarTrace | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628e04` | CRadar::DrawRadarSectionMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628e10` | CRadar::DrawRadarSectionMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b048` | BreakManager_c::Render | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b054` | BreakManager_c::Render | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b060` | BreakManager_c::Render | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b06c` | BreakManager_c::Render | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b078` | BreakManager_c::Render | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d40c` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d64c` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5bac` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5bb8` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5bc4` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5bd0` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5bdc` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5be8` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5bf4` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c00` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c0c` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c18` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c24` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c30` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c3c` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c48` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c54` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c72c0` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c72cc` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c72d8` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c72e4` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c72f0` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c72fc` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7308` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c764c` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7658` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7664` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7670` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c767c` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7688` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7694` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c26c` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c518` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786d50` | CBike::Render | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786d9c` | CBike::Render | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d948` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d954` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d960` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d96c` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d978` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da90` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da9c` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78daa8` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7968b8` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7968c4` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7968d0` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7968dc` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7968e8` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7968f4` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796900` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79690c` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796918` | CHeli::Pre_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79693c` | CHeli::Post_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796948` | CHeli::Post_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796954` | CHeli::Post_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796960` | CHeli::Post_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79696c` | CHeli::Post_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796978` | CHeli::Post_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796984` | CHeli::Post_SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5e7c` | CVehicle::SetupRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5f48` | CVehicle::ResetAfterRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4870` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b487c` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b488c` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b489c` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b48a8` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b48b4` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b48c0` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b48cc` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b48d8` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b48e4` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4abc` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4ac8` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4ad4` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4ae0` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4aec` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4af8` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4b04` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbdb4` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbdc0` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbdcc` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbdd8` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbde4` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbdf0` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc054` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc060` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc2c8` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc2d4` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc2e0` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc2ec` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bcac0` | CWaterLevel::RenderBoatWakes | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0484` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0490` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c230c` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2318` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2324` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2330` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c233c` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2354` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2b44` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2b50` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2b5c` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2b68` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2b74` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2cac` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2cb8` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2cc4` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2d44` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2d50` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2d5c` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2df0` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2dfc` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2e08` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2e20` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2e88` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2e94` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2f60` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c324c` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c33ac` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c34b8` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c34c4` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3930` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c393c` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3948` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3954` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3960` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c396c` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3978` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3984` | CClouds::RenderSkyPolys | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3f84` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3f90` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3f9c` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3fa8` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3fb4` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3fc0` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c3fd8` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c44f0` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c44fc` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4508` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4514` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4b40` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4b58` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4b64` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c56f0` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5708` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5714` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5d38` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5d44` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5d50` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5d5c` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5d68` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5f94` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5fb0` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c600c` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c601c` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c61a8` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c61cc` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6300` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c64c8` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c64d4` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c64e0` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c64ec` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c64f8` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6504` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c651c` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c67f4` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6800` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c680c` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6818` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6824` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6eec` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6ef8` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f04` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f10` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f1c` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f28` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f34` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f4c` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f8c` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f98` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6fa4` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6fb0` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6fbc` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6fc8` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9c24` | CCustomRoadsignMgr::RenderRoadsignAtomic | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca6c0` | CPlaneTrail::Render | CPlaneTrail | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca6cc` | CPlaneTrail::Render | CPlaneTrail | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca6d8` | CPlaneTrail::Render | CPlaneTrail | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca6e4` | CPlaneTrail::Render | CPlaneTrail | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccf04` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d060c` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0618` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0624` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0650` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d065c` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0668` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0674` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d06b4` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d06c0` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d06cc` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d06d8` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d04` | CGlass::RenderHiLightPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d10` | CGlass::RenderHiLightPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d28` | CGlass::RenderHiLightPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0db8` | CGlass::RenderShatteredPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0dc4` | CGlass::RenderShatteredPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0dd0` | CGlass::RenderShatteredPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e78` | CGlass::RenderReflectionPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e84` | CGlass::RenderReflectionPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e90` | CGlass::RenderReflectionPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2c9c` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2ca8` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2cb4` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2cc0` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2ccc` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2cd8` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2ce4` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2d48` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2d54` | CLines::ImmediateLine2D | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d60b4` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d60c0` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d60cc` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d60d8` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d60e4` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d60f0` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6108` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f4c` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f58` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f64` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f70` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f7c` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f88` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6f94` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6fa0` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6fac` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6fdc` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6fe8` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6ff4` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7000` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d700c` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7018` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7024` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7030` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d703c` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7094` | CPostEffects::DrawQuad | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RwRenderStateSet | — | DATA | Yes | Yes |
