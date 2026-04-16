# Struct `MenuSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/SelectScreen` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `SelectScreen::MenuSelection::MenuSelection` |

Related class-like documentation: [`MenuSelection`](MenuSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`KeyboardMappingSelection`](KeyboardMappingSelection.md) |  |
| `composes` | ← | [`ActionSelection`](ActionSelection.md) |  |
| `composes` | ← | [`SaveSelection`](SaveSelection.md) |  |
| `composes` | ← | [`SettingSelection`](SettingSelection.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetTextPercent` | `0x4611bc` | No | [`function doc`](../functions/SelectScreen_MenuSelection_GetTextPercent_0x4611bc.md) |
| `GetColor` | `0x4611c8` | No | [`function doc`](../functions/SelectScreen_MenuSelection_GetColor_0x4611c8.md) |
| `GetTitle` | `0x4611e0` | No | [`function doc`](../functions/SelectScreen_MenuSelection_GetTitle_0x4611e0.md) |
| `SetDefault` | `0x4612c4` | No | [`function doc`](../functions/SelectScreen_MenuSelection_SetDefault_0x4612c4.md) |
| `Deselected` | `0x4612c8` | No | [`function doc`](../functions/SelectScreen_MenuSelection_Deselected_0x4612c8.md) |
| `Render` | `0x4612cc` | No | [`function doc`](../functions/SelectScreen_MenuSelection_Render_0x4612cc.md) |
| `~MenuSelection` | `0x4662a0` | No | [`function doc`](../functions/SelectScreen_MenuSelection_dtor_MenuSelection_0x4662a0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ActionSelection`](ActionSelection.md) |
| `struct_field` | [`KeyboardMappingSelection`](KeyboardMappingSelection.md) |
| `struct_field` | [`OSArray<SelectScreen::MenuSelection_*>`](OSArray_SelectScreen_MenuSelection_ptr.md) |
| `struct_field` | [`SaveSelection`](SaveSelection.md) |
| `struct_field` | [`SettingSelection`](SettingSelection.md) |
| `param_type` | [`AddItem`](../types_funcdefs/AddItem.md) |
| `param_type` | [`Deselected`](../types_funcdefs/Deselected.md) |
| `param_type` | [`GetColor`](../types_funcdefs/GetColor.md) |
| `param_type` | [`GetTextPercent`](../types_funcdefs/GetTextPercent.md) |
| `param_type` | [`GetTitle`](../types_funcdefs/GetTitle.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`SetDefault`](../types_funcdefs/SetDefault.md) |
| `param_type` | [`~MenuSelection`](../types_funcdefs/dtor_MenuSelection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$MenuSelection | _func_int * * | 8 |  |  |
| 0x8 | tag | char * | 8 |  |  |
