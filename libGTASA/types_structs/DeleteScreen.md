# Struct `DeleteScreen`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `DeleteScreen::DeleteScreen` |
| **Vtable address** | `0x9266b8` |

Related class-like documentation: [`DeleteScreen`](DeleteScreen.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`SaveSelectScreen`](SaveSelectScreen.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~DeleteScreen` | `0x466810` | Yes | [`function doc`](../functions/DeleteScreen_dtor_DeleteScreen_0x466810.md) |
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
| `~MenuSelection` | `0x4662a0` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_dtor_MenuSelection_0x4662a0.md) |
| `~DeleteScreenSelection` | `0x466834` | Yes | [`function doc`](../functions/DeleteScreen_DeleteScreenSelection_dtor_DeleteScreenSelection_0x466834.md) |
| `Render` | `0x4612cc` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_Render_0x4612cc.md) |
| `GetTextPercent` | `0x4611bc` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_GetTextPercent_0x4611bc.md) |
| `GetColor` | `0x4662a8` | Yes | [`function doc`](../functions/SaveSelectScreen_SaveSelection_GetColor_0x4662a8.md) |
| `GetTitle` | `0x4662f8` | Yes | [`function doc`](../functions/SaveSelectScreen_SaveSelection_GetTitle_0x4662f8.md) |
| `HandleInput` | `0x466838` | Yes | [`function doc`](../functions/DeleteScreen_DeleteScreenSelection_HandleInput_0x466838.md) |
| `SetDefault` | `0x4612c4` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_SetDefault_0x4612c4.md) |
| `Deselected` | `0x4612c8` | Yes | [`function doc`](../functions/SelectScreen_MenuSelection_Deselected_0x4612c8.md) |
| `~DownloadScreen` | `0x466c0c` | Yes | [`function doc`](../functions/DownloadScreen_dtor_DownloadScreen_0x466c0c.md) |
| `Render` | `0x466c30` | Yes | [`function doc`](../functions/DownloadScreen_Render_0x466c30.md) |
| `IsSaveLoadDeleteScreen` | `0x457e24` | Yes | [`function doc`](../functions/MenuScreen_IsSaveLoadDeleteScreen_0x457e24.md) |
| `OnBack` | `0x466ebc` | Yes | [`function doc`](../functions/DownloadScreen_OnBack_0x466ebc.md) |
| `~SaveScreen` | `0x466f14` | Yes | [`function doc`](../functions/SaveScreen_dtor_SaveScreen_0x466f14.md) |
| `~SaveScreenSelection` | `0x466f38` | Yes | [`function doc`](../functions/SaveScreen_SaveScreenSelection_dtor_SaveScreenSelection_0x466f38.md) |
| `HandleInput` | `0x466f3c` | Yes | [`function doc`](../functions/SaveScreen_SaveScreenSelection_HandleInput_0x466f3c.md) |
| `~CloudWaitScreen` | `0x467308` | Yes | [`function doc`](../functions/CloudWaitScreen_dtor_CloudWaitScreen_0x467308.md) |
| `Render` | `0x46732c` | Yes | [`function doc`](../functions/CloudWaitScreen_Render_0x46732c.md) |
| `GetStartY` | `0x467538` | Yes | [`function doc`](../functions/ConfirmationScreen_GetStartY_0x467538.md) |
| `~YesNoScreen` | `0x46774c` | Yes | [`function doc`](../functions/YesNoScreen_dtor_YesNoScreen_0x46774c.md) |
| `Render` | `0x467770` | Yes | [`function doc`](../functions/YesNoScreen_Render_0x467770.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SaveSelectScreen`](SaveSelectScreen.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`~DeleteScreen`](../types_funcdefs/dtor_DeleteScreen.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_SaveSelectScreen | SaveSelectScreen | 96 |  |  |

## References: `DeleteScreen`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b610` | — | — | DATA | Yes |
