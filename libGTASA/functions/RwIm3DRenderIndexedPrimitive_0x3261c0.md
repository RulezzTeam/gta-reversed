# Function: `RwIm3DRenderIndexedPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3261c0` |
| **Signature** | `RwBool RwIm3DRenderIndexedPrimitive(RwPrimitiveType primType, RwImVertexIndex * indices, RwInt32 numIndices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3261c0` .. `0x3261cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3261c0
 * Signature: RwBool RwIm3DRenderIndexedPrimitive(RwPrimitiveType primType, RwImVertexIndex * indices, RwInt32 numIndices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x375e70 | (global)
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwIm3DRenderIndexedPrimitive
                 (RwPrimitiveType primType,RwImVertexIndex *indices,RwInt32 numIndices)

{
  RwBool RVar1;
  
  RVar1 = RwIm3DRenderIndexedPrimitive(primType,indices,numIndices);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3261cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x375e70, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3261cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3261cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| primType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| indices | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numIndices | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |
| indices | RwImVertexIndex * | 1 |
| numIndices | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| primType | RwPrimitiveType | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3261c0 | — |
| stmt_0 | StmtNode | call | 0x3261cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x375e70, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3261cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3261cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3261cc | (register, 0x4000, 4) = (ram, 0x375e70, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x375e70, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3261cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3261cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3261c0\n0x3261cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3261c0 | 0x3261cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3261c0\n0x3261cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3261c0 | 0x3261cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |
| parameter | indices | RwImVertexIndex * |
| parameter | numIndices | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x375e70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DRenderIndexedPrimitive["RwIm3DRenderIndexedPrimitive"]
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    RenderLineSegment_caller["RenderLineSegment"]
    RenderLineSegment_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    DrawTriangleForMouseRecruitPed_caller["DrawTriangleForMouseRecruitPed"]
    DrawTriangleForMouseRecruitPed_caller --> RwIm3DRenderIndexedPrimitive
    RenderFlatWaterTriangle_OneLayer_caller["RenderFlatWaterTriangle_OneLayer"]
    RenderFlatWaterTriangle_OneLayer_caller --> RwIm3DRenderIndexedPrimitive
    RenderOutGeometryBuffer_caller["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer_caller --> RwIm3DRenderIndexedPrimitive
    RenderReflectionPolys_caller["RenderReflectionPolys"]
    RenderReflectionPolys_caller --> RwIm3DRenderIndexedPrimitive
    SearchLightCone_caller["SearchLightCone"]
    SearchLightCone_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    RenderOutGeometryBuffer_caller["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer_caller --> RwIm3DRenderIndexedPrimitive
    RenderAndEmptyRenderBuffer_caller["RenderAndEmptyRenderBuffer"]
    RenderAndEmptyRenderBuffer_caller --> RwIm3DRenderIndexedPrimitive
    RenderWakeSegment_caller["RenderWakeSegment"]
    RenderWakeSegment_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    RenderStuffInBuffer_caller["RenderStuffInBuffer"]
    RenderStuffInBuffer_caller --> RwIm3DRenderIndexedPrimitive
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RwIm3DRenderIndexedPrimitive
    RenderShatteredPolys_caller["RenderShatteredPolys"]
    RenderShatteredPolys_caller --> RwIm3DRenderIndexedPrimitive
    RenderMirrorBuffer_caller["RenderMirrorBuffer"]
    RenderMirrorBuffer_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    RenderBoatWakes_caller["RenderBoatWakes"]
    RenderBoatWakes_caller --> RwIm3DRenderIndexedPrimitive
    RenderLineWithClipping_caller["RenderLineWithClipping"]
    RenderLineWithClipping_caller --> RwIm3DRenderIndexedPrimitive
    RenderSunReflection_caller["RenderSunReflection"]
    RenderSunReflection_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> RwIm3DRenderIndexedPrimitive
    RenderHighDetailWaterRectangle_OneLayer_caller["RenderHighDetailWaterRectangle_OneLayer"]
    RenderHighDetailWaterRectangle_OneLayer_caller --> RwIm3DRenderIndexedPrimitive
    RenderFlatWaterRectangle_OneLayer_caller["RenderFlatWaterRectangle_OneLayer"]
    RenderFlatWaterRectangle_OneLayer_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    RenderBottomFromHeight_caller["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller --> RwIm3DRenderIndexedPrimitive
    RenderHiLightPolys_caller["RenderHiLightPolys"]
    RenderHiLightPolys_caller --> RwIm3DRenderIndexedPrimitive
    RenderOutGeometryBufferForReflections_caller["RenderOutGeometryBufferForReflections"]
    RenderOutGeometryBufferForReflections_caller --> RwIm3DRenderIndexedPrimitive
    RenderHighDetailWaterTriangle_OneLayer_caller["RenderHighDetailWaterTriangle_OneLayer"]
    RenderHighDetailWaterTriangle_OneLayer_caller --> RwIm3DRenderIndexedPrimitive
    DoHeadLightBeam_caller["DoHeadLightBeam"]
    DoHeadLightBeam_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderIndexedPrimitive
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RwIm3DRenderIndexedPrimitive -->|"call"| RwIm3DRenderIndexedPrimitive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CSkidmarks` | `0x7e2fb4` |
| `RenderLineSegment` | `CVehicleRecording` | `0x4ec508` |
| `Render` | `CRope` | `0x5f93b8` |
| `DrawTriangleForMouseRecruitPed` | `CPlayerPed` | `0x6c7284` |
| `RenderFlatWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bde80` |
| `RenderOutGeometryBuffer` | `CShinyTexts` | `0x7e7104` |
| `RenderReflectionPolys` | `CGlass` | `0x7d0e44` |
| `SearchLightCone` | `CHeli` | `0x795e04` |
| `Render` | `CClouds` | `0x7c2af8` |
| `RenderOutGeometryBuffer` | `CBrightLights` | `0x7e6fbc` |
| `RenderAndEmptyRenderBuffer` | `CWaterLevel` | `0x7bc678` |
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
| `RenderRainStreaks` | `CWeather` | `0x7f2808` |
| `RenderHighDetailWaterRectangle_OneLayer` | `CWaterLevel` | `0x7be780` |
| `RenderFlatWaterRectangle_OneLayer` | `CWaterLevel` | `0x7bf1ac` |
| `Render` | `CShinyTexts` | `0x7e54e8` |
| `Render` | `CRegisteredMotionBlurStreak` | `0x7e6790` |
| `RenderBottomFromHeight` | `CClouds` | `0x7c3e80` |
| `RenderHiLightPolys` | `CGlass` | `0x7d0ce0` |
| `RenderOutGeometryBufferForReflections` | `CCoronas` | `0x7c6880` |
| `RenderHighDetailWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bd704` |
| `DoHeadLightBeam` | `CVehicle` | `0x7b4744` |
| `Render` | `CPlaneTrail` | `0x7ca5e4` |
| `Render` | `CBrightLights` | `0x7e6940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x375e70` | `0x3261cc` | No | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec580` | CVehicleRecording::RenderLineSegment | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f94d4` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9548` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c763c` | CPlayerPed::DrawTriangleForMouseRecruitPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d9bc` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da80` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7964f0` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4aac` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc03c` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc550` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bce1c` | CWaterLevel::RenderBoatWakes | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd7a4` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bdf14` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be82c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf240` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfbe4` | CWaterLevel::RenderWakeSegment | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc6cc` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c36c8` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c42e8` | CClouds::RenderBottomFromHeight | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c68d4` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f7c` | CCoronas::RenderSunReflection | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca718` | CPlaneTrail::Render | CPlaneTrail | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d60` | CGlass::RenderHiLightPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e18` | CGlass::RenderShatteredPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0ee0` | CGlass::RenderReflectionPolys | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2c2c` | CLines::RenderLineWithClipping | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dfc3c` | RenderBuffer::RenderStuffInBuffer | RenderBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e32bc` | CSkidmarks::Render | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5484` | CBulletTraces::Render | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55d8` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5654` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e57c4` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6908` | CRegisteredMotionBlurStreak::Render | CRegisteredMotionBlurStreak | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6aa0` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6f6c` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7010` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7158` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9a18` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9ac4` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9c48` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0160` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2ea8` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwIm3DRenderIndexedPrimitive | — | DATA | Yes | Yes |
