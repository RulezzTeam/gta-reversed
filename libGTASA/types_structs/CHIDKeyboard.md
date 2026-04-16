# Struct `CHIDKeyboard`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HIDKeyboard.h` |
| **Size** | 2440 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CHIDKeyboard::CHIDKeyboard` |
| **Vtable address** | `0x925870` |

Related class-like documentation: [`CHIDKeyboard`](CHIDKeyboard.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CHID`](CHID.md) |  |
| `composes` | → | [`CSprite2d`](CSprite2d.md) |  |
| `composes` | ← | [`CHIDKeyboardPC`](CHIDKeyboardPC.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SaveMappingsToDisk` | `0x31efb0` | No | [`function doc`](../functions/CHIDKeyboard_SaveMappingsToDisk_0x31efb0.md) |
| `LoadMappingsFromDisk` | `0x324380` | No | [`function doc`](../functions/CHIDKeyboard_LoadMappingsFromDisk_0x324380.md) |
| `ReplaceMapping` | `0x325600` | No | [`function doc`](../functions/CHIDKeyboard_ReplaceMapping_0x325600.md) |
| `RestoreDefaultMappings` | `0x327df0` | No | [`function doc`](../functions/CHIDKeyboard_RestoreDefaultMappings_0x327df0.md) |
| `AddMapping` | `0x328770` | No | [`function doc`](../functions/CHIDKeyboard_AddMapping_0x328770.md) |
| `GetMappingString` | `0x329ef0` | No | [`function doc`](../functions/CHIDKeyboard_GetMappingString_0x329ef0.md) |
| `GetMappingString` | `0x329f10` | No | [`function doc`](../functions/CHIDKeyboard_GetMappingString_0x329f10.md) |
| `CHIDKeyboard` | `0x3313e0` | No | [`function doc`](../functions/CHIDKeyboard_CHIDKeyboard_0x3313e0.md) |
| `CHIDKeyboard` | `0x44c2c0` | No | [`function doc`](../functions/CHIDKeyboard_CHIDKeyboard_0x44c2c0.md) |
| `InternalDrawHelpIcon` | `0x450334` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalDrawHelpIcon_0x450334.md) |
| `QueueTextRender` | `0x4504ac` | No | [`function doc`](../functions/CHIDKeyboard_QueueTextRender_0x4504ac.md) |
| `InternalFlushQueuedText` | `0x4504e8` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalFlushQueuedText_0x4504e8.md) |
| `GetMappingString` | `0x450750` | No | [`function doc`](../functions/CHIDKeyboard_GetMappingString_0x450750.md) |
| `InternalRemoveQueuedText` | `0x4507b8` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalRemoveQueuedText_0x4507b8.md) |
| `InternalGetHelpSprite` | `0x4507c0` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalGetHelpSprite_0x4507c0.md) |
| `InternalImplements` | `0x450810` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalImplements_0x450810.md) |
| `InternalReplaces` | `0x450858` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalReplaces_0x450858.md) |
| `InternalIsDoubleTapped` | `0x4508a4` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalIsDoubleTapped_0x4508a4.md) |
| `InternalIsJustPressed` | `0x4509a8` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalIsJustPressed_0x4509a8.md) |
| `InternalIsPressed` | `0x4509b4` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalIsPressed_0x4509b4.md) |
| `InternalIsReleased` | `0x450afc` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalIsReleased_0x450afc.md) |
| `InternalGetMappingWeight` | `0x450bd8` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalGetMappingWeight_0x450bd8.md) |
| `AddMapping` | `0x450c38` | No | [`function doc`](../functions/CHIDKeyboard_AddMapping_0x450c38.md) |
| `ReplaceMapping` | `0x450d24` | No | [`function doc`](../functions/CHIDKeyboard_ReplaceMapping_0x450d24.md) |
| `InternalCacheAnalogValues` | `0x450d80` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalCacheAnalogValues_0x450d80.md) |
| `GetTagName` | `0x450e48` | No | [`function doc`](../functions/CHIDKeyboard_GetTagName_0x450e48.md) |
| `GetMappingString` | `0x450ea4` | No | [`function doc`](../functions/CHIDKeyboard_GetMappingString_0x450ea4.md) |
| `SaveMappingsToDisk` | `0x450fe4` | No | [`function doc`](../functions/CHIDKeyboard_SaveMappingsToDisk_0x450fe4.md) |
| `LoadMappingsFromDisk` | `0x451250` | No | [`function doc`](../functions/CHIDKeyboard_LoadMappingsFromDisk_0x451250.md) |
| `RestoreDefaultMappings` | `0x451544` | No | [`function doc`](../functions/CHIDKeyboard_RestoreDefaultMappings_0x451544.md) |
| `InternalGetInputType` | `0x4515c4` | Yes | [`function doc`](../functions/CHIDKeyboard_InternalGetInputType_0x4515c4.md) |
| `~CHIDKeyboard` | `0x4515cc` | Yes | [`function doc`](../functions/CHIDKeyboard_dtor_CHIDKeyboard_0x4515cc.md) |
| `~CHIDKeyboard` | `0x451618` | Yes | [`function doc`](../functions/CHIDKeyboard_dtor_CHIDKeyboard_0x451618.md) |
| `DoDefaultMappings` | `0x45161c` | Yes | [`function doc`](../functions/CHIDKeyboard_DoDefaultMappings_0x45161c.md) |
| `0x0` | `0x0` | Yes | — |
| `InternalIsReleasedPositive` | `0x447338` | Yes | [`function doc`](../functions/CHID_InternalIsReleasedPositive_0x447338.md) |
| `InternalIsReleasedNegative` | `0x447340` | Yes | [`function doc`](../functions/CHID_InternalIsReleasedNegative_0x447340.md) |
| `InternalIsPressedPositive` | `0x447348` | Yes | [`function doc`](../functions/CHID_InternalIsPressedPositive_0x447348.md) |
| `InternalIsPressedNegative` | `0x447350` | Yes | [`function doc`](../functions/CHID_InternalIsPressedNegative_0x447350.md) |
| `InternalMappingIsAnalog` | `0x447358` | Yes | [`function doc`](../functions/CHID_InternalMappingIsAnalog_0x447358.md) |
| `InternalUpdate` | `0x447370` | Yes | [`function doc`](../functions/CHID_InternalUpdate_0x447370.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `0x83aa7b` | `0x83aa7b` | Yes | — |
| `0x83aa83` | `0x83aa83` | Yes | — |
| `0x83aa8b` | `0x83aa8b` | Yes | — |
| `0x83aa93` | `0x83aa93` | Yes | — |
| `0x83aa9b` | `0x83aa9b` | Yes | — |
| `~CHIDKeyboardPC` | `0x452018` | Yes | [`function doc`](../functions/CHIDKeyboardPC_dtor_CHIDKeyboardPC_0x452018.md) |
| `FindUVsFromMapping` | `0x451f78` | Yes | [`function doc`](../functions/CHIDKeyboardPC_FindUVsFromMapping_0x451f78.md) |
| `DoDefaultMappings` | `0x451660` | Yes | [`function doc`](../functions/CHIDKeyboardPC_DoDefaultMappings_0x451660.md) |
| `~MenuScreen` | `0x4538d0` | Yes | [`function doc`](../functions/MenuScreen_dtor_MenuScreen_0x4538d0.md) |
| `~MenuScreen` | `0x45390c` | Yes | [`function doc`](../functions/MenuScreen_dtor_MenuScreen_0x45390c.md) |
| `Update` | `0x453910` | Yes | [`function doc`](../functions/MenuScreen_Update_0x453910.md) |
| `GainedFocus` | `0x457e0c` | Yes | [`function doc`](../functions/MenuScreen_GainedFocus_0x457e0c.md) |
| `SetPreviousScreen` | `0x457e10` | Yes | [`function doc`](../functions/MenuScreen_SetPreviousScreen_0x457e10.md) |
| `IsFlowScreen` | `0x457e14` | Yes | [`function doc`](../functions/MenuScreen_IsFlowScreen_0x457e14.md) |
| `IsPauseScreen` | `0x457e1c` | Yes | [`function doc`](../functions/MenuScreen_IsPauseScreen_0x457e1c.md) |
| `IsSaveLoadDeleteScreen` | `0x457e24` | Yes | [`function doc`](../functions/MenuScreen_IsSaveLoadDeleteScreen_0x457e24.md) |
| `OnBack` | `0x455afc` | Yes | [`function doc`](../functions/MenuScreen_OnBack_0x455afc.md) |
| `DrawBack` | `0x4539bc` | Yes | [`function doc`](../functions/MenuScreen_DrawBack_0x4539bc.md) |
| `IsFlow` | `0x457e2c` | Yes | [`function doc`](../functions/MenuScreen_IsFlow_0x457e2c.md) |
| `~FlowScreen` | `0x459a10` | Yes | [`function doc`](../functions/FlowScreen_dtor_FlowScreen_0x459a10.md) |
| `~MainMenuScreen` | `0x458708` | Yes | [`function doc`](../functions/MainMenuScreen_dtor_MainMenuScreen_0x458708.md) |
| `Update` | `0x45872c` | Yes | [`function doc`](../functions/MainMenuScreen_Update_0x45872c.md) |
| `Render` | `0x458794` | Yes | [`function doc`](../functions/FlowScreen_Render_0x458794.md) |
| `GainedFocus` | `0x4598b4` | Yes | [`function doc`](../functions/FlowScreen_GainedFocus_0x4598b4.md) |
| `SetPreviousScreen` | `0x4598c4` | Yes | [`function doc`](../functions/FlowScreen_SetPreviousScreen_0x4598c4.md) |
| `IsFlowScreen` | `0x45995c` | Yes | [`function doc`](../functions/FlowScreen_IsFlowScreen_0x45995c.md) |
| `IsPauseScreen` | `0x459964` | Yes | [`function doc`](../functions/FlowScreen_IsPauseScreen_0x459964.md) |
| `OnBack` | `0x45996c` | Yes | [`function doc`](../functions/MainMenuScreen_OnBack_0x45996c.md) |
| `IsFlow` | `0x459a08` | Yes | [`function doc`](../functions/FlowScreen_IsFlow_0x459a08.md) |
| `~FlowScreen` | `0x459ae8` | Yes | [`function doc`](../functions/FlowScreen_dtor_FlowScreen_0x459ae8.md) |
| `Update` | `0x459b0c` | Yes | [`function doc`](../functions/FlowScreen_Update_0x459b0c.md) |
| `OnBack` | `0x45a0a8` | Yes | [`function doc`](../functions/FlowScreen_OnBack_0x45a0a8.md) |
| `~SettingsScreen` | `0x45ad94` | Yes | [`function doc`](../functions/SettingsScreen_dtor_SettingsScreen_0x45ad94.md) |
| `OnBack` | `0x45adb8` | Yes | [`function doc`](../functions/SettingsScreen_OnBack_0x45adb8.md) |
| `~SelectScreen` | `0x466b5c` | Yes | [`function doc`](../functions/SelectScreen_dtor_SelectScreen_0x466b5c.md) |
| `~ControlsScreen` | `0x45b4ec` | Yes | [`function doc`](../functions/ControlsScreen_dtor_ControlsScreen_0x45b4ec.md) |
| `Update` | `0x45b510` | Yes | [`function doc`](../functions/CharSelectScreen_Update_0x45b510.md) |
| `Render` | `0x45b634` | Yes | [`function doc`](../functions/CharSelectScreen_Render_0x45b634.md) |
| `GetMenuLeft` | `0x45b8e8` | Yes | [`function doc`](../functions/CharSelectScreen_GetMenuLeft_0x45b8e8.md) |
| `GetMenuRight` | `0x45b8f4` | Yes | [`function doc`](../functions/SelectScreen_GetMenuRight_0x45b8f4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CHID`](CHID.md) |
| `struct_field` | [`OSArray<KeyboardButtonMapping>`](OSArray_KeyboardButtonMapping.md) |
| `struct_field` | [`CSprite2d`](CSprite2d.md) |
| `param_type` | [`CHIDKeyboard`](CHIDKeyboard.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CHIDKeyboardPC`](CHIDKeyboardPC.md) |
| `param_type` | [`AddMapping`](../types_funcdefs/AddMapping.md) |
| `param_type` | [`CHIDKeyboard`](CHIDKeyboard.md) |
| `param_type` | [`DoDefaultMappings`](../types_funcdefs/DoDefaultMappings.md) |
| `param_type` | [`GetMappingString.conflict`](../types_funcdefs/GetMappingString.conflict.md) |
| `param_type` | [`InternalCacheAnalogValues`](../types_funcdefs/InternalCacheAnalogValues.md) |
| `param_type` | [`InternalDrawHelpIcon`](../types_funcdefs/InternalDrawHelpIcon.md) |
| `param_type` | [`InternalFlushQueuedText`](../types_funcdefs/InternalFlushQueuedText.md) |
| `param_type` | [`InternalGetHelpSprite`](../types_funcdefs/InternalGetHelpSprite.md) |
| `param_type` | [`InternalGetInputType`](../types_funcdefs/InternalGetInputType.md) |
| `param_type` | [`InternalGetMappingWeight`](../types_funcdefs/InternalGetMappingWeight.md) |
| `param_type` | [`InternalImplements`](../types_funcdefs/InternalImplements.md) |
| `param_type` | [`InternalIsDoubleTapped`](../types_funcdefs/InternalIsDoubleTapped.md) |
| `param_type` | [`InternalIsJustPressed`](../types_funcdefs/InternalIsJustPressed.md) |
| `param_type` | [`InternalIsPressed`](../types_funcdefs/InternalIsPressed.md) |
| `param_type` | [`InternalIsReleased`](../types_funcdefs/InternalIsReleased.md) |
| `param_type` | [`InternalRemoveQueuedText`](../types_funcdefs/InternalRemoveQueuedText.md) |
| `param_type` | [`InternalReplaces`](../types_funcdefs/InternalReplaces.md) |
| `param_type` | [`LoadMappingsFromDisk`](../types_funcdefs/LoadMappingsFromDisk.md) |
| `param_type` | [`QueueTextRender`](../types_funcdefs/QueueTextRender.md) |
| `param_type` | [`ReplaceMapping`](../types_funcdefs/ReplaceMapping.md) |
| `param_type` | [`SaveMappingsToDisk`](../types_funcdefs/SaveMappingsToDisk.md) |
| `param_type` | [`~CHIDKeyboard`](../types_funcdefs/dtor_CHIDKeyboard.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CHID | CHID | 8 |  | merged filler bytes into base subobject (size from type `CHID`) |
| 0x8 | m_Mappings | OSArray<KeyboardButtonMapping> | 16 |  |  |
| 0x18 | m_Sprite | CSprite2d | 8 |  |  |
| 0x20 | m_nNumTextQueued | int | 4 |  |  |
| 0x24 | m_QueuedText | QueuedText[100] | 2400 |  |  |
| 0x984 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |

## References: `CHIDKeyboard`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949aa0` | — | — | DATA | Yes |
| `0x3313ec` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | COMPUTED_CALL | Yes |
| `0x86e588` | — | — | INDIRECTION | Yes |
| `0x8a6848` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef28` | — | — | DATA | Yes |
