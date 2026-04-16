# Struct `CWidget`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Widget.h` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CWidget::CWidget` |
| **Vtable address** | `0x926bb8` |

Related class-like documentation: [`CWidget`](CWidget.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CSprite2d`](CSprite2d.md) |  |
| `composes` | → | [`CRGBA`](CRGBA.md) |  |
| `composes` | → | [`CHoldEffect`](CHoldEffect.md) |  |
| `composes` | ← | [`CWidgetButton`](CWidgetButton.md) |  |
| `composes` | ← | [`CWidgetMissionTimers`](CWidgetMissionTimers.md) |  |
| `composes` | ← | [`CWidgetMap`](CWidgetMap.md) |  |
| `composes` | ← | [`CWidgetThumbCircle`](CWidgetThumbCircle.md) |  |
| `composes` | ← | [`CWidgetWager`](CWidgetWager.md) |  |
| `composes` | ← | [`CWidgetSlider`](CWidgetSlider.md) |  |
| `composes` | ← | [`CWidgetRouletteSpin`](CWidgetRouletteSpin.md) |  |
| `composes` | ← | [`CWidgetRaceResults`](CWidgetRaceResults.md) |  |
| `composes` | ← | [`CWidgetHelpText`](CWidgetHelpText.md) |  |
| `composes` | ← | [`CWidgetPool`](CWidgetPool.md) |  |
| `composes` | ← | [`CWidgetSaveNotification`](CWidgetSaveNotification.md) |  |
| `composes` | ← | [`CWidgetInfoFrame`](CWidgetInfoFrame.md) |  |
| `composes` | ← | [`CWidgetList`](CWidgetList.md) |  |
| `composes` | ← | [`CWidgetRadar`](CWidgetRadar.md) |  |
| `composes` | ← | [`CWidgetVitalStats`](CWidgetVitalStats.md) |  |
| `composes` | ← | [`CWidgetReplay`](CWidgetReplay.md) |  |
| `composes` | ← | [`CWidgetPlayerInfo`](CWidgetPlayerInfo.md) |  |
| `composes` | ← | [`CWidgetHorseResults`](CWidgetHorseResults.md) |  |
| `composes` | ← | [`CWidgetTapMeter`](CWidgetTapMeter.md) |  |
| `composes` | ← | [`CWidgetRegion`](CWidgetRegion.md) |  |
| `composes` | ← | [`CWidgetRacing`](CWidgetRacing.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CWidget` | `0x31a2f0` | No | [`function doc`](../functions/CWidget_CWidget_0x31a2f0.md) |
| `SetSwipedWidget` | `0x31aa80` | No | [`function doc`](../functions/CWidget_SetSwipedWidget_0x31aa80.md) |
| `SetTextureStatic` | `0x31c140` | No | [`function doc`](../functions/CWidget_SetTextureStatic_0x31c140.md) |
| `SetTexture` | `0x31c210` | No | [`function doc`](../functions/CWidget_SetTexture_0x31c210.md) |
| `Update` | `0x31d930` | No | [`function doc`](../functions/CWidget_Update_0x31d930.md) |
| `ClearTapHistory` | `0x31db20` | No | [`function doc`](../functions/CWidget_ClearTapHistory_0x31db20.md) |
| `IsTouched` | `0x31e1f0` | No | [`function doc`](../functions/CWidget_IsTouched_0x31e1f0.md) |
| `SetScreenRect` | `0x31e610` | No | [`function doc`](../functions/CWidget_SetScreenRect_0x31e610.md) |
| `GetScreenWidth` | `0x31fd10` | No | [`function doc`](../functions/CWidget_GetScreenWidth_0x31fd10.md) |
| `IsInsideRect` | `0x3203c0` | No | [`function doc`](../functions/CWidget_IsInsideRect_0x3203c0.md) |
| `CreateHoldEffect` | `0x320ce0` | No | [`function doc`](../functions/CWidget_CreateHoldEffect_0x320ce0.md) |
| `IsReleased` | `0x321360` | No | [`function doc`](../functions/CWidget_IsReleased_0x321360.md) |
| `DecrementFrameCount` | `0x321650` | No | [`function doc`](../functions/CWidget_DecrementFrameCount_0x321650.md) |
| `GetNumTapsInTime` | `0x321ab0` | No | [`function doc`](../functions/CWidget_GetNumTapsInTime_0x321ab0.md) |
| `UpdateTiming` | `0x324630` | No | [`function doc`](../functions/CWidget_UpdateTiming_0x324630.md) |
| `IsPinchZooming` | `0x326450` | No | [`function doc`](../functions/CWidget_IsPinchZooming_0x326450.md) |
| `IsDoubleTapped` | `0x326740` | No | [`function doc`](../functions/CWidget_IsDoubleTapped_0x326740.md) |
| `SetEnabled` | `0x326f40` | No | [`function doc`](../functions/CWidget_SetEnabled_0x326f40.md) |
| `ManageAlpha` | `0x327060` | No | [`function doc`](../functions/CWidget_ManageAlpha_0x327060.md) |
| `DrawTitleSafeArea` | `0x3274f0` | No | [`function doc`](../functions/CWidget_DrawTitleSafeArea_0x3274f0.md) |
| `IsSwipedRight` | `0x328b50` | No | [`function doc`](../functions/CWidget_IsSwipedRight_0x328b50.md) |
| `SetPinchZoomWidget` | `0x329a10` | No | [`function doc`](../functions/CWidget_SetPinchZoomWidget_0x329a10.md) |
| `Visualize` | `0x32b940` | No | [`function doc`](../functions/CWidget_Visualize_0x32b940.md) |
| `~CWidget` | `0x32c420` | No | [`function doc`](../functions/CWidget_dtor_CWidget_0x32c420.md) |
| `OnInitialTouch` | `0x32ea40` | No | [`function doc`](../functions/CWidget_OnInitialTouch_0x32ea40.md) |
| `SetInitialTouchWidget` | `0x32f120` | No | [`function doc`](../functions/CWidget_SetInitialTouchWidget_0x32f120.md) |
| `GetGradientColor` | `0x32f490` | No | [`function doc`](../functions/CWidget_GetGradientColor_0x32f490.md) |
| `IsSwipedLeft` | `0x32f660` | No | [`function doc`](../functions/CWidget_IsSwipedLeft_0x32f660.md) |
| `GetEnabled` | `0x32fbe0` | No | [`function doc`](../functions/CWidget_GetEnabled_0x32fbe0.md) |
| `SetReleasedWidget` | `0x32fed0` | No | [`function doc`](../functions/CWidget_SetReleasedWidget_0x32fed0.md) |
| `SetScissor` | `0x330480` | No | [`function doc`](../functions/CWidget_SetScissor_0x330480.md) |
| `CWidget` | `0x471bdc` | No | [`function doc`](../functions/CWidget_CWidget_0x471bdc.md) |
| `SetTexture` | `0x471d08` | No | [`function doc`](../functions/CWidget_SetTexture_0x471d08.md) |
| `ClearTapHistory` | `0x471d98` | No | [`function doc`](../functions/CWidget_ClearTapHistory_0x471d98.md) |
| `~CWidget` | `0x471dac` | Yes | [`function doc`](../functions/CWidget_dtor_CWidget_0x471dac.md) |
| `~CWidget` | `0x471ef4` | Yes | [`function doc`](../functions/CWidget_dtor_CWidget_0x471ef4.md) |
| `Update` | `0x471ef8` | Yes | [`function doc`](../functions/CWidget_Update_0x471ef8.md) |
| `Visualize` | `0x472288` | Yes | [`function doc`](../functions/CWidget_Visualize_0x472288.md) |
| `AndroidBackEnabled` | `0x472580` | No | [`function doc`](../functions/CWidget_AndroidBackEnabled_0x472580.md) |
| `GetEnabled` | `0x4725c8` | No | [`function doc`](../functions/CWidget_GetEnabled_0x4725c8.md) |
| `IsTouched` | `0x4725d0` | Yes | [`function doc`](../functions/CWidget_IsTouched_0x4725d0.md) |
| `IsReleased` | `0x472794` | Yes | [`function doc`](../functions/CWidget_IsReleased_0x472794.md) |
| `IsPinchZooming` | `0x47288c` | Yes | [`function doc`](../functions/CWidget_IsPinchZooming_0x47288c.md) |
| `IsSwipedLeft` | `0x4728a4` | Yes | [`function doc`](../functions/CWidget_IsSwipedLeft_0x4728a4.md) |
| `IsSwipedRight` | `0x472910` | Yes | [`function doc`](../functions/CWidget_IsSwipedRight_0x472910.md) |
| `IsSwipedDown` | `0x47297c` | Yes | [`function doc`](../functions/CWidget_IsSwipedDown_0x47297c.md) |
| `IsSwipedUp` | `0x4729e8` | Yes | [`function doc`](../functions/CWidget_IsSwipedUp_0x4729e8.md) |
| `CoordsAreInsideWidget` | `0x472a54` | Yes | [`function doc`](../functions/CWidget_CoordsAreInsideWidget_0x472a54.md) |
| `SetInitialTouchWidget` | `0x472b74` | No | [`function doc`](../functions/CWidget_SetInitialTouchWidget_0x472b74.md) |
| `SetReleasedWidget` | `0x472ba0` | No | [`function doc`](../functions/CWidget_SetReleasedWidget_0x472ba0.md) |
| `SetPinchZoomWidget` | `0x472bc4` | No | [`function doc`](../functions/CWidget_SetPinchZoomWidget_0x472bc4.md) |
| `SetSwipedWidget` | `0x472c24` | No | [`function doc`](../functions/CWidget_SetSwipedWidget_0x472c24.md) |
| `OnInitialTouch` | `0x472c48` | Yes | [`function doc`](../functions/CWidget_OnInitialTouch_0x472c48.md) |
| `GetPinchDistance` | `0x472c80` | Yes | [`function doc`](../functions/CWidget_GetPinchDistance_0x472c80.md) |
| `GetNumTapsInTime` | `0x472d78` | No | [`function doc`](../functions/CWidget_GetNumTapsInTime_0x472d78.md) |
| `DrawHelpIcon` | `0x472f88` | Yes | [`function doc`](../functions/CWidget_DrawHelpIcon_0x472f88.md) |
| `IsDoubleTapped` | `0x473010` | Yes | [`function doc`](../functions/CWidget_IsDoubleTapped_0x473010.md) |
| `DecrementFrameCount` | `0x473084` | No | [`function doc`](../functions/CWidget_DecrementFrameCount_0x473084.md) |
| `SetEnabled` | `0x4730b0` | No | [`function doc`](../functions/CWidget_SetEnabled_0x4730b0.md) |
| `GetScreenWidth` | `0x4730bc` | No | [`function doc`](../functions/CWidget_GetScreenWidth_0x4730bc.md) |
| `GetGradientColor` | `0x4730c0` | No | [`function doc`](../functions/CWidget_GetGradientColor_0x4730c0.md) |
| `SetScreenRect` | `0x473108` | No | [`function doc`](../functions/CWidget_SetScreenRect_0x473108.md) |
| `ManageAlpha` | `0x4731d0` | No | [`function doc`](../functions/CWidget_ManageAlpha_0x4731d0.md) |
| `UpdateTiming` | `0x473228` | No | [`function doc`](../functions/CWidget_UpdateTiming_0x473228.md) |
| `SetScissor` | `0x473290` | No | [`function doc`](../functions/CWidget_SetScissor_0x473290.md) |
| `SetTextureStatic` | `0x4733e0` | No | [`function doc`](../functions/CWidget_SetTextureStatic_0x4733e0.md) |
| `CreateHoldEffect` | `0x473420` | No | [`function doc`](../functions/CWidget_CreateHoldEffect_0x473420.md) |
| `IsInsideRect` | `0x4734ac` | No | [`function doc`](../functions/CWidget_IsInsideRect_0x4734ac.md) |
| `IsInsideCircle` | `0x4734d4` | No | [`function doc`](../functions/CWidget_IsInsideCircle_0x4734d4.md) |
| `DrawTitleSafeArea` | `0x47350c` | No | [`function doc`](../functions/CWidget_DrawTitleSafeArea_0x47350c.md) |
| `Draw` | `0x473510` | Yes | [`function doc`](../functions/CWidget_Draw_0x473510.md) |
| `GetWidgetValue` | `0x473514` | Yes | [`function doc`](../functions/CWidget_GetWidgetValue_0x473514.md) |
| `GetWidgetValue2` | `0x47351c` | Yes | [`function doc`](../functions/CWidget_GetWidgetValue2_0x47351c.md) |
| `IsButton` | `0x473520` | Yes | [`function doc`](../functions/CWidget_IsButton_0x473520.md) |
| `IsHeldDown` | `0x473528` | Yes | [`function doc`](../functions/CWidget_IsHeldDown_0x473528.md) |
| `IsRegion` | `0x473530` | Yes | [`function doc`](../functions/CWidget_IsRegion_0x473530.md) |
| `IsSwiped` | `0x473538` | Yes | [`function doc`](../functions/CWidget_IsSwiped_0x473538.md) |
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
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `~CWidgetButton` | `0x473b60` | Yes | [`function doc`](../functions/CWidgetButton_dtor_CWidgetButton_0x473b60.md) |
| `~CWidgetButton` | `0x473b94` | Yes | [`function doc`](../functions/CWidgetButton_dtor_CWidgetButton_0x473b94.md) |
| `GetName` | `0x473bd0` | Yes | [`function doc`](../functions/CWidgetButton_GetName_0x473bd0.md) |
| `DrawHelpIcon` | `0x47396c` | Yes | [`function doc`](../functions/CWidgetButton_DrawHelpIcon_0x47396c.md) |
| `Draw` | `0x473698` | Yes | [`function doc`](../functions/CWidgetButton_Draw_0x473698.md) |
| `IsButton` | `0x473bdc` | Yes | [`function doc`](../functions/CWidgetButton_IsButton_0x473bdc.md) |
| `Pulsate` | `0x473848` | Yes | [`function doc`](../functions/CWidgetButton_Pulsate_0x473848.md) |
| `Update` | `0x47362c` | Yes | [`function doc`](../functions/CWidgetButton_Update_0x47362c.md) |
| `~CWidgetButtonAnimated` | `0x473cfc` | Yes | [`function doc`](../functions/CWidgetButtonAnimated_dtor_CWidgetButtonAnimated_0x473cfc.md) |
| `~CWidgetButtonAnimated` | `0x473d84` | Yes | [`function doc`](../functions/CWidgetButtonAnimated_dtor_CWidgetButtonAnimated_0x473d84.md) |
| `GetName` | `0x4742cc` | Yes | [`function doc`](../functions/CWidgetButtonAnimated_GetName_0x4742cc.md) |
| `Draw` | `0x473e88` | Yes | [`function doc`](../functions/CWidgetButtonAnimated_Draw_0x473e88.md) |
| `GetWidgetValue` | `0x4742b4` | Yes | [`function doc`](../functions/CWidgetButtonAnimated_GetWidgetValue_0x4742b4.md) |
| `SetWidgetValue` | `0x474294` | Yes | [`function doc`](../functions/CWidgetButtonAnimated_SetWidgetValue_0x474294.md) |
| `SetWidgetValue2` | `0x47421c` | Yes | [`function doc`](../functions/CWidgetButtonAnimated_SetWidgetValue2_0x47421c.md) |
| `Update` | `0x473e14` | Yes | [`function doc`](../functions/CWidgetButtonAnimated_Update_0x473e14.md) |
| `~CWidgetButtonAnimatedArcade` | `0x474428` | Yes | [`function doc`](../functions/CWidgetButtonAnimatedArcade_dtor_CWidgetButtonAnimatedArcade_0x474428.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`HIDMapping`](../types_enums/HIDMapping.md) |
| `struct_field` | [`CSprite2d`](CSprite2d.md) |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`CRGBA`](CRGBA.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`CHoldEffect`](CHoldEffect.md) |
| `param_type` | [`CWidget`](CWidget.md) |
| `param_type` | [`WidgetPosition`](WidgetPosition.md) |
| `param_type` | [`uint`](../types_typedefs/uint.md) |
| `param_type` | [`HIDMapping`](../types_enums/HIDMapping.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CWidgetButton`](CWidgetButton.md) |
| `struct_field` | [`CWidgetHelpText`](CWidgetHelpText.md) |
| `struct_field` | [`CWidgetHorseResults`](CWidgetHorseResults.md) |
| `struct_field` | [`CWidgetInfoFrame`](CWidgetInfoFrame.md) |
| `struct_field` | [`CWidgetList`](CWidgetList.md) |
| `struct_field` | [`CWidgetMap`](CWidgetMap.md) |
| `struct_field` | [`CWidgetMissionTimers`](CWidgetMissionTimers.md) |
| `struct_field` | [`CWidgetPlayerInfo`](CWidgetPlayerInfo.md) |
| `struct_field` | [`CWidgetPool`](CWidgetPool.md) |
| `struct_field` | [`CWidgetRaceResults`](CWidgetRaceResults.md) |
| `struct_field` | [`CWidgetRacing`](CWidgetRacing.md) |
| `struct_field` | [`CWidgetRadar`](CWidgetRadar.md) |
| `struct_field` | [`CWidgetRegion`](CWidgetRegion.md) |
| `struct_field` | [`CWidgetReplay`](CWidgetReplay.md) |
| `struct_field` | [`CWidgetRouletteSpin`](CWidgetRouletteSpin.md) |
| `struct_field` | [`CWidgetSaveNotification`](CWidgetSaveNotification.md) |
| `struct_field` | [`CWidgetSlider`](CWidgetSlider.md) |
| `struct_field` | [`CWidgetTapMeter`](CWidgetTapMeter.md) |
| `struct_field` | [`CWidgetThumbCircle`](CWidgetThumbCircle.md) |
| `struct_field` | [`CWidgetVitalStats`](CWidgetVitalStats.md) |
| `struct_field` | [`CWidgetWager`](CWidgetWager.md) |
| `param_type` | [`AndroidBackEnabled`](../types_funcdefs/AndroidBackEnabled.md) |
| `param_type` | [`ClearTapHistory`](../types_funcdefs/ClearTapHistory.md) |
| `param_type` | [`CoordsAreInsideWidget`](../types_funcdefs/CoordsAreInsideWidget.md) |
| `param_type` | [`CreateHoldEffect`](../types_funcdefs/CreateHoldEffect.md) |
| `param_type` | [`CWidget`](CWidget.md) |
| `param_type` | [`DecrementFrameCount`](../types_funcdefs/DecrementFrameCount.md) |
| `param_type` | [`Draw`](../types_funcdefs/Draw.md) |
| `param_type` | [`DrawHelpIcon`](../types_funcdefs/DrawHelpIcon.md) |
| `param_type` | [`GetEnabled`](../types_funcdefs/GetEnabled.md) |
| `param_type` | [`GetGradientColor`](../types_funcdefs/GetGradientColor.md) |
| `param_type` | [`GetNumTapsInTime`](../types_funcdefs/GetNumTapsInTime.md) |
| `param_type` | [`GetPinchDistance`](../types_funcdefs/GetPinchDistance.md) |
| `param_type` | [`GetWidgetValue`](../types_funcdefs/GetWidgetValue.md) |
| `param_type` | [`GetWidgetValue2`](../types_funcdefs/GetWidgetValue2.md) |
| `param_type` | [`IsButton`](../types_funcdefs/IsButton.md) |
| `param_type` | [`IsDoubleTapped`](../types_funcdefs/IsDoubleTapped.md) |
| `param_type` | [`IsHeldDown`](../types_funcdefs/IsHeldDown.md) |
| `param_type` | [`IsPinchZooming`](../types_funcdefs/IsPinchZooming.md) |
| `param_type` | [`IsRegion`](../types_funcdefs/IsRegion.md) |
| `param_type` | [`IsReleased`](../types_funcdefs/IsReleased.md) |
| `param_type` | [`IsSwiped`](../types_funcdefs/IsSwiped.md) |
| `param_type` | [`IsSwipedDown`](../types_funcdefs/IsSwipedDown.md) |
| `param_type` | [`IsSwipedLeft`](../types_funcdefs/IsSwipedLeft.md) |
| `param_type` | [`IsSwipedRight`](../types_funcdefs/IsSwipedRight.md) |
| `param_type` | [`IsSwipedUp`](../types_funcdefs/IsSwipedUp.md) |
| `param_type` | [`IsTouched`](../types_funcdefs/IsTouched.md) |
| `param_type` | [`ManageAlpha`](../types_funcdefs/ManageAlpha.md) |
| `param_type` | [`OnInitialTouch`](../types_funcdefs/OnInitialTouch.md) |
| `param_type` | [`OnPinchZoomStart`](../types_funcdefs/OnPinchZoomStart.md) |
| `param_type` | [`OnReleasedTouch`](../types_funcdefs/OnReleasedTouch.md) |
| `param_type` | [`OnSwipeTouch`](../types_funcdefs/OnSwipeTouch.md) |
| `param_type` | [`Pulsate`](../types_funcdefs/Pulsate.md) |
| `param_type` | [`SetEnabled`](../types_funcdefs/SetEnabled.md) |
| `param_type` | [`SetEquippedItem`](../types_funcdefs/SetEquippedItem.md) |
| `param_type` | [`SetInitialTouchWidget`](../types_funcdefs/SetInitialTouchWidget.md) |
| `param_type` | [`SetPinchZoomWidget`](../types_funcdefs/SetPinchZoomWidget.md) |
| `param_type` | [`SetReleasedWidget`](../types_funcdefs/SetReleasedWidget.md) |
| `param_type` | [`SetScreenRect`](../types_funcdefs/SetScreenRect.md) |
| `param_type` | [`SetSliderRange`](../types_funcdefs/SetSliderRange.md) |
| `param_type` | [`SetSwipedWidget`](../types_funcdefs/SetSwipedWidget.md) |
| `param_type` | [`SetTexture`](../types_funcdefs/SetTexture.md) |
| `param_type` | [`SetWidgetInfo`](../types_funcdefs/SetWidgetInfo.md) |
| `param_type` | [`SetWidgetInfo2`](../types_funcdefs/SetWidgetInfo2.md) |
| `param_type` | [`SetWidgetValue`](../types_funcdefs/SetWidgetValue.md) |
| `param_type` | [`SetWidgetValue2`](../types_funcdefs/SetWidgetValue2.md) |
| `param_type` | [`SetWidgetValue3`](../types_funcdefs/SetWidgetValue3.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`Visualize`](../types_funcdefs/Visualize.md) |
| `param_type` | [`~CWidget`](../types_funcdefs/dtor_CWidget.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CWidget | _func_int * * | 8 |  |  |
| 0x8 | m_HIDMapping | HIDMapping | 4 |  |  |
| 0x10 | m_Sprite | CSprite2d | 8 |  |  |
| 0x18 | m_fOriginX | float | 4 |  |  |
| 0x1c | m_fOriginY | float | 4 |  |  |
| 0x20 | m_fScaleX | float | 4 |  |  |
| 0x24 | m_fScaleY | float | 4 |  |  |
| 0x28 | m_fFadeRate | float | 4 |  |  |
| 0x2c | m_RectScreen | CRect | 16 |  |  |
| 0x3c | m_fExtraPaddingScale | float | 4 |  |  |
| 0x40 | m_RectPaddedScreen | CRect | 16 |  |  |
| 0x50 | m_fTapHoldTime | float | 4 |  |  |
| 0x54 | m_bTaphold | bool | 1 |  |  |
| 0x55 | m_Color | CRGBA | 4 |  |  |
| 0x59 | m_bEnabled | bool | 1 |  |  |
| 0x5a | m_bCachedEnabled | bool | 1 |  |  |
| 0x5c | m_fTapHistory | float[10] | 40 |  |  |
| 0x84 | m_nTouchIndex | int | 4 |  |  |
| 0x88 | m_nFrameCount | int | 4 |  |  |
| 0x8c | m_nFlags | uint | 4 |  |  |
| 0x90 | m_fUserData | float | 4 |  |  |
| 0x98 | m_pHoldEffect | CHoldEffect * | 8 |  |  |
| 0xa0 | m_fHoldEffectPeriod | float | 4 |  |  |

## References: `CWidget`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93e228` | — | — | DATA | Yes |
| `0x31a2fc` | CWidget::CWidget | CWidget | COMPUTED_CALL | Yes |
| `0x86f310` | — | — | INDIRECTION | Yes |
| `0x8aa1f8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d5b0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidget::CWidget | CWidget | WRITE | Yes |
