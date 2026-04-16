# Function: `RwIm3DTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319110` |
| **Signature** | `void * RwIm3DTransform(RwIm3DVertex * pVerts, RwUInt32 numVerts, RwMatrix * ltm, RwUInt32 flags)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319110` .. `0x31911f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319110
 * Signature: void * RwIm3DTransform(RwIm3DVertex * pVerts, RwUInt32 numVerts, RwMatrix * ltm, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DTransform @ 0x375d54 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: RwIm3DVertex * | RwIm3DVertex
 * TYPE: RwMatrix * | RwMatrix
 */

void * RwIm3DTransform(RwIm3DVertex *pVerts,RwUInt32 numVerts,RwMatrix *ltm,RwUInt32 flags)

{
  void *pvVar1;
  
  pvVar1 = RwIm3DTransform(pVerts,numVerts,ltm,flags);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31911c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x375d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31911c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pVerts | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| numVerts | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ltm | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef RwUInt32 dword | 1 |
| pVerts | RwIm3DVertex * | 1 |
| numVerts | typedef RwUInt32 dword | 1 |
| ltm | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| pVerts | RwIm3DVertex * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319110 | — |
| stmt_0 | StmtNode | call | 0x31911c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x375d54, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31911c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31911c | (register, 0x4000, 8) = (ram, 0x375d54, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x375d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31911c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319110\n0x31911c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319110 | 0x31911c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319110\n0x31911f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319110 | 0x31911f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef RwUInt32 dword |
| parameter | pVerts | RwIm3DVertex * |
| parameter | numVerts | typedef RwUInt32 dword |
| parameter | ltm | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x375d54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DTransform["RwIm3DTransform"]
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> RwIm3DTransform
    RenderLineSegment_caller["RenderLineSegment"]
    RenderLineSegment_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    DrawTriangleForMouseRecruitPed_caller["DrawTriangleForMouseRecruitPed"]
    DrawTriangleForMouseRecruitPed_caller --> RwIm3DTransform
    RenderFlatWaterTriangle_OneLayer_caller["RenderFlatWaterTriangle_OneLayer"]
    RenderFlatWaterTriangle_OneLayer_caller --> RwIm3DTransform
    RenderOutGeometryBuffer_caller["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer_caller --> RwIm3DTransform
    MovingFogRender_caller["MovingFogRender"]
    MovingFogRender_caller --> RwIm3DTransform
    RenderReflectionPolys_caller["RenderReflectionPolys"]
    RenderReflectionPolys_caller --> RwIm3DTransform
    SearchLightCone_caller["SearchLightCone"]
    SearchLightCone_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> RwIm3DTransform
    RenderOutGeometryBuffer_caller["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer_caller --> RwIm3DTransform
    RenderAndEmptyRenderBuffer_caller["RenderAndEmptyRenderBuffer"]
    RenderAndEmptyRenderBuffer_caller --> RwIm3DTransform
    RenderEnd_caller["RenderEnd"]
    RenderEnd_caller --> RwIm3DTransform
    RenderWakeSegment_caller["RenderWakeSegment"]
    RenderWakeSegment_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    RenderStuffInBuffer_caller["RenderStuffInBuffer"]
    RenderStuffInBuffer_caller --> RwIm3DTransform
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RwIm3DTransform
    RenderShatteredPolys_caller["RenderShatteredPolys"]
    RenderShatteredPolys_caller --> RwIm3DTransform
    RenderMirrorBuffer_caller["RenderMirrorBuffer"]
    RenderMirrorBuffer_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    RenderBoatWakes_caller["RenderBoatWakes"]
    RenderBoatWakes_caller --> RwIm3DTransform
    RenderLineWithClipping_caller["RenderLineWithClipping"]
    RenderLineWithClipping_caller --> RwIm3DTransform
    RenderSunReflection_caller["RenderSunReflection"]
    RenderSunReflection_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    RenderWaterFog_caller["RenderWaterFog"]
    RenderWaterFog_caller --> RwIm3DTransform
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> RwIm3DTransform
    RenderHighDetailWaterRectangle_OneLayer_caller["RenderHighDetailWaterRectangle_OneLayer"]
    RenderHighDetailWaterRectangle_OneLayer_caller --> RwIm3DTransform
    RenderFlatWaterRectangle_OneLayer_caller["RenderFlatWaterRectangle_OneLayer"]
    RenderFlatWaterRectangle_OneLayer_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    RenderBottomFromHeight_caller["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    RenderHiLightPolys_caller["RenderHiLightPolys"]
    RenderHiLightPolys_caller --> RwIm3DTransform
    RenderOutGeometryBufferForReflections_caller["RenderOutGeometryBufferForReflections"]
    RenderOutGeometryBufferForReflections_caller --> RwIm3DTransform
    RenderHighDetailWaterTriangle_OneLayer_caller["RenderHighDetailWaterTriangle_OneLayer"]
    RenderHighDetailWaterTriangle_OneLayer_caller --> RwIm3DTransform
    DoHeadLightBeam_caller["DoHeadLightBeam"]
    DoHeadLightBeam_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    Render_caller["Render"]
    Render_caller --> RwIm3DTransform
    RenderAddTri_caller["RenderAddTri"]
    RenderAddTri_caller --> RwIm3DTransform
    RenderLineNoClipping_caller["RenderLineNoClipping"]
    RenderLineNoClipping_caller --> RwIm3DTransform
    RwIm3DTransform_callee["RwIm3DTransform"]
    RwIm3DTransform -->|"call"| RwIm3DTransform_callee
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
| `Render` | `CPlaneTrail` | `0x7ca5e4` |
| `Render` | `CBrightLights` | `0x7e6940` |
| `RenderAddTri` | `—` | `0x536cd8` |
| `RenderLineNoClipping` | `CLines` | `0x7d2a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DTransform` | `—` | `0x375d54` | `0x31911c` | No | No |  |

## Reference Graph

**Incoming:** 56 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d2a58` | CLines::RenderLineNoClipping | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec560` | CVehicleRecording::RenderLineSegment | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536df0` | RenderAddTri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536e64` | RenderEnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538080` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538344` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5389f0` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538c78` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f94bc` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9530` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7624` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d9a4` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da68` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7964d8` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4a94` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc024` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc538` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bcdfc` | CWaterLevel::RenderBoatWakes | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd784` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bdefc` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be80c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf228` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfbd0` | CWaterLevel::RenderWakeSegment | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc6ac` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c05a8` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0604` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c36b0` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c42d0` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5104` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5178` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5904` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5950` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c68bc` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f64` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca6fc` | CPlaneTrail::Render | CPlaneTrail | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d40` | CGlass::RenderHiLightPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0df0` | CGlass::RenderShatteredPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0eb4` | CGlass::RenderReflectionPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2c14` | CLines::RenderLineWithClipping | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dfbe8` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dfc20` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e329c` | CSkidmarks::Render | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5470` | CBulletTraces::Render | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55c4` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e563c` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e57ac` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e68f4` | CRegisteredMotionBlurStreak::Render | CRegisteredMotionBlurStreak | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6a8c` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6f54` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6ff8` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7140` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9a00` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9aac` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9c30` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0148` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2e88` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RwIm3DTransform | — | DATA | Yes | Yes |
