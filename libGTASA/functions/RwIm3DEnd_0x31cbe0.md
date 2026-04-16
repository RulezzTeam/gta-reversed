# Function: `RwIm3DEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cbe0` |
| **Signature** | `RwBool RwIm3DEnd(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cbe0` .. `0x31cbef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cbe0
 * Signature: RwBool RwIm3DEnd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DEnd @ 0x375e20 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool RwIm3DEnd(void)

{
  RwBool RVar1;
  
  RVar1 = RwIm3DEnd();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cbec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x375e20, 8)` | Direct function call |
| 1 | `0x31cbec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cbe0 | — |
| stmt_0 | StmtNode | call | 0x31cbec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x375e20, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cbec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cbec | (register, 0x4000, 4) = (ram, 0x375e20, 8)() | (register, 0x4000, 4) | (ram, 0x375e20, 8) | inferred |
| 1 | 0x31cbec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cbe0\n0x31cbec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cbe0 | 0x31cbec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cbe0\n0x31cbef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cbe0 | 0x31cbef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x375e20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DEnd["RwIm3DEnd"]
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> RwIm3DEnd
    RenderLineSegment_caller["RenderLineSegment"]
    RenderLineSegment_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    DrawTriangleForMouseRecruitPed_caller["DrawTriangleForMouseRecruitPed"]
    DrawTriangleForMouseRecruitPed_caller --> RwIm3DEnd
    RenderFlatWaterTriangle_OneLayer_caller["RenderFlatWaterTriangle_OneLayer"]
    RenderFlatWaterTriangle_OneLayer_caller --> RwIm3DEnd
    RenderOutGeometryBuffer_caller["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer_caller --> RwIm3DEnd
    MovingFogRender_caller["MovingFogRender"]
    MovingFogRender_caller --> RwIm3DEnd
    RenderReflectionPolys_caller["RenderReflectionPolys"]
    RenderReflectionPolys_caller --> RwIm3DEnd
    SearchLightCone_caller["SearchLightCone"]
    SearchLightCone_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> RwIm3DEnd
    RenderOutGeometryBuffer_caller["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer_caller --> RwIm3DEnd
    RenderAndEmptyRenderBuffer_caller["RenderAndEmptyRenderBuffer"]
    RenderAndEmptyRenderBuffer_caller --> RwIm3DEnd
    RenderEnd_caller["RenderEnd"]
    RenderEnd_caller --> RwIm3DEnd
    RenderWakeSegment_caller["RenderWakeSegment"]
    RenderWakeSegment_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    RenderStuffInBuffer_caller["RenderStuffInBuffer"]
    RenderStuffInBuffer_caller --> RwIm3DEnd
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RwIm3DEnd
    RenderShatteredPolys_caller["RenderShatteredPolys"]
    RenderShatteredPolys_caller --> RwIm3DEnd
    RenderMirrorBuffer_caller["RenderMirrorBuffer"]
    RenderMirrorBuffer_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    RenderBoatWakes_caller["RenderBoatWakes"]
    RenderBoatWakes_caller --> RwIm3DEnd
    RenderLineWithClipping_caller["RenderLineWithClipping"]
    RenderLineWithClipping_caller --> RwIm3DEnd
    RenderSunReflection_caller["RenderSunReflection"]
    RenderSunReflection_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    RenderWaterFog_caller["RenderWaterFog"]
    RenderWaterFog_caller --> RwIm3DEnd
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> RwIm3DEnd
    RenderHighDetailWaterRectangle_OneLayer_caller["RenderHighDetailWaterRectangle_OneLayer"]
    RenderHighDetailWaterRectangle_OneLayer_caller --> RwIm3DEnd
    RenderFlatWaterRectangle_OneLayer_caller["RenderFlatWaterRectangle_OneLayer"]
    RenderFlatWaterRectangle_OneLayer_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    RenderBottomFromHeight_caller["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    RenderHiLightPolys_caller["RenderHiLightPolys"]
    RenderHiLightPolys_caller --> RwIm3DEnd
    RenderOutGeometryBufferForReflections_caller["RenderOutGeometryBufferForReflections"]
    RenderOutGeometryBufferForReflections_caller --> RwIm3DEnd
    RenderHighDetailWaterTriangle_OneLayer_caller["RenderHighDetailWaterTriangle_OneLayer"]
    RenderHighDetailWaterTriangle_OneLayer_caller --> RwIm3DEnd
    DoHeadLightBeam_caller["DoHeadLightBeam"]
    DoHeadLightBeam_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    Render_caller["Render"]
    Render_caller --> RwIm3DEnd
    RenderAddTri_caller["RenderAddTri"]
    RenderAddTri_caller --> RwIm3DEnd
    RenderLineNoClipping_caller["RenderLineNoClipping"]
    RenderLineNoClipping_caller --> RwIm3DEnd
    RwIm3DEnd_callee["RwIm3DEnd"]
    RwIm3DEnd -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CSkidmarks` | `0x7e2fb4` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `RenderLineSegment` | `CVehicleRecording` | `0x4ec508` |
