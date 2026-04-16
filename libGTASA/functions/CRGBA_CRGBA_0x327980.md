# Function: `CRGBA`

> **Qualified Name:** `CRGBA::CRGBA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327980` |
| **Signature** | `void CRGBA(CRGBA * this, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CRGBA` |
| **Class** | `CRGBA` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327980` .. `0x32798f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327980
 * Qualified namespace: CRGBA
 * Class / struct (namespace): CRGBA
 * Signature: void CRGBA(CRGBA * this, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x7c5998 | CRGBA
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CRGBA * | CRGBA
 */

void __thiscall CRGBA::CRGBA(CRGBA *this,UInt8 red,UInt8 green,UInt8 blue,UInt8 alpha)

{
  CRGBA(this,red,green,blue,alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32798c` | **CALL** | `` | `(ram, 0x7c5998, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32798c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| blue | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| green | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| red | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef UInt8 uchar | 1 |
| this | CRGBA * | 1 |
| blue | typedef UInt8 uchar | 1 |
| green | typedef UInt8 uchar | 1 |
| red | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327980 | — |
| stmt_0 | StmtNode | call | 0x32798c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c5998, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32798c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32798c | (ram, 0x7c5998, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x7c5998, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32798c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327980\n0x32798c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327980 | 0x32798c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327980\n0x32798f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327980 | 0x32798f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef UInt8 uchar |
| parameter | this | CRGBA * |
| parameter | blue | typedef UInt8 uchar |
| parameter | green | typedef UInt8 uchar |
| parameter | red | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c5998, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CRGBA["CRGBA"]
    Render_caller["Render"]
    Render_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    DrawQuitGameScreen_caller["DrawQuitGameScreen"]
    DrawQuitGameScreen_caller --> CRGBA
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> CRGBA
    FillGridWithCarColours_caller["FillGridWithCarColours"]
    FillGridWithCarColours_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    InternalDrawHelpIcon_caller["InternalDrawHelpIcon"]
    InternalDrawHelpIcon_caller --> CRGBA
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> CRGBA
    CWidgetRegionLook_caller["CWidgetRegionLook"]
    CWidgetRegionLook_caller --> CRGBA
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> CRGBA
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> CRGBA
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> CRGBA
    _GLOBAL__sub_I_Bike_cpp_caller["_GLOBAL__sub_I_Bike.cpp"]
    _GLOBAL__sub_I_Bike_cpp_caller --> CRGBA
    DrawClassicButtons_caller["DrawClassicButtons"]
    DrawClassicButtons_caller --> CRGBA
    Render_caller["Render"]
    Render_caller --> CRGBA
    InitFrontEndMap_caller["InitFrontEndMap"]
    InitFrontEndMap_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    _GLOBAL__sub_I_CustomBuildingDNPipeline_cpp_caller["_GLOBAL__sub_I_CustomBuildingDNPipeline.cpp"]
    _GLOBAL__sub_I_CustomBuildingDNPipeline_cpp_caller --> CRGBA
    _GLOBAL__sub_I_Ped_cpp_caller["_GLOBAL__sub_I_Ped.cpp"]
    _GLOBAL__sub_I_Ped_cpp_caller --> CRGBA
    _GLOBAL__sub_I_Vehicle_cpp_caller["_GLOBAL__sub_I_Vehicle.cpp"]
    _GLOBAL__sub_I_Vehicle_cpp_caller --> CRGBA
    CWidgetRadar_caller["CWidgetRadar"]
    CWidgetRadar_caller --> CRGBA
    _GLOBAL__sub_I_skidmarks_cpp_caller["_GLOBAL__sub_I_skidmarks.cpp"]
    _GLOBAL__sub_I_skidmarks_cpp_caller --> CRGBA
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> CRGBA
    SetWidgetValue2_caller["SetWidgetValue2"]
    SetWidgetValue2_caller --> CRGBA
    _GLOBAL__sub_I_Main_cpp_caller["_GLOBAL__sub_I_Main.cpp"]
    _GLOBAL__sub_I_Main_cpp_caller --> CRGBA
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> CRGBA
    Update_caller["Update"]
    Update_caller --> CRGBA
    DrawRadarSectionMap_caller["DrawRadarSectionMap"]
    DrawRadarSectionMap_caller --> CRGBA
    _GLOBAL__sub_I_Object_cpp_caller["_GLOBAL__sub_I_Object.cpp"]
    _GLOBAL__sub_I_Object_cpp_caller --> CRGBA
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> CRGBA
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> CRGBA
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    GetRGBA_caller["GetRGBA"]
    GetRGBA_caller --> CRGBA
    Init_caller["Init"]
    Init_caller --> CRGBA
    _GLOBAL__sub_I_savegame_overlay_cpp_caller["_GLOBAL__sub_I_savegame_overlay.cpp"]
    _GLOBAL__sub_I_savegame_overlay_cpp_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    _GLOBAL__sub_I_Entity_cpp_caller["_GLOBAL__sub_I_Entity.cpp"]
    _GLOBAL__sub_I_Entity_cpp_caller --> CRGBA
    _GLOBAL__sub_I_script8_cpp_caller["_GLOBAL__sub_I_script8.cpp"]
    _GLOBAL__sub_I_script8_cpp_caller --> CRGBA
    Render_caller["Render"]
    Render_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> CRGBA
    DrawFrame_caller["DrawFrame"]
    DrawFrame_caller --> CRGBA
    BeforeMainRender_caller["BeforeMainRender"]
    BeforeMainRender_caller --> CRGBA
    DisplaySlider_caller["DisplaySlider"]
    DisplaySlider_caller --> CRGBA
    GetGradientColor_caller["GetGradientColor"]
    GetGradientColor_caller --> CRGBA
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> CRGBA
    _GLOBAL__sub_I_script12_cpp_caller["_GLOBAL__sub_I_script12.cpp"]
    _GLOBAL__sub_I_script12_cpp_caller --> CRGBA
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    RenderTopStyle_caller["RenderTopStyle"]
    RenderTopStyle_caller --> CRGBA
    Initialise_caller["Initialise"]
    Initialise_caller --> CRGBA
    DrawRadarSection_caller["DrawRadarSection"]
    DrawRadarSection_caller --> CRGBA
    DrawRadarSprite_caller["DrawRadarSprite"]
    DrawRadarSprite_caller --> CRGBA
    _GLOBAL__sub_I_specialfx_cpp_caller["_GLOBAL__sub_I_specialfx.cpp"]
    _GLOBAL__sub_I_specialfx_cpp_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> CRGBA
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    DrawRadarMap_caller["DrawRadarMap"]
    DrawRadarMap_caller --> CRGBA
    Draw_caller["Draw"]
    Draw_caller --> CRGBA
    _GLOBAL__sub_I_TaskAttack_cpp_caller["_GLOBAL__sub_I_TaskAttack.cpp"]
    _GLOBAL__sub_I_TaskAttack_cpp_caller --> CRGBA
    Render_caller["Render"]
    Render_caller --> CRGBA
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> CRGBA
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> CRGBA
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> CRGBA
    _GLOBAL__sub_I_PC_PlantsMgr_cpp_caller["_GLOBAL__sub_I_PC_PlantsMgr.cpp"]
    _GLOBAL__sub_I_PC_PlantsMgr_cpp_caller --> CRGBA
    CRGBA_callee["CRGBA"]
    CRGBA -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `MobileMenu` | `0x455dfc` |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `DrawQuitGameScreen` | `CMenuManager` | `0x619988` |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `FillGridWithCarColours` | `CMenuSystem` | `0x6214dc` |
| `Draw` | `CWidgetRegionFlick` | `0x480e94` |
| `InternalDrawHelpIcon` | `CHIDKeyboard` | `0x450334` |
| `JPegDecompressToRaster` | `—` | `0x673bcc` |
| `CWidgetRegionLook` | `CWidgetRegionLook` | `0x4815dc` |
| `DrawBack` | `MenuScreen` | `0x4539bc` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` |
| `_GLOBAL__sub_I_Bike.cpp` | `—` | `0x337ce8` |
| `DrawClassicButtons` | `CWidgetRegionTouchLayoutSelection` | `0x486900` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `InitFrontEndMap` | `CRadar` | `0x623d34` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `_GLOBAL__sub_I_CustomBuildingDNPipeline.cpp` | `—` | `0x332ce8` |
| `_GLOBAL__sub_I_Ped.cpp` | `—` | `0x336c20` |
| `_GLOBAL__sub_I_Vehicle.cpp` | `—` | `0x337fb8` |
| `CWidgetRadar` | `CWidgetRadar` | `0x47fce0` |
| `_GLOBAL__sub_I_skidmarks.cpp` | `—` | `0x339858` |
| `DrawHelpIcon` | `CWidgetButton` | `0x47396c` |
| `SetWidgetValue2` | `CWidgetButtonAnimated` | `0x47421c` |
| `_GLOBAL__sub_I_Main.cpp` | `—` | `0x334f04` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `Update` | `CShadowCamera` | `0x7dba20` |
| `DrawRadarSectionMap` | `CRadar` | `0x628db4` |
| `_GLOBAL__sub_I_Object.cpp` | `—` | `0x336770` |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `GetRGBA` | `CHudColours` | `0x61fed0` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `_GLOBAL__sub_I_savegame_overlay.cpp` | `—` | `0x336a40` |
| `Draw` | `CWidgetThumbCircle` | `0x488f34` |
| `_GLOBAL__sub_I_Entity.cpp` | `—` | `0x334cd4` |
| `_GLOBAL__sub_I_script8.cpp` | `—` | `0x333a98` |
| `Render` | `CSkidmarks` | `0x7e2fb4` |
| `Draw` | `CWidgetRegionHydraulics` | `0x484144` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `DrawFrame` | `CWidgetRegion` | `0x47ff88` |
| `BeforeMainRender` | `CMirrors` | `0x7e9244` |
| `DisplaySlider` | `CMenuManager` | `0x6164dc` |
| `GetGradientColor` | `CWidget` | `0x4730c0` |
| `RenderRowText` | `CWidgetWager` | `0x48a52c` |
| `_GLOBAL__sub_I_script12.cpp` | `—` | `0x33382c` |
| `DrawWindow` | `CMenuManager` | `0x617e08` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `RenderTopStyle` | `CWidgetHelpText` | `0x477c24` |
| `Initialise` | `CFont` | `0x65bfec` |
| `DrawRadarSection` | `CRadar` | `0x628a44` |
| `DrawRadarSprite` | `CRadar` | `0x624b6c` |
| `_GLOBAL__sub_I_specialfx.cpp` | `—` | `0x339a14` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |
| `Draw` | `CWidgetRegionRhythmSelect` | `0x48333c` |
| `_GLOBAL__sub_I_TaskAttack.cpp` | `—` | `0x3374a4` |
| `Render` | `FlowScreen` | `0x458794` |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `_GLOBAL__sub_I_PC_PlantsMgr.cpp` | `—` | `0x332e08` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `Render` | `YesNoScreen` | `0x467770` |
| `MobileRender` | `CPostEffects` | `0x7da2b8` |
| `Visualize` | `CWidgetHelpText` | `0x477cfc` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `_GLOBAL__sub_I_PedFight.cpp` | `—` | `0x336e5c` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `_GLOBAL__sub_I_Timer.cpp` | `—` | `0x335a2c` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `GetRGB` | `CHudColours` | `0x61ff28` |
| `_GLOBAL__sub_I_Coronas.cpp` | `—` | `0x338e38` |
| `_GLOBAL__sub_I_birds.cpp` | `—` | `0x338d40` |
| `_GLOBAL__sub_I_network.cpp` | `—` | `0x336638` |
| `Draw` | `CWidgetList` | `0x47a078` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `_GLOBAL__sub_I_Radar.cpp` | `—` | `0x336154` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `PrintCreditText` | `CCredits` | `0x64daa8` |
| `_GLOBAL__sub_I_weather.cpp` | `—` | `0x339ca0` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `_GLOBAL__sub_I_TimeCycle.cpp` | `—` | `0x3352bc` |
| `ComputeTotalHeight` | `BriefScreen` | `0x465930` |
| `ShowRadarTrace` | `CRadar` | `0x627fec` |
| `Update` | `CExplosion` | `0x7fdc88` |
| `_GLOBAL__sub_I_Planes.cpp` | `—` | `0x337ee4` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `RenderHealthBar` | `CWidgetPlayerInfo` | `0x47d770` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `_GLOBAL__sub_I_script.cpp` | `—` | `0x333690` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `_GLOBAL__sub_I_TaskCar.cpp` | `—` | `0x337790` |
| `_GLOBAL__sub_I_Game.cpp` | `—` | `0x334e18` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `CWidgetSlider` | `CWidgetSlider` | `0x487b20` |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `_GLOBAL__sub_I_clouds.cpp` | `—` | `0x338dbc` |
| `Draw` | `CWidgetRegionSprint` | `0x48381c` |
| `InternalDrawHelpIcon` | `CHIDJoystick` | `0x4473fc` |
| `Render` | `SelectScreen::SettingSelection` | `0x461c3c` |
| `CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47cce0` |
| `RenderTitleText` | `CWidgetRaceResults` | `0x47f4ec` |
| `Render` | `DownloadScreen` | `0x466c30` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `Draw` | `CWidgetTapMeter` | `0x4888f4` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `_GLOBAL__sub_I_player.cpp` | `—` | `0x3351b0` |
| `Draw` | `CWidgetRegionGang` | `0x481444` |
| `DisplayGridMenu` | `CMenuSystem` | `0x6226b0` |
| `CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x482b08` |
| `_GLOBAL__sub_I_trafficlights.cpp` | `—` | `0x333bbc` |
| `DrawControllerBound` | `CMenuManager` | `0x6191c4` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `_GLOBAL__sub_I_HandObject.cpp` | `—` | `0x3366f4` |
| `Render` | `KeyboardControlsScreen::KeyboardMappingSelection` | `0x460f30` |
| `Visualize` | `CWidgetList` | `0x47aae4` |
| `RenderArmorBar` | `CWidgetPlayerInfo` | `0x47d93c` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `Update` | `CWidgetRegionRhythmSelect` | `0x482c50` |
| `DrawHelpIconExplicit` | `CWidgetButton` | `0x473a84` |
| `_GLOBAL__sub_I_script7.cpp` | `—` | `0x333a1c` |
| `CWidgetList` | `CWidgetList` | `0x479390` |
| `Render` | `ConfirmationScreen` | `0x467544` |
| `_GLOBAL__sub_I_NetMessages.cpp` | `—` | `0x3365bc` |
| `_GLOBAL__sub_I_script11.cpp` | `—` | `0x3337b0` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `DrawVehicleName` | `CHud` | `0x61db48` |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `_GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp` | `—` | `0x332d64` |
| `_GLOBAL__sub_I_Population.cpp` | `—` | `0x337370` |
| `_GLOBAL__sub_I_Weapon.cpp` | `—` | `0x339e40` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `_GLOBAL__sub_I_script6.cpp` | `—` | `0x3339a0` |
| `ParseToken` | `CFont` | `0x7cd4c8` |
| `AddItem` | `CWidgetList` | `0x47a950` |
| `_GLOBAL__sub_I_carctrl.cpp` | `—` | `0x3331a8` |
| `Visualize` | `CWidget` | `0x472288` |
| `Draw` | `CWidgetButtonHydraulics` | `0x474920` |
| `_GLOBAL__sub_I_PostEffects.cpp` | `—` | `0x339574` |
| `RenderBreathBar` | `CWidgetPlayerInfo` | `0x47dae4` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `Render` | `SelectScreen` | `0x45bf40` |
| `RxRenderStateVectorSetDefaultRenderStateVector` | `—` | `0x37bf1c` |
| `PrintMessages` | `CGarages` | `0x4d932c` |
| `_GLOBAL__sub_I_Init_overlay.cpp` | `—` | `0x336948` |
| `AddBlipToLegendList` | `CRadar` | `0x626cac` |
| `GetColor` | `SaveSelectScreen::SaveSelection` | `0x4662a8` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `_GLOBAL__sub_I_script9.cpp` | `—` | `0x333b14` |
| `_GLOBAL__sub_I_script13.cpp` | `—` | `0x3338a8` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `CWidget` | `CWidget` | `0x471bdc` |
| `_GLOBAL__sub_I_Frontend.cpp` | `—` | `0x335d00` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473be4` |
| `Draw` | `CWidgetButton` | `0x473698` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `Draw` | `CTapEffect` | `0x46b06c` |
| `DrawAll` | `CTapEffect` | `0x46b12c` |
| `DrawButtons` | `CWidgetRegionSteeringSelection` | `0x485564` |
| `_GLOBAL__sub_I_Automobile.cpp` | `—` | `0x337bc0` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `SetRenderStates` | `CPedDebugVisualiser` | `0x6a5b98` |
| `Render` | `StatsScreen` | `0x464e30` |
| `Process` | `CTheScripts` | `0x4f3ad8` |
| `Render` | `CharSelectScreen` | `0x45b634` |
| `_GLOBAL__sub_I_WidgetListShop.cpp` | `—` | `0x332c38` |
| `MessageScreen` | `CMenuManager` | `0x6163d8` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `_GLOBAL__sub_I_script4.cpp` | `—` | `0x333924` |
| `ShowRadarTraceWithHeight` | `CRadar` | `0x6268b8` |
| `Render` | `AudioScreen::RadioSelection` | `0x463ce8` |
| `RenderLoadingBar` | `CLoadingScreen` | `0x620870` |
| `_GLOBAL__sub_I_ProjectileInfo.cpp` | `—` | `0x339dc4` |
| `_GLOBAL__sub_I_mblur.cpp` | `—` | `0x332e68` |
| `_GLOBAL__sub_I_entryexits.cpp` | `—` | `0x333224` |
| `AddRain` | `CWeather` | `0x7f1d1c` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `DrawContollerScreenExtraText` | `CMenuManager` | `0x61a46c` |
| `DrawYouAreHereSprite` | `CRadar` | `0x6262a0` |
| `Draw` | `CWidgetRegionDriveHybrid` | `0x480b60` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `_GLOBAL__sub_I_WaterLevel.cpp` | `—` | `0x338590` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `RenderCredits` | `CCredits` | `0x6479c4` |
| `CWidgetListShop` | `CWidgetListShop` | `0x47ac04` |
| `PrintRadioStationList` | `CMenuManager` | `0x6166bc` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `_GLOBAL__sub_I_pickups.cpp` | `—` | `0x3335a0` |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` |
| `DrawBlips` | `CRadar` | `0x623ea8` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `CWidgetReplay` | `CWidgetReplay` | `0x4871e8` |
| `DrawBordersForWideScreen` | `CCamera` | `0x5b9850` |
| `Render` | `BriefScreen` | `0x465c84` |
| `_GLOBAL__sub_I_GenericGameStorage_overlap.cpp` | `—` | `0x3369c4` |
| `DrawSlider` | `MenuScreen` | `0x4555dc` |
| `Update` | `CFallingGlassPane` | `0x7d036c` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `_GLOBAL__sub_I_Renderer.cpp` | `—` | `0x335240` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `GetColor` | `SelectScreen::MenuSelection` | `0x4611c8` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `RenderTitleText` | `CWidgetWager` | `0x48a6c0` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `DrawRadarGangOverlay` | `CRadar` | `0x6291bc` |
| `_GLOBAL__sub_I_Shadows.cpp` | `—` | `0x33979c` |
| `Initialise` | `CPlantSurfPropMgr` | `0x490f1c` |
| `DrawLegend` | `CRadar` | `0x626e78` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `DrawAdaptedButtons` | `CWidgetRegionTouchLayoutSelection` | `0x486b60` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `CopyCameraRasterScanlineToTexture` | `—` | `0x673f14` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x7c5998` | `0x32798c` | No | No |  |

## Reference Graph

**Incoming:** 921 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x332d08` | _GLOBAL__sub_I_CustomBuildingDNPipeline.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332d24` | _GLOBAL__sub_I_CustomBuildingDNPipeline.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332d40` | _GLOBAL__sub_I_CustomBuildingDNPipeline.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332d84` | _GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332da0` | _GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332dbc` | _GLOBAL__sub_I_CustomCarEnvMapPipeline.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3331c8` | _GLOBAL__sub_I_carctrl.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3331e4` | _GLOBAL__sub_I_carctrl.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333200` | _GLOBAL__sub_I_carctrl.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333244` | _GLOBAL__sub_I_entryexits.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333260` | _GLOBAL__sub_I_entryexits.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33327c` | _GLOBAL__sub_I_entryexits.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3335c0` | _GLOBAL__sub_I_pickups.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3335dc` | _GLOBAL__sub_I_pickups.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3335f8` | _GLOBAL__sub_I_pickups.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3337d0` | _GLOBAL__sub_I_script11.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3337ec` | _GLOBAL__sub_I_script11.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333808` | _GLOBAL__sub_I_script11.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33384c` | _GLOBAL__sub_I_script12.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333868` | _GLOBAL__sub_I_script12.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333884` | _GLOBAL__sub_I_script12.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3338c8` | _GLOBAL__sub_I_script13.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3338e4` | _GLOBAL__sub_I_script13.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333900` | _GLOBAL__sub_I_script13.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333944` | _GLOBAL__sub_I_script4.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333960` | _GLOBAL__sub_I_script4.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33397c` | _GLOBAL__sub_I_script4.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3339c0` | _GLOBAL__sub_I_script6.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3339dc` | _GLOBAL__sub_I_script6.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3339f8` | _GLOBAL__sub_I_script6.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333a3c` | _GLOBAL__sub_I_script7.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333a58` | _GLOBAL__sub_I_script7.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333a74` | _GLOBAL__sub_I_script7.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333ab8` | _GLOBAL__sub_I_script8.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333ad4` | _GLOBAL__sub_I_script8.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333af0` | _GLOBAL__sub_I_script8.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333b34` | _GLOBAL__sub_I_script9.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333b50` | _GLOBAL__sub_I_script9.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333b6c` | _GLOBAL__sub_I_script9.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333bdc` | _GLOBAL__sub_I_trafficlights.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333bf8` | _GLOBAL__sub_I_trafficlights.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333c14` | _GLOBAL__sub_I_trafficlights.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334cf4` | _GLOBAL__sub_I_Entity.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334d10` | _GLOBAL__sub_I_Entity.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334d2c` | _GLOBAL__sub_I_Entity.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334e38` | _GLOBAL__sub_I_Game.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334e54` | _GLOBAL__sub_I_Game.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334e70` | _GLOBAL__sub_I_Game.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334f24` | _GLOBAL__sub_I_Main.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334f40` | _GLOBAL__sub_I_Main.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334f5c` | _GLOBAL__sub_I_Main.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3351d0` | _GLOBAL__sub_I_player.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3351ec` | _GLOBAL__sub_I_player.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335208` | _GLOBAL__sub_I_player.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335224` | _GLOBAL__sub_I_player.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335260` | _GLOBAL__sub_I_Renderer.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33527c` | _GLOBAL__sub_I_Renderer.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335298` | _GLOBAL__sub_I_Renderer.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335a4c` | _GLOBAL__sub_I_Timer.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335a68` | _GLOBAL__sub_I_Timer.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335a84` | _GLOBAL__sub_I_Timer.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335d24` | _GLOBAL__sub_I_Frontend.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3365dc` | _GLOBAL__sub_I_NetMessages.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3365f8` | _GLOBAL__sub_I_NetMessages.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336614` | _GLOBAL__sub_I_NetMessages.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336658` | _GLOBAL__sub_I_network.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336674` | _GLOBAL__sub_I_network.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336690` | _GLOBAL__sub_I_network.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336714` | _GLOBAL__sub_I_HandObject.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336730` | _GLOBAL__sub_I_HandObject.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33674c` | _GLOBAL__sub_I_HandObject.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336790` | _GLOBAL__sub_I_Object.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3367ac` | _GLOBAL__sub_I_Object.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3367c8` | _GLOBAL__sub_I_Object.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336968` | _GLOBAL__sub_I_Init_overlay.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336984` | _GLOBAL__sub_I_Init_overlay.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3369a0` | _GLOBAL__sub_I_Init_overlay.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3369e4` | _GLOBAL__sub_I_GenericGameStorage_overlap.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336a00` | _GLOBAL__sub_I_GenericGameStorage_overlap.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336a1c` | _GLOBAL__sub_I_GenericGameStorage_overlap.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336a60` | _GLOBAL__sub_I_savegame_overlay.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336a7c` | _GLOBAL__sub_I_savegame_overlay.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336a98` | _GLOBAL__sub_I_savegame_overlay.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336ab4` | _GLOBAL__sub_I_savegame_overlay.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336c40` | _GLOBAL__sub_I_Ped.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336c5c` | _GLOBAL__sub_I_Ped.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336c78` | _GLOBAL__sub_I_Ped.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336c94` | _GLOBAL__sub_I_Ped.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336e7c` | _GLOBAL__sub_I_PedFight.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336e98` | _GLOBAL__sub_I_PedFight.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336eb4` | _GLOBAL__sub_I_PedFight.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337390` | _GLOBAL__sub_I_Population.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3373ac` | _GLOBAL__sub_I_Population.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3373c8` | _GLOBAL__sub_I_Population.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3374c8` | _GLOBAL__sub_I_TaskAttack.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3374e4` | _GLOBAL__sub_I_TaskAttack.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337500` | _GLOBAL__sub_I_TaskAttack.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33751c` | _GLOBAL__sub_I_TaskAttack.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3377b0` | _GLOBAL__sub_I_TaskCar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3377cc` | _GLOBAL__sub_I_TaskCar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3377e8` | _GLOBAL__sub_I_TaskCar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337be0` | _GLOBAL__sub_I_Automobile.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337bfc` | _GLOBAL__sub_I_Automobile.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337c18` | _GLOBAL__sub_I_Automobile.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337c34` | _GLOBAL__sub_I_Automobile.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337d08` | _GLOBAL__sub_I_Bike.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337d24` | _GLOBAL__sub_I_Bike.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337d40` | _GLOBAL__sub_I_Bike.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337d5c` | _GLOBAL__sub_I_Bike.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337f04` | _GLOBAL__sub_I_Planes.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337f20` | _GLOBAL__sub_I_Planes.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337f3c` | _GLOBAL__sub_I_Planes.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337f58` | _GLOBAL__sub_I_Planes.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3385b0` | _GLOBAL__sub_I_WaterLevel.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338d60` | _GLOBAL__sub_I_birds.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338d7c` | _GLOBAL__sub_I_birds.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338d98` | _GLOBAL__sub_I_birds.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338ddc` | _GLOBAL__sub_I_clouds.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338df8` | _GLOBAL__sub_I_clouds.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338e14` | _GLOBAL__sub_I_clouds.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338e58` | _GLOBAL__sub_I_Coronas.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338e74` | _GLOBAL__sub_I_Coronas.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338e90` | _GLOBAL__sub_I_Coronas.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339598` | _GLOBAL__sub_I_PostEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3395b4` | _GLOBAL__sub_I_PostEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3395d0` | _GLOBAL__sub_I_PostEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3395ec` | _GLOBAL__sub_I_PostEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339608` | _GLOBAL__sub_I_PostEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339648` | _GLOBAL__sub_I_PostEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339664` | _GLOBAL__sub_I_PostEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339708` | _GLOBAL__sub_I_PostEffects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3397bc` | _GLOBAL__sub_I_Shadows.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3397d8` | _GLOBAL__sub_I_Shadows.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3397f4` | _GLOBAL__sub_I_Shadows.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339810` | _GLOBAL__sub_I_Shadows.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339878` | _GLOBAL__sub_I_skidmarks.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339894` | _GLOBAL__sub_I_skidmarks.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3398b0` | _GLOBAL__sub_I_skidmarks.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339cc0` | _GLOBAL__sub_I_weather.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339cdc` | _GLOBAL__sub_I_weather.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339cf8` | _GLOBAL__sub_I_weather.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339d14` | _GLOBAL__sub_I_weather.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339de4` | _GLOBAL__sub_I_ProjectileInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339e00` | _GLOBAL__sub_I_ProjectileInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339e1c` | _GLOBAL__sub_I_ProjectileInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339e64` | _GLOBAL__sub_I_Weapon.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339e80` | _GLOBAL__sub_I_Weapon.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339e9c` | _GLOBAL__sub_I_Weapon.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339eb8` | _GLOBAL__sub_I_Weapon.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bfdc` | RxRenderStateVectorSetDefaultRenderStateVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458800` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4589b0` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458a68` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458b90` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458c38` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458de8` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e98` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458ec4` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458f38` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458fcc` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458fe4` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4590a8` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4590c0` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45928c` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459390` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4593a8` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4593c0` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4593d8` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4595a0` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4595ec` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459794` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45982c` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45987c` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b774` | CharSelectScreen::Render | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b824` | CharSelectScreen::Render | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bf8c` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c1ac` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c1d8` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c204` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c22c` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460154` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4601e8` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460258` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4602d4` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4602ec` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460304` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46031c` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4604ec` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46056c` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4606a4` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4606c4` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4606ec` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46070c` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46074c` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46076c` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460794` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4607b4` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460848` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460870` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460f78` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460fbc` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46107c` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4610d8` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461d80` | SelectScreen::SettingSelection::Render | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463d7c` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463d94` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463dac` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463dc4` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463de0` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463df8` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463e10` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463e28` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463ec8` | AudioScreen::RadioSelection::Render | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464e94` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464eac` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46569c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465708` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4659d0` | BriefScreen::ComputeTotalHeight | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465d98` | BriefScreen::Render | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466c74` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467360` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467578` | ConfirmationScreen::Render | ConfirmationScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4677a4` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4678ac` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467950` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471c8c` | CWidget::CWidget | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473cbc` | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479440` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4795b8` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4796f4` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47974c` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4797a4` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4797fc` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479854` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4798ac` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ace4` | CWidgetListShop::CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ad3c` | CWidgetListShop::CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ad94` | CWidgetListShop::CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47adec` | CWidgetListShop::CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ae44` | CWidgetListShop::CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd5c` | CWidgetPlayerInfo::CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fd30` | CWidgetRadar::CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481620` | CWidgetRegionLook::CWidgetRegionLook | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482bd8` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482c10` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487230` | CWidgetReplay::CWidgetReplay | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487bc0` | CWidgetSlider::CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487bf8` | CWidgetSlider::CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490f88` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490fb8` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490fe8` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619578` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619684` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6196a8` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619748` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619378` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6193f8` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619444` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a7b4` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a844` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a70` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64db30` | CCredits::PrintCreditText | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64db74` | CCredits::PrintCreditText | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64db94` | CCredits::PrintCreditText | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c080` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c0d4` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332c8c` | _GLOBAL__sub_I_WidgetListShop.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332e2c` | _GLOBAL__sub_I_PC_PlantsMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3336b4` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3336d0` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3336ec` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333708` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336178` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336194` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3361b0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3361cc` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337fdc` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337ff8` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338014` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338030` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339a34` | _GLOBAL__sub_I_specialfx.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339a50` | _GLOBAL__sub_I_specialfx.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339a6c` | _GLOBAL__sub_I_specialfx.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339a88` | _GLOBAL__sub_I_specialfx.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441220` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441238` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441250` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441268` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4413f4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441414` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4416d4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44171c` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4417a4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44180c` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44183c` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441890` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a00` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a18` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a30` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a48` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a98` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441ab8` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44747c` | CHIDJoystick::InternalDrawHelpIcon | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4503dc` | CHIDKeyboard::InternalDrawHelpIcon | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450694` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4506b4` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453b80` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453bc0` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453ca8` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453cc0` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453cd8` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453cf0` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453d94` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453e30` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453e94` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453ee8` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453f88` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454014` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4540b8` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454120` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45537c` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553a8` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553e8` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4556a8` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455718` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455784` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4557f4` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455858` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4558e4` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4559a0` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455a18` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455a98` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455e58` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455e70` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455e88` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455ea0` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455ebc` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455ed4` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455eec` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455f04` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4562d8` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456554` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456638` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456700` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469ac0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469b34` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469b4c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d1c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d70` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469dd8` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469e24` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469e64` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469eb0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a028` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a048` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a060` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a078` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a104` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a13c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a1e0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a230` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a840` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a890` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a8f0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a940` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b0d0` | CTapEffect::Draw | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b1ac` | CTapEffect::DrawAll | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e23c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4722d8` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472300` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4723ac` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472440` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472464` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4724ec` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47250c` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473734` | CWidgetButton::Draw | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4737a8` | CWidgetButton::Draw | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473a14` | CWidgetButton::DrawHelpIcon | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473a54` | CWidgetButton::DrawHelpIcon | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473b30` | CWidgetButton::DrawHelpIconExplicit | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473f90` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473ff4` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474034` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474258` | CWidgetButtonAnimated::SetWidgetValue2 | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4749ac` | CWidgetButtonHydraulics::Draw | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475084` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4750bc` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4750d8` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477590` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4776b8` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4776d4` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4776f4` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477714` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477c68` | CWidgetHelpText::RenderTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477bb8` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477d28` | CWidgetHelpText::Visualize | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477d50` | CWidgetHelpText::Visualize | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4784c4` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478650` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478668` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478680` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478698` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478704` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47879c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4788b4` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4788f8` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47893c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478980` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4789c4` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e4c` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e6c` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478f20` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478f38` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478f50` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478f68` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a120` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a400` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a4a8` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a4f8` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a99c` | CWidgetList::AddItem | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab18` | CWidgetList::Visualize | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b040` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b058` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b070` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b088` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b2f0` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b3cc` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b474` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b4a4` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b4d0` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b5dc` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b704` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b724` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b8c0` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ba7c` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bfb4` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bfe0` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c454` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c494` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47caa4` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cabc` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cad4` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47caec` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb2c` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb4c` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cba8` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cc44` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d184` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d234` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d310` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d41c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d8f0` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47da9c` | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dbdc` | CWidgetPlayerInfo::RenderBreathBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dbf4` | CWidgetPlayerInfo::RenderBreathBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ddd8` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e060` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e28c` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e36c` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e3ac` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e918` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ead0` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eae8` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb00` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb18` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb70` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ebd8` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ec4c` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f010` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f06c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f084` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f09c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f0b4` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f2ac` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f2c4` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f2dc` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f2f4` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f32c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f398` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f3d4` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f428` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f550` | CWidgetRaceResults::RenderTitleText | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f878` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f898` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f9f4` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fa0c` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fa24` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fa3c` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ffd8` | CWidgetRegion::DrawFrame | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480c40` | CWidgetRegionDriveHybrid::Draw | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480c98` | CWidgetRegionDriveHybrid::Draw | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480f48` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480fd4` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48148c` | CWidgetRegionGang::Draw | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4814b0` | CWidgetRegionGang::Draw | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4814c8` | CWidgetRegionGang::Draw | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4814e0` | CWidgetRegionGang::Draw | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481518` | CWidgetRegionGang::Draw | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482d54` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48340c` | CWidgetRegionRhythmSelect::Draw | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CRGBA::CRGBA | CRGBA | DATA | Yes | Yes |

## Class Context: `CRGBA`

```mermaid
classDiagram
    class CRGBA {
        RwRGBA super_RwRGBA
        CRGBA()
        CRGBA()
    }
    note "No inheritance relations found"
```

