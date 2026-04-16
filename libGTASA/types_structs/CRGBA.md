# Struct `CRGBA`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/color.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRGBA::CRGBA` |

Related class-like documentation: [`CRGBA`](CRGBA.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CWidget`](CWidget.md) |  |
| `composes` | ← | [`CPostEffectsSaveStructure`](CPostEffectsSaveStructure.md) |  |
| `composes` | ← | [`CWidgetSlider`](CWidgetSlider.md) |  |
| `composes` | ← | [`CHoldEffect`](CHoldEffect.md) |  |
| `composes` | ← | [`CWidgetList`](CWidgetList.md) |  |
| `composes` | ← | [`CWidgetButtonAnimated`](CWidgetButtonAnimated.md) |  |
| `composes` | ← | [`CWidgetRegionRhythmSelect`](CWidgetRegionRhythmSelect.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CRGBA` | `0x327980` | No | [`function doc`](../functions/CRGBA_CRGBA_0x327980.md) |
| `CRGBA` | `0x7c5998` | No | [`function doc`](../functions/CRGBA_CRGBA_0x7c5998.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `param_type` | [`CRGBA`](CRGBA.md) |
| `param_type` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CFontDetails`](CFontDetails.md) |
| `struct_field` | [`CFontRenderState`](CFontRenderState.md) |
| `struct_field` | [`CHoldEffect`](CHoldEffect.md) |
| `struct_field` | [`CPostEffectsSaveStructure`](CPostEffectsSaveStructure.md) |
| `struct_field` | [`CWidget`](CWidget.md) |
| `struct_field` | [`CWidgetButtonAnimated`](CWidgetButtonAnimated.md) |
| `struct_field` | [`CWidgetList`](CWidgetList.md) |
| `struct_field` | [`CWidgetRegionRhythmSelect`](CWidgetRegionRhythmSelect.md) |
| `struct_field` | [`CWidgetSlider`](CWidgetSlider.md) |
| `struct_field` | [`intro_script_rectangle`](intro_script_rectangle.md) |
| `struct_field` | [`intro_text_line`](intro_text_line.md) |
| `struct_field` | [`ItemData`](ItemData.md) |
| `struct_field` | [`SFileEntry`](SFileEntry.md) |
| `param_type` | [`AddToBuffer`](../types_funcdefs/AddToBuffer.md) |
| `param_type` | [`CHoldEffect`](CHoldEffect.md) |
| `param_type` | [`CreateHoldEffect`](../types_funcdefs/CreateHoldEffect.md) |
| `param_type` | [`CRGBA`](CRGBA.md) |
| `param_type` | [`Draw`](../types_funcdefs/Draw.md) |
| `param_type` | [`Draw.conflict`](../types_funcdefs/Draw.conflict.md) |
| `param_type` | [`Draw.conflict1`](../types_funcdefs/Draw.conflict1.md) |
| `param_type` | [`Draw.conflict2`](../types_funcdefs/Draw.conflict2.md) |
| `param_type` | [`Draw.conflict3`](../types_funcdefs/Draw.conflict3.md) |
| `param_type` | [`Draw2DPolygon`](../types_funcdefs/Draw2DPolygon.md) |
| `param_type` | [`DrawAnyRect`](../types_funcdefs/DrawAnyRect.md) |
| `param_type` | [`DrawAreaOnRadar`](../types_funcdefs/DrawAreaOnRadar.md) |
| `param_type` | [`DrawBarChart`](../types_funcdefs/DrawBarChart.md) |
| `param_type` | [`DrawCircleAtNearClip`](../types_funcdefs/DrawCircleAtNearClip.md) |
| `param_type` | [`DrawFeatheredQuad`](../types_funcdefs/DrawFeatheredQuad.md) |
| `param_type` | [`DrawQuad`](../types_funcdefs/DrawQuad.md) |
| `param_type` | [`DrawQuad.conflict`](../types_funcdefs/DrawQuad.conflict.md) |
| `param_type` | [`DrawQuad.conflict1`](../types_funcdefs/DrawQuad.conflict1.md) |
| `param_type` | [`DrawRect`](../types_funcdefs/DrawRect.md) |
| `param_type` | [`DrawRect.conflict`](../types_funcdefs/DrawRect.conflict.md) |
| `param_type` | [`DrawRectXLU`](../types_funcdefs/DrawRectXLU.md) |
| `param_type` | [`DrawRotated`](../types_funcdefs/DrawRotated.md) |
| `param_type` | [`DrawRotated.conflict`](../types_funcdefs/DrawRotated.conflict.md) |
| `param_type` | [`DrawRotatingRadarSprite`](../types_funcdefs/DrawRotatingRadarSprite.md) |
| `param_type` | [`DrawSprite`](../types_funcdefs/DrawSprite.md) |
| `param_type` | [`DrawSprite.conflict`](../types_funcdefs/DrawSprite.conflict.md) |
| `param_type` | [`DrawSprite.conflict1`](../types_funcdefs/DrawSprite.conflict1.md) |
| `param_type` | [`DrawText`](../types_funcdefs/DrawText.md) |
| `param_type` | [`DrawText.conflict`](../types_funcdefs/DrawText.conflict.md) |
| `param_type` | [`DrawTextDirect`](../types_funcdefs/DrawTextDirect.md) |
| `param_type` | [`DrawTriangle`](../types_funcdefs/DrawTriangle.md) |
| `param_type` | [`DrawTxRect`](../types_funcdefs/DrawTxRect.md) |
| `param_type` | [`DrawWindow`](../types_funcdefs/DrawWindow.md) |
| `param_type` | [`DrawWithBilinearOffset`](../types_funcdefs/DrawWithBilinearOffset.md) |
| `return_type` | [`GetColor`](../types_funcdefs/GetColor.md) |
| `return_type` | [`GetGradientColor`](../types_funcdefs/GetGradientColor.md) |
| `return_type` | [`GetRGB`](../types_funcdefs/GetRGB.md) |
| `return_type` | [`GetRGBA`](../types_funcdefs/GetRGBA.md) |
| `param_type` | [`ParseToken`](../types_funcdefs/ParseToken.md) |
| `param_type` | [`Set4Vertices2D`](../types_funcdefs/Set4Vertices2D.md) |
| `param_type` | [`Set4Vertices2D.conflict`](../types_funcdefs/Set4Vertices2D.conflict.md) |
| `param_type` | [`SetBackgroundColor`](../types_funcdefs/SetBackgroundColor.md) |
| `param_type` | [`SetColor`](../types_funcdefs/SetColor.md) |
| `param_type` | [`SetDropColor`](../types_funcdefs/SetDropColor.md) |
| `param_type` | [`SetVert`](../types_funcdefs/SetVert.md) |
| `param_type` | [`SetVertices`](../types_funcdefs/SetVertices.md) |
| `param_type` | [`SetVertices.conflict`](../types_funcdefs/SetVertices.conflict.md) |
| `param_type` | [`SetVertices.conflict1`](../types_funcdefs/SetVertices.conflict1.md) |
| `param_type` | [`SetVertices.conflict2`](../types_funcdefs/SetVertices.conflict2.md) |
| `param_type` | [`SetVertices.conflict3`](../types_funcdefs/SetVertices.conflict3.md) |
| `param_type` | [`SetVertices.conflict4`](../types_funcdefs/SetVertices.conflict4.md) |
| `param_type` | [`SetVerticesForSniper`](../types_funcdefs/SetVerticesForSniper.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_RwRGBA | RwRGBA | 4 |  |  |

## References: `CRGBA`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x944d70` | — | — | DATA | Yes |
| `0x32798c` | CRGBA::CRGBA | CRGBA | COMPUTED_CALL | Yes |
| `0x8860f8` | — | — | INDIRECTION | Yes |
| `0x9091c0` | — | — | DATA | Yes |
