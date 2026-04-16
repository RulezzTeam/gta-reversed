# Struct `FlowScreen`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FlowScreen::FlowScreen` |
| **Vtable address** | `0x925b10` |

Related class-like documentation: [`FlowScreen`](FlowScreen.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`MenuScreen`](MenuScreen.md) |  |
| `composes` | ← | [`StartGameScreen`](StartGameScreen.md) |  |
| `composes` | ← | [`SettingsScreen`](SettingsScreen.md) |  |
| `composes` | ← | [`MainMenuScreen`](MainMenuScreen.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `FlowScreen` | `0x319850` | No | [`function doc`](../functions/FlowScreen_FlowScreen_0x319850.md) |
| `Update` | `0x31abf0` | No | [`function doc`](../functions/FlowScreen_Update_0x31abf0.md) |
| `~FlowScreen` | `0x329b30` | No | [`function doc`](../functions/FlowScreen_dtor_FlowScreen_0x329b30.md) |
| `DrawFeatheredQuad` | `0x330610` | No | [`function doc`](../functions/FlowScreen_DrawFeatheredQuad_0x330610.md) |
| `FlowScreen` | `0x457e34` | No | [`function doc`](../functions/FlowScreen_FlowScreen_0x457e34.md) |
| `Render` | `0x458794` | Yes | [`function doc`](../functions/FlowScreen_Render_0x458794.md) |
| `GainedFocus` | `0x4598b4` | Yes | [`function doc`](../functions/FlowScreen_GainedFocus_0x4598b4.md) |
| `SetPreviousScreen` | `0x4598c4` | Yes | [`function doc`](../functions/FlowScreen_SetPreviousScreen_0x4598c4.md) |
| `IsFlowScreen` | `0x45995c` | Yes | [`function doc`](../functions/FlowScreen_IsFlowScreen_0x45995c.md) |
| `IsPauseScreen` | `0x459964` | Yes | [`function doc`](../functions/FlowScreen_IsPauseScreen_0x459964.md) |
| `IsFlow` | `0x459a08` | Yes | [`function doc`](../functions/FlowScreen_IsFlow_0x459a08.md) |
| `~FlowScreen` | `0x459a10` | Yes | [`function doc`](../functions/FlowScreen_dtor_FlowScreen_0x459a10.md) |
| `~FlowScreen` | `0x459ae8` | Yes | [`function doc`](../functions/FlowScreen_dtor_FlowScreen_0x459ae8.md) |
| `Update` | `0x459b0c` | Yes | [`function doc`](../functions/FlowScreen_Update_0x459b0c.md) |
| `OnBack` | `0x45a0a8` | Yes | [`function doc`](../functions/FlowScreen_OnBack_0x45a0a8.md) |
| `OnStats` | `0x45a244` | No | [`function doc`](../functions/FlowScreen_OnStats_0x45a244.md) |
| `OnBriefs` | `0x45a2b0` | No | [`function doc`](../functions/FlowScreen_OnBriefs_0x45a2b0.md) |
| `DrawFeatheredQuad` | `0x4669e8` | No | [`function doc`](../functions/FlowScreen_DrawFeatheredQuad_0x4669e8.md) |
| `0x0` | `0x0` | Yes | — |
| `IsSaveLoadDeleteScreen` | `0x457e24` | Yes | [`function doc`](../functions/MenuScreen_IsSaveLoadDeleteScreen_0x457e24.md) |
| `DrawBack` | `0x4539bc` | Yes | [`function doc`](../functions/MenuScreen_DrawBack_0x4539bc.md) |
| `~SettingsScreen` | `0x45ad94` | Yes | [`function doc`](../functions/SettingsScreen_dtor_SettingsScreen_0x45ad94.md) |
| `OnBack` | `0x45adb8` | Yes | [`function doc`](../functions/SettingsScreen_OnBack_0x45adb8.md) |
| `~SelectScreen` | `0x466b5c` | Yes | [`function doc`](../functions/SelectScreen_dtor_SelectScreen_0x466b5c.md) |
| `~ControlsScreen` | `0x45b4ec` | Yes | [`function doc`](../functions/ControlsScreen_dtor_ControlsScreen_0x45b4ec.md) |
| `Update` | `0x45b510` | Yes | [`function doc`](../functions/CharSelectScreen_Update_0x45b510.md) |
| `Render` | `0x45b634` | Yes | [`function doc`](../functions/CharSelectScreen_Render_0x45b634.md) |
| `GainedFocus` | `0x457e0c` | Yes | [`function doc`](../functions/MenuScreen_GainedFocus_0x457e0c.md) |
| `SetPreviousScreen` | `0x457e10` | Yes | [`function doc`](../functions/MenuScreen_SetPreviousScreen_0x457e10.md) |
| `IsFlowScreen` | `0x457e14` | Yes | [`function doc`](../functions/MenuScreen_IsFlowScreen_0x457e14.md) |
| `IsPauseScreen` | `0x457e1c` | Yes | [`function doc`](../functions/MenuScreen_IsPauseScreen_0x457e1c.md) |
| `OnBack` | `0x455afc` | Yes | [`function doc`](../functions/MenuScreen_OnBack_0x455afc.md) |
| `IsFlow` | `0x457e2c` | Yes | [`function doc`](../functions/MenuScreen_IsFlow_0x457e2c.md) |
| `GetMenuLeft` | `0x45b8e8` | Yes | [`function doc`](../functions/CharSelectScreen_GetMenuLeft_0x45b8e8.md) |
| `GetMenuRight` | `0x45b8f4` | Yes | [`function doc`](../functions/SelectScreen_GetMenuRight_0x45b8f4.md) |
| `LoopSelections` | `0x45b94c` | Yes | [`function doc`](../functions/SelectScreen_LoopSelections_0x45b94c.md) |
| `GetScrollY` | `0x45b954` | Yes | [`function doc`](../functions/SelectScreen_GetScrollY_0x45b954.md) |
| `GetStartY` | `0x45b95c` | Yes | [`function doc`](../functions/SelectScreen_GetStartY_0x45b95c.md) |
| `GetYSize` | `0x45b968` | Yes | [`function doc`](../functions/SelectScreen_GetYSize_0x45b968.md) |
| `GetEndY` | `0x45b9c8` | Yes | [`function doc`](../functions/SelectScreen_GetEndY_0x45b9c8.md) |
| `GetScissorRect` | `0x45b9d4` | Yes | [`function doc`](../functions/SelectScreen_GetScissorRect_0x45b9d4.md) |
| `IsScrolling` | `0x45b9e8` | Yes | [`function doc`](../functions/SelectScreen_IsScrolling_0x45b9e8.md) |
| `~CharSelectScreen` | `0x45b9f0` | Yes | [`function doc`](../functions/CharSelectScreen_dtor_CharSelectScreen_0x45b9f0.md) |
| `~SelectScreen` | `0x45ba14` | Yes | [`function doc`](../functions/SelectScreen_dtor_SelectScreen_0x45ba14.md) |
| `Update` | `0x45ba38` | Yes | [`function doc`](../functions/SelectScreen_Update_0x45ba38.md) |
| `Render` | `0x45bf40` | Yes | [`function doc`](../functions/SelectScreen_Render_0x45bf40.md) |
| `GetMenuLeft` | `0x45c4d4` | Yes | [`function doc`](../functions/SelectScreen_GetMenuLeft_0x45c4d4.md) |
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

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`MenuScreen`](MenuScreen.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`OSArray<FlowScreen::MenuItem>`](OSArray_FlowScreen_MenuItem.md) |
| `struct_field` | [`CVector2D`](CVector2D.md) |
| `param_type` | [`FlowScreen`](FlowScreen.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`MainMenuScreen`](MainMenuScreen.md) |
| `struct_field` | [`SettingsScreen`](SettingsScreen.md) |
| `struct_field` | [`StartGameScreen`](StartGameScreen.md) |
| `param_type` | [`DrawFeatheredQuad`](../types_funcdefs/DrawFeatheredQuad.md) |
| `param_type` | [`FlowScreen`](FlowScreen.md) |
| `param_type` | [`GainedFocus`](../types_funcdefs/GainedFocus.md) |
| `param_type` | [`IsFlow`](../types_funcdefs/IsFlow.md) |
| `param_type` | [`IsFlowScreen`](../types_funcdefs/IsFlowScreen.md) |
| `param_type` | [`IsPauseScreen`](../types_funcdefs/IsPauseScreen.md) |
| `param_type` | [`OnBack`](../types_funcdefs/OnBack.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`SetPreviousScreen`](../types_funcdefs/SetPreviousScreen.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~FlowScreen`](../types_funcdefs/dtor_FlowScreen.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_MenuScreen | MenuScreen | 21 |  |  |
| 0x15 | isPauseScreen | bool | 1 |  |  |
| 0x16 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x18 | presentsTex | RwTexture * | 8 |  |  |
| 0x20 | hasBriefs | bool | 1 |  |  |
| 0x21 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |
| 0x28 | curCharTex | RwTexture * | 8 |  |  |
| 0x30 | newCharTex | RwTexture * | 8 |  |  |
| 0x38 | charCountdown | float | 4 |  |  |
| 0x3c | panelFlip | int | 4 |  |  |
| 0x40 | statsStart | float | 4 |  |  |
| 0x44 | briefsEnd | float | 4 |  |  |
| 0x48 | selectedItem | int | 4 |  |  |
| 0x4c | curItemOffset | float | 4 |  |  |
| 0x50 | selectOnScroll | bool | 1 |  |  |
| 0x51 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |
| 0x58 | items | OSArray<FlowScreen::MenuItem> | 16 |  |  |
| 0x68 | lastMouseCoords | CVector2D | 8 |  |  |
| 0x70 | totalOffset | float | 4 |  |  |
| 0x74 | timeClicked | int | 4 |  |  |

## References: `FlowScreen`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93dcd8` | — | — | DATA | Yes |
| `0x31985c` | FlowScreen::FlowScreen | FlowScreen | COMPUTED_CALL | Yes |
| `0x86e9f0` | — | — | INDIRECTION | Yes |
| `0x8a7ae8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea10` | — | — | DATA | Yes |