| `Render` | `CRope` | `0x5f93b8` |
| `DrawTriangleForMouseRecruitPed` | `CPlayerPed` | `0x6c7284` |
| `RenderFlatWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bde80` |
| `RenderOutGeometryBuffer` | `CShinyTexts` | `0x7e7104` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |
| `RenderReflectionPolys` | `CGlass` | `0x7d0e44` |
| `SearchLightCone` | `CHeli` | `0x795e04` |
| `Render` | `CClouds` | `0x7c2af8` |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `RenderOutGeometryBuffer` | `CBrightLights` | `0x7e6fbc` |
| `RenderAndEmptyRenderBuffer` | `CWaterLevel` | `0x7bc678` |
| `RenderEnd` | `—` | `0x536e20` |
| `RenderWakeSegment` | `CWaterLevel` | `0x7bfacc` |
| `Render` | `CBulletTraces` | `0x7e5274` |
| `RenderStuffInBuffer` | `RenderBuffer` | `0x7dfbbc` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |
| `RenderShatteredPolys` | `CGlass` | `0x7d0d84` |
| `RenderMirrorBuffer` | `CMirrors` | `0x7e974c` |
| `Render` | `CWaterCannon` | `0x7efad8` |
| `RenderBoatWakes` | `CWaterLevel` | `0x7bca80` |
| `RenderLineWithClipping` | `CLines` | `0x7d2a84` |
| `RenderSunReflection` | `CCoronas` | `0x7c6958` |
| `Render` | `CBoat` | `0x78d54c` |
| `RenderWaterFog` | `CWaterLevel` | `0x7c0268` |
| `RenderRainStreaks` | `CWeather` | `0x7f2808` |
| `RenderHighDetailWaterRectangle_OneLayer` | `CWaterLevel` | `0x7be780` |
| `RenderFlatWaterRectangle_OneLayer` | `CWaterLevel` | `0x7bf1ac` |
| `Render` | `CShinyTexts` | `0x7e54e8` |
| `Render` | `CRegisteredMotionBlurStreak` | `0x7e6790` |
| `RenderBottomFromHeight` | `CClouds` | `0x7c3e80` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `RenderHiLightPolys` | `CGlass` | `0x7d0ce0` |
| `RenderOutGeometryBufferForReflections` | `CCoronas` | `0x7c6880` |
| `RenderHighDetailWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bd704` |
| `DoHeadLightBeam` | `CVehicle` | `0x7b4744` |
| `Render` | `CBrightLights` | `0x7e6940` |
| `Render` | `CPlaneTrail` | `0x7ca5e4` |
| `RenderAddTri` | `—` | `0x536cd8` |
| `RenderLineNoClipping` | `CLines` | `0x7d2a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DEnd` | `—` | `0x375e20` | `0x31cbec` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec584` | CVehicleRecording::RenderLineSegment | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536e00` | RenderAddTri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536e74` | RenderEnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538090` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538354` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538a00` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538c88` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f94d8` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7640` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d9c0` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da84` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7964f4` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4ab0` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc040` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc554` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bce20` | CWaterLevel::RenderBoatWakes | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd7a8` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bdf18` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be830` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf244` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfbe8` | CWaterLevel::RenderWakeSegment | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc6d0` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c05b8` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0614` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c36cc` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c42ec` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5114` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5188` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5914` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5960` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c68d8` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f80` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d64` | CGlass::RenderHiLightPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e1c` | CGlass::RenderShatteredPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0ee4` | CGlass::RenderReflectionPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dfc40` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e32c0` | CSkidmarks::Render | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5488` | CBulletTraces::Render | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55dc` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5658` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e57c8` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e690c` | CRegisteredMotionBlurStreak::Render | CRegisteredMotionBlurStreak | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6aa4` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6f70` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7014` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e715c` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9a1c` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9ac8` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9c4c` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0164` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2eac` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2a74` | CLines::RenderLineNoClipping | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9554` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca724` | CPlaneTrail::Render | CPlaneTrail | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2c38` | CLines::RenderLineWithClipping | CLines | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwIm3DEnd | — | DATA | Yes | Yes |
