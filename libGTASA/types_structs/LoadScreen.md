# Struct `LoadScreen`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `LoadScreen::LoadScreen` |
| **Vtable address** | `0x9264f0` |

Related class-like documentation: [`LoadScreen`](LoadScreen.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`SaveSelectScreen`](SaveSelectScreen.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `LoadScreen` | `0x322090` | No | [`function doc`](../functions/LoadScreen_LoadScreen_0x322090.md) |
| `LoadScreen` | `0x466140` | No | [`function doc`](../functions/LoadScreen_LoadScreen_0x466140.md) |
| `~LoadScreen` | `0x46624c` | Yes | [`function doc`](../functions/LoadScreen_dtor_LoadScreen_0x46624c.md) |
| `0x0` | `0x0` | Yes | — |
| `~SelectScreen` | `0x466b5c` | Yes | [`function doc`](../functions/SelectScreen_dtor_SelectScreen_0x466b5c.md) |
| `Update` | `0x45b510` | Yes | [`function doc`](../functions/CharSelectScreen_Update_0x45b510.md) |
| `Render` | `0x466270` | Yes | [`function doc`](../functions/SaveSelectScreen_Render_0x466270.md) |
| `GainedFocus` | `0x457e0c` | Yes | [`function doc`](../functions/MenuScreen_GainedFocus_0x457e0c.md) |
| `SetPreviousScreen` | `0x457e10` | Yes | [`function doc`](../functions/MenuScreen_SetPreviousScreen_0x457e10.md) |
| `IsFlowScreen` | `0x457e14` | Yes | [`function doc`](../functions/MenuScreen_IsFlowScreen_0x457e14.md) |
| `IsPauseScreen` | `0x457e1c` | Yes | [`function doc`](../functions/MenuScreen_IsPauseScreen_0x457e1c.md) |
| `IsSaveLoadDeleteScreen` | `0x466274` | Yes | [`function doc`](../functions/SaveSelectScreen_IsSaveLoadDeleteScreen_0x466274.md) |
| `OnBack` | `0x455afc` | Yes | [`function doc`](../functions/MenuScreen_OnBack_0x455afc.md) |
| `DrawBack` | `0x4539bc` | Yes | [`function doc`](../functions/MenuScreen_DrawBack_0x4539bc.md) |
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
| `~SaveSelectScreen` | `0x46627c` | Yes | [`function doc`](../functions/SaveSelectScreen_dtor_SaveSelectScreen_0x46627c.md) |
| `~MenuSelection` | `0x4662a0` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_dtor_MenuSelection_0x4662a0.md) |
| `~LoadScreenSelection` | `0x4662a4` | Yes | [`function doc`](../functions/LoadScreen_LoadScreenSelection_dtor_LoadScreenSelection_0x4662a4.md) |
| `Render` | `0x4612cc` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_Render_0x4612cc.md) |
| `GetTextPercent` | `0x4611bc` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_GetTextPercent_0x4611bc.md) |
| `GetColor` | `0x4662a8` | Yes | [`function doc`](../functions/SaveSelectScreen_SaveSelection_GetColor_0x4662a8.md) |
| `GetTitle` | `0x4662f8` | Yes | [`function doc`](../functions/SaveSelectScreen_SaveSelection_GetTitle_0x4662f8.md) |
| `HandleInput` | `0x4664f4` | Yes | [`function doc`](../functions/LoadScreen_LoadScreenSelection_HandleInput_0x4664f4.md) |
| `SetDefault` | `0x4612c4` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_SetDefault_0x4612c4.md) |
| `Deselected` | `0x4612c8` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_Deselected_0x4612c8.md) |
| `~DeleteScreen` | `0x466810` | Yes | [`function doc`](../functions/DeleteScreen_dtor_DeleteScreen_0x466810.md) |
| `~DeleteScreenSelection` | `0x466834` | Yes | [`function doc`](../functions/DeleteScreen_DeleteScreenSelection_dtor_DeleteScreenSelection_0x466834.md) |
| `HandleInput` | `0x466838` | Yes | [`function doc`](../functions/DeleteScreen_DeleteScreenSelection_HandleInput_0x466838.md) |
| `~DownloadScreen` | `0x466c0c` | Yes | [`function doc`](../functions/DownloadScreen_dtor_DownloadScreen_0x466c0c.md) |
| `Render` | `0x466c30` | Yes | [`function doc`](../functions/DownloadScreen_Render_0x466c30.md) |
| `IsSaveLoadDeleteScreen` | `0x457e24` | Yes | [`function doc`](../functions/MenuScreen_IsSaveLoadDeleteScreen_0x457e24.md) |
| `OnBack` | `0x466ebc` | Yes | [`function doc`](../functions/DownloadScreen_OnBack_0x466ebc.md) |
| `~SaveScreen` | `0x466f14` | Yes | [`function doc`](../functions/SaveScreen_dtor_SaveScreen_0x466f14.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SaveSelectScreen`](SaveSelectScreen.md) |
| `param_type` | [`LoadScreen`](LoadScreen.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`LoadScreen`](LoadScreen.md) |
| `param_type` | [`~LoadScreen`](../types_funcdefs/dtor_LoadScreen.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_SaveSelectScreen | SaveSelectScreen | 96 |  |  |

## References: `LoadScreen`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9420f8` | — | — | DATA | Yes |
| `0x32209c` | LoadScreen::LoadScreen | LoadScreen | COMPUTED_CALL | Yes |
| `0x86ee18` | — | — | INDIRECTION | Yes |
| `0x8a8d38` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8c0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | LoadScreen::LoadScreen | LoadScreen | WRITE | Yes |
