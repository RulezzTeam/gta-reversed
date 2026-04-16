# Struct `CWidgetPlayerInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WidgetPlayerInfo.h` |
| **Size** | 216 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CWidgetPlayerInfo::CWidgetPlayerInfo` |
| **Vtable address** | `0x929258` |

Related class-like documentation: [`CWidgetPlayerInfo`](CWidgetPlayerInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CWidget`](CWidget.md) |  |
| `composes` | → | [`CSprite2d`](CSprite2d.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CWidgetPlayerInfo` | `0x323a00` | No | [`function doc`](../functions/CWidgetPlayerInfo_CWidgetPlayerInfo_0x323a00.md) |
| `PassesDisplayConditions` | `0x331090` | No | [`function doc`](../functions/CWidgetPlayerInfo_PassesDisplayConditions_0x331090.md) |
| `CWidgetPlayerInfo` | `0x47cce0` | No | [`function doc`](../functions/CWidgetPlayerInfo_CWidgetPlayerInfo_0x47cce0.md) |
| `Update` | `0x47cd98` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_Update_0x47cd98.md) |
| `CoordsAreInsideWidget` | `0x47ce9c` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_CoordsAreInsideWidget_0x47ce9c.md) |
| `Draw` | `0x47cefc` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_Draw_0x47cefc.md) |
| `RenderHealthBar` | `0x47d770` | No | [`function doc`](../functions/CWidgetPlayerInfo_RenderHealthBar_0x47d770.md) |
| `RenderArmorBar` | `0x47d93c` | No | [`function doc`](../functions/CWidgetPlayerInfo_RenderArmorBar_0x47d93c.md) |
| `RenderBreathBar` | `0x47dae4` | No | [`function doc`](../functions/CWidgetPlayerInfo_RenderBreathBar_0x47dae4.md) |
| `DrawWeaponIcon` | `0x47dc3c` | No | [`function doc`](../functions/CWidgetPlayerInfo_DrawWeaponIcon_0x47dc3c.md) |
| `DrawAmmo` | `0x47de18` | No | [`function doc`](../functions/CWidgetPlayerInfo_DrawAmmo_0x47de18.md) |
| `DrawWanted` | `0x47e118` | No | [`function doc`](../functions/CWidgetPlayerInfo_DrawWanted_0x47e118.md) |
| `PassesDisplayConditions` | `0x47e458` | No | [`function doc`](../functions/CWidgetPlayerInfo_PassesDisplayConditions_0x47e458.md) |
| `IsHeldDown` | `0x47e528` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_IsHeldDown_0x47e528.md) |
| `IsSwipedLeft` | `0x47e55c` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_IsSwipedLeft_0x47e55c.md) |
| `IsSwipedRight` | `0x47e5c0` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_IsSwipedRight_0x47e5c0.md) |
| `DrawHelpIcon` | `0x47e644` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_DrawHelpIcon_0x47e644.md) |
| `~CWidgetPlayerInfo` | `0x47e708` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_dtor_CWidgetPlayerInfo_0x47e708.md) |
| `~CWidgetPlayerInfo` | `0x47e73c` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_dtor_CWidgetPlayerInfo_0x47e73c.md) |
| `GetName` | `0x47e778` | Yes | [`function doc`](../functions/CWidgetPlayerInfo_GetName_0x47e778.md) |
| `0x0` | `0x0` | Yes | — |
| `GetPinchDistance` | `0x472c80` | Yes | [`function doc`](../functions/CWidget_GetPinchDistance_0x472c80.md) |
| `GetWidgetValue` | `0x473514` | Yes | [`function doc`](../functions/CWidget_GetWidgetValue_0x473514.md) |
| `GetWidgetValue2` | `0x47351c` | Yes | [`function doc`](../functions/CWidget_GetWidgetValue2_0x47351c.md) |
| `IsButton` | `0x473520` | Yes | [`function doc`](../functions/CWidget_IsButton_0x473520.md) |
| `IsDoubleTapped` | `0x473010` | Yes | [`function doc`](../functions/CWidget_IsDoubleTapped_0x473010.md) |
| `IsPinchZooming` | `0x47288c` | Yes | [`function doc`](../functions/CWidget_IsPinchZooming_0x47288c.md) |
| `IsReleased` | `0x472794` | Yes | [`function doc`](../functions/CWidget_IsReleased_0x472794.md) |
| `IsRegion` | `0x473530` | Yes | [`function doc`](../functions/CWidget_IsRegion_0x473530.md) |
| `IsSwiped` | `0x473538` | Yes | [`function doc`](../functions/CWidget_IsSwiped_0x473538.md) |
| `IsSwipedDown` | `0x47297c` | Yes | [`function doc`](../functions/CWidget_IsSwipedDown_0x47297c.md) |
| `IsSwipedUp` | `0x4729e8` | Yes | [`function doc`](../functions/CWidget_IsSwipedUp_0x4729e8.md) |
| `IsTouched` | `0x4725d0` | Yes | [`function doc`](../functions/CWidget_IsTouched_0x4725d0.md) |
| `OnInitialTouch` | `0x472c48` | Yes | [`function doc`](../functions/CWidget_OnInitialTouch_0x472c48.md) |
| `OnPinchZoomStart` | `0x4735a8` | Yes | [`function doc`](../functions/CWidget_OnPinchZoomStart_0x4735a8.md) |
| `OnReleasedTouch` | `0x4735ac` | Yes | [`function doc`](../functions/CWidget_OnReleasedTouch_0x4735ac.md) |
| `OnSwipeTouch` | `0x4735b0` | Yes | [`function doc`](../functions/CWidget_OnSwipeTouch_0x4735b0.md) |
| `Pulsate` | `0x4735b4` | Yes | [`function doc`](../functions/CWidget_Pulsate_0x4735b4.md) |
| `SetEquippedItem` | `0x4735b8` | Yes | [`function doc`](../functions/CWidget_SetEquippedItem_0x4735b8.md) |
| `SetSliderRange` | `0x4735bc` | Yes | [`function doc`](../functions/CWidget_SetSliderRange_0x4735bc.md) |
| `SetWidgetValue` | `0x4735c0` | Yes | [`function doc`](../functions/CWidget_SetWidgetValue_0x4735c0.md) |
| `SetWidgetValue2` | `0x4735c8` | Yes | [`function doc`](../functions/CWidget_SetWidgetValue2_0x4735c8.md) |
| `SetWidgetValue3` | `0x4735cc` | Yes | [`function doc`](../functions/CWidget_SetWidgetValue3_0x4735cc.md) |
| `SetWidgetInfo` | `0x4735d0` | Yes | [`function doc`](../functions/CWidget_SetWidgetInfo_0x4735d0.md) |
| `SetWidgetInfo2` | `0x4735d4` | Yes | [`function doc`](../functions/CWidget_SetWidgetInfo2_0x4735d4.md) |
| `Visualize` | `0x472288` | Yes | [`function doc`](../functions/CWidget_Visualize_0x472288.md) |
| `~CWidget` | `0x471dac` | Yes | [`function doc`](../functions/CWidget_dtor_CWidget_0x471dac.md) |
| `~CWidgetPool` | `0x47ed8c` | Yes | [`function doc`](../functions/CWidgetPool_dtor_CWidgetPool_0x47ed8c.md) |
| `GetName` | `0x47edb0` | Yes | [`function doc`](../functions/CWidgetPool_GetName_0x47edb0.md) |
| `CoordsAreInsideWidget` | `0x472a54` | Yes | [`function doc`](../functions/CWidget_CoordsAreInsideWidget_0x472a54.md) |
| `DrawHelpIcon` | `0x472f88` | Yes | [`function doc`](../functions/CWidget_DrawHelpIcon_0x472f88.md) |
| `Draw` | `0x47e804` | Yes | [`function doc`](../functions/CWidgetPool_Draw_0x47e804.md) |
| `IsHeldDown` | `0x473528` | Yes | [`function doc`](../functions/CWidget_IsHeldDown_0x473528.md) |
| `IsSwipedLeft` | `0x4728a4` | Yes | [`function doc`](../functions/CWidget_IsSwipedLeft_0x4728a4.md) |
| `IsSwipedRight` | `0x472910` | Yes | [`function doc`](../functions/CWidget_IsSwipedRight_0x472910.md) |
| `SetWidgetInfo2` | `0x47ecd4` | Yes | [`function doc`](../functions/CWidgetPool_SetWidgetInfo2_0x47ecd4.md) |
| `Update` | `0x47e7e0` | Yes | [`function doc`](../functions/CWidgetPool_Update_0x47e7e0.md) |
| `~CWidgetRaceResults` | `0x47f6ec` | Yes | [`function doc`](../functions/CWidgetRaceResults_dtor_CWidgetRaceResults_0x47f6ec.md) |
| `GetName` | `0x47f710` | Yes | [`function doc`](../functions/CWidgetRaceResults_GetName_0x47f710.md) |
| `Draw` | `0x47ee78` | Yes | [`function doc`](../functions/CWidgetRaceResults_Draw_0x47ee78.md) |
| `SetWidgetInfo2` | `0x47f61c` | Yes | [`function doc`](../functions/CWidgetRaceResults_SetWidgetInfo2_0x47f61c.md) |
| `Update` | `0x47ee54` | Yes | [`function doc`](../functions/CWidgetRaceResults_Update_0x47ee54.md) |
| `~CWidgetRacing` | `0x47fcb0` | Yes | [`function doc`](../functions/CWidgetRacing_dtor_CWidgetRacing_0x47fcb0.md) |
| `GetName` | `0x47fcd4` | Yes | [`function doc`](../functions/CWidgetRacing_GetName_0x47fcd4.md) |
| `Draw` | `0x47f7a4` | Yes | [`function doc`](../functions/CWidgetRacing_Draw_0x47f7a4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CWidget`](CWidget.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`CSprite2d`](CSprite2d.md) |
| `param_type` | [`CWidgetPlayerInfo`](CWidgetPlayerInfo.md) |
| `param_type` | [`WidgetPosition`](WidgetPosition.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CoordsAreInsideWidget`](../types_funcdefs/CoordsAreInsideWidget.md) |
| `param_type` | [`CWidgetPlayerInfo`](CWidgetPlayerInfo.md) |
| `param_type` | [`Draw`](../types_funcdefs/Draw.md) |
| `param_type` | [`DrawAmmo`](../types_funcdefs/DrawAmmo.md) |
| `param_type` | [`DrawHelpIcon`](../types_funcdefs/DrawHelpIcon.md) |
| `param_type` | [`DrawWanted`](../types_funcdefs/DrawWanted.md) |
| `param_type` | [`DrawWeaponIcon`](../types_funcdefs/DrawWeaponIcon.md) |
| `param_type` | [`GetName`](../types_funcdefs/GetName.md) |
| `param_type` | [`IsHeldDown`](../types_funcdefs/IsHeldDown.md) |
| `param_type` | [`IsSwipedLeft`](../types_funcdefs/IsSwipedLeft.md) |
| `param_type` | [`IsSwipedRight`](../types_funcdefs/IsSwipedRight.md) |
| `param_type` | [`PassesDisplayConditions`](../types_funcdefs/PassesDisplayConditions.md) |
| `param_type` | [`RenderArmorBar`](../types_funcdefs/RenderArmorBar.md) |
| `param_type` | [`RenderBreathBar`](../types_funcdefs/RenderBreathBar.md) |
| `param_type` | [`RenderHealthBar`](../types_funcdefs/RenderHealthBar.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~CWidgetPlayerInfo`](../types_funcdefs/dtor_CWidgetPlayerInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CWidget | CWidget | 1 |  |  |
| 0x1 | [padding] | byte[163] | 163 |  | merged 163 filler slot(s) |
| 0xa4 | m_LastWanted | Int32 | 4 |  |  |
| 0xa8 | m_LastBreathTime | UInt32 | 4 |  |  |
| 0xac | m_RectWeapon | CRect | 16 |  |  |
| 0xbc | m_fSwipeLeftTime | float | 4 |  |  |
| 0xc0 | m_fSwipeRightTime | float | 4 |  |  |
| 0xc4 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0xc8 | m_SpriteSwipe | CSprite2d | 8 |  |  |
| 0xd0 | m_bAltDrawingMode | bool | 1 |  |  |
| 0xd1 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |

## References: `CWidgetPlayerInfo`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x942db0` | — | — | DATA | Yes |
| `0x323a0c` | CWidgetPlayerInfo::CWidgetPlayerInfo | CWidgetPlayerInfo | COMPUTED_CALL | Yes |
| `0x86fad8` | — | — | INDIRECTION | Yes |
| `0x8ac170` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff38` | — | — | DATA | Yes |
