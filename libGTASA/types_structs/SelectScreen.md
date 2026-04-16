# Struct `SelectScreen`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `SelectScreen::SelectScreen` |
| **Vtable address** | `0x925d60` |

Related class-like documentation: [`SelectScreen`](SelectScreen.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`MenuScreen`](MenuScreen.md) |  |
| `composes` | ← | [`StatsScreen`](StatsScreen.md) |  |
| `composes` | ← | [`KeyboardControlsScreen`](KeyboardControlsScreen.md) |  |
| `composes` | ← | [`CharSelectScreen`](CharSelectScreen.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Render` | `0x31d6d0` | No | [`function doc`](../functions/SelectScreen_Render_0x31d6d0.md) |
| `Update` | `0x321330` | No | [`function doc`](../functions/SelectScreen_Update_0x321330.md) |
| `~SelectScreen` | `0x32b630` | No | [`function doc`](../functions/SelectScreen_dtor_SelectScreen_0x32b630.md) |
| `AddItem` | `0x32c750` | No | [`function doc`](../functions/SelectScreen_AddItem_0x32c750.md) |
| `OnRestoreDefaults` | `0x32cca0` | No | [`function doc`](../functions/SelectScreen_OnRestoreDefaults_0x32cca0.md) |
| `AddItem` | `0x45b298` | No | [`function doc`](../functions/SelectScreen_AddItem_0x45b298.md) |
| `OnRestoreDefaults` | `0x45b428` | No | [`function doc`](../functions/SelectScreen_OnRestoreDefaults_0x45b428.md) |
| `GetMenuRight` | `0x45b8f4` | Yes | [`function doc`](../functions/SelectScreen_GetMenuRight_0x45b8f4.md) |
| `LoopSelections` | `0x45b94c` | Yes | [`function doc`](../functions/SelectScreen_LoopSelections_0x45b94c.md) |
| `GetScrollY` | `0x45b954` | Yes | [`function doc`](../functions/SelectScreen_GetScrollY_0x45b954.md) |
| `GetStartY` | `0x45b95c` | Yes | [`function doc`](../functions/SelectScreen_GetStartY_0x45b95c.md) |
| `GetYSize` | `0x45b968` | Yes | [`function doc`](../functions/SelectScreen_GetYSize_0x45b968.md) |
| `GetEndY` | `0x45b9c8` | Yes | [`function doc`](../functions/SelectScreen_GetEndY_0x45b9c8.md) |
| `GetScissorRect` | `0x45b9d4` | Yes | [`function doc`](../functions/SelectScreen_GetScissorRect_0x45b9d4.md) |
| `IsScrolling` | `0x45b9e8` | Yes | [`function doc`](../functions/SelectScreen_IsScrolling_0x45b9e8.md) |
| `~SelectScreen` | `0x45ba14` | Yes | [`function doc`](../functions/SelectScreen_dtor_SelectScreen_0x45ba14.md) |
| `Update` | `0x45ba38` | Yes | [`function doc`](../functions/SelectScreen_Update_0x45ba38.md) |
| `Render` | `0x45bf40` | Yes | [`function doc`](../functions/SelectScreen_Render_0x45bf40.md) |
| `GetMenuLeft` | `0x45c4d4` | Yes | [`function doc`](../functions/SelectScreen_GetMenuLeft_0x45c4d4.md) |
| `OnSocialClub` | `0x4634fc` | No | [`function doc`](../functions/SelectScreen_OnSocialClub_0x4634fc.md) |
| `~SelectScreen` | `0x466b5c` | Yes | [`function doc`](../functions/SelectScreen_dtor_SelectScreen_0x466b5c.md) |
| `0x0` | `0x0` | Yes | — |
| `GainedFocus` | `0x457e0c` | Yes | [`function doc`](../functions/MenuScreen_GainedFocus_0x457e0c.md) |
| `SetPreviousScreen` | `0x457e10` | Yes | [`function doc`](../functions/MenuScreen_SetPreviousScreen_0x457e10.md) |
| `IsFlowScreen` | `0x457e14` | Yes | [`function doc`](../functions/MenuScreen_IsFlowScreen_0x457e14.md) |
| `IsPauseScreen` | `0x457e1c` | Yes | [`function doc`](../functions/MenuScreen_IsPauseScreen_0x457e1c.md) |
| `IsSaveLoadDeleteScreen` | `0x457e24` | Yes | [`function doc`](../functions/MenuScreen_IsSaveLoadDeleteScreen_0x457e24.md) |
| `OnBack` | `0x455afc` | Yes | [`function doc`](../functions/MenuScreen_OnBack_0x455afc.md) |
| `DrawBack` | `0x4539bc` | Yes | [`function doc`](../functions/MenuScreen_DrawBack_0x4539bc.md) |
| `IsFlow` | `0x457e2c` | Yes | [`function doc`](../functions/MenuScreen_IsFlow_0x457e2c.md) |
| `~KeyboardControlsScreen` | `0x45fb20` | Yes | [`function doc`](../functions/KeyboardControlsScreen_dtor_KeyboardControlsScreen_0x45fb20.md) |
| `~KeyboardControlsScreen` | `0x45fbc8` | Yes | [`function doc`](../functions/KeyboardControlsScreen_dtor_KeyboardControlsScreen_0x45fbc8.md) |
| `Update` | `0x45fc78` | Yes | [`function doc`](../functions/KeyboardControlsScreen_Update_0x45fc78.md) |
| `Render` | `0x4600f8` | Yes | [`function doc`](../functions/KeyboardControlsScreen_Render_0x4600f8.md) |
| `OnBack` | `0x460a58` | Yes | [`function doc`](../functions/KeyboardControlsScreen_OnBack_0x460a58.md) |
| `GetMenuLeft` | `0x460abc` | Yes | [`function doc`](../functions/KeyboardControlsScreen_GetMenuLeft_0x460abc.md) |
| `LoopSelections` | `0x460ac4` | Yes | [`function doc`](../functions/KeyboardControlsScreen_LoopSelections_0x460ac4.md) |
| `GetScrollY` | `0x460acc` | Yes | [`function doc`](../functions/KeyboardControlsScreen_GetScrollY_0x460acc.md) |
| `GetStartY` | `0x460ad4` | Yes | [`function doc`](../functions/KeyboardControlsScreen_GetStartY_0x460ad4.md) |
| `GetYSize` | `0x460ae0` | Yes | [`function doc`](../functions/KeyboardControlsScreen_GetYSize_0x460ae0.md) |
| `GetEndY` | `0x460b30` | Yes | [`function doc`](../functions/KeyboardControlsScreen_GetEndY_0x460b30.md) |
| `GetScissorRect` | `0x460b3c` | Yes | [`function doc`](../functions/KeyboardControlsScreen_GetScissorRect_0x460b3c.md) |
| `IsScrolling` | `0x460bd8` | Yes | [`function doc`](../functions/KeyboardControlsScreen_IsScrolling_0x460bd8.md) |
| `~MenuSelection` | `0x4662a0` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_dtor_MenuSelection_0x4662a0.md) |
| `~KeyboardMappingSelection` | `0x460f2c` | Yes | [`function doc`](../functions/KeyboardControlsScreen_KeyboardMappingSelection_dtor_KeyboardMappingSelection_0x460f2c.md) |
| `Render` | `0x460f30` | Yes | [`function doc`](../functions/KeyboardControlsScreen_KeyboardMappingSelection_Render_0x460f30.md) |
| `GetTextPercent` | `0x4611bc` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_GetTextPercent_0x4611bc.md) |
| `GetColor` | `0x4611c8` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_GetColor_0x4611c8.md) |
| `GetTitle` | `0x4611e0` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_GetTitle_0x4611e0.md) |
| `HandleInput` | `0x461234` | Yes | [`function doc`](../functions/KeyboardControlsScreen_KeyboardMappingSelection_HandleInput_0x461234.md) |
| `SetDefault` | `0x4612c4` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_SetDefault_0x4612c4.md) |
| `Deselected` | `0x4612c8` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_Deselected_0x4612c8.md) |
| `~ActionSelection` | `0x461b9c` | Yes | [`function doc`](../functions/SelectScreen_ActionSelection_dtor_ActionSelection_0x461b9c.md) |
| `Render` | `0x4612cc` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_Render_0x4612cc.md) |
| `GetTextPercent` | `0x461ba0` | Yes | [`function doc`](../functions/SelectScreen_ActionSelection_GetTextPercent_0x461ba0.md) |
| `HandleInput` | `0x461ba8` | Yes | [`function doc`](../functions/SelectScreen_ActionSelection_HandleInput_0x461ba8.md) |
| `~SettingSelection` | `0x461c38` | Yes | [`function doc`](../functions/SelectScreen_SettingSelection_dtor_SettingSelection_0x461c38.md) |
| `Render` | `0x461c3c` | Yes | [`function doc`](../functions/SelectScreen_SettingSelection_Render_0x461c3c.md) |
| `HandleInput` | `0x461e70` | Yes | [`function doc`](../functions/SelectScreen_SettingSelection_HandleInput_0x461e70.md) |
| `SetDefault` | `0x4632e0` | Yes | [`function doc`](../functions/SelectScreen_SettingSelection_SetDefault_0x4632e0.md) |
| `Deselected` | `0x463310` | Yes | [`function doc`](../functions/SelectScreen_SettingSelection_Deselected_0x463310.md) |
| `~GameScreen` | `0x46353c` | Yes | [`function doc`](../functions/GameScreen_dtor_GameScreen_0x46353c.md) |
| `Update` | `0x45b510` | Yes | [`function doc`](../functions/CharSelectScreen_Update_0x45b510.md) |
| `Render` | `0x45b634` | Yes | [`function doc`](../functions/CharSelectScreen_Render_0x45b634.md) |
| `GetMenuLeft` | `0x45b8e8` | Yes | [`function doc`](../functions/CharSelectScreen_GetMenuLeft_0x45b8e8.md) |
| `~DisplayScreen` | `0x463744` | Yes | [`function doc`](../functions/DisplayScreen_dtor_DisplayScreen_0x463744.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`MenuScreen`](MenuScreen.md) |
| `struct_field` | [`OSArray<float>`](OSArray_float.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CharSelectScreen`](CharSelectScreen.md) |
| `struct_field` | [`KeyboardControlsScreen`](KeyboardControlsScreen.md) |
| `struct_field` | [`StatsScreen`](StatsScreen.md) |
| `param_type` | [`_func_void_SelectScreen_ptr_int32`](../types_funcdefs/func_void_SelectScreen_ptr_int32.md) |
| `param_type` | [`AddItem`](../types_funcdefs/AddItem.md) |
| `param_type` | [`DoAdjustableHUD`](../types_funcdefs/DoAdjustableHUD.md) |
| `param_type` | [`English`](../types_funcdefs/English.md) |
| `param_type` | [`French`](../types_funcdefs/French.md) |
| `param_type` | [`German`](../types_funcdefs/German.md) |
| `param_type` | [`GetEndY`](../types_funcdefs/GetEndY.md) |
| `param_type` | [`GetMenuLeft`](../types_funcdefs/GetMenuLeft.md) |
| `param_type` | [`GetMenuRight`](../types_funcdefs/GetMenuRight.md) |
| `param_type` | [`GetScissorRect`](../types_funcdefs/GetScissorRect.md) |
| `param_type` | [`GetScrollY`](../types_funcdefs/GetScrollY.md) |
| `param_type` | [`GetStartY`](../types_funcdefs/GetStartY.md) |
| `param_type` | [`GetYSize`](../types_funcdefs/GetYSize.md) |
| `param_type` | [`HandleInput`](../types_funcdefs/HandleInput.md) |
| `param_type` | [`IsScrolling`](../types_funcdefs/IsScrolling.md) |
| `param_type` | [`Italian`](../types_funcdefs/Italian.md) |
| `param_type` | [`Japenese`](../types_funcdefs/Japenese.md) |
| `param_type` | [`LoopSelections`](../types_funcdefs/LoopSelections.md) |
| `param_type` | [`NoFunc`](../types_funcdefs/NoFunc.md) |
| `param_type` | [`OkFunc`](../types_funcdefs/OkFunc.md) |
| `param_type` | [`OnKeyboardControls`](../types_funcdefs/OnKeyboardControls.md) |
| `param_type` | [`OnRestoreDefaults`](../types_funcdefs/OnRestoreDefaults.md) |
| `param_type` | [`OnSelectKey`](../types_funcdefs/OnSelectKey.md) |
| `param_type` | [`OnSocialClub`](../types_funcdefs/OnSocialClub.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`Russian`](../types_funcdefs/Russian.md) |
| `param_type` | [`Spanish`](../types_funcdefs/Spanish.md) |
| `param_type` | [`StatsCat`](../types_funcdefs/StatsCat.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`YesFunc`](../types_funcdefs/YesFunc.md) |
| `param_type` | [`~SelectScreen`](../types_funcdefs/dtor_SelectScreen.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_MenuScreen | MenuScreen | 24 |  |  |
| 0x18 | titleTag | char * | 8 |  |  |
| 0x20 | items | OSArray<SelectScreen::MenuSelection_*> | 16 |  |  |
| 0x30 | selected | OSArray<float> | 16 |  |  |
| 0x40 | selectedItem | int | 4 |  |  |
| 0x44 | renderLastAtBottom | bool | 1 |  |  |

## References: `SelectScreen`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee28` | — | — | DATA | Yes |
