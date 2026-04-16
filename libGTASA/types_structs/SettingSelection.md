# Struct `SettingSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/SelectScreen` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `SelectScreen::SettingSelection::SettingSelection` |

Related class-like documentation: [`SettingSelection`](SettingSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`MenuSelection`](MenuSelection.md) |  |
| `composes` | ← | [`RadioSelection`](RadioSelection.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `HandleInput` | `0x32fec0` | No | [`function doc`](../functions/SelectScreen_SettingSelection_HandleInput_0x32fec0.md) |
| `~SettingSelection` | `0x461c38` | No | [`function doc`](../functions/SelectScreen_SettingSelection_dtor_SettingSelection_0x461c38.md) |
| `Render` | `0x461c3c` | No | [`function doc`](../functions/SelectScreen_SettingSelection_Render_0x461c3c.md) |
| `HandleInput` | `0x461e70` | No | [`function doc`](../functions/SelectScreen_SettingSelection_HandleInput_0x461e70.md) |
| `SetDefault` | `0x4632e0` | No | [`function doc`](../functions/SelectScreen_SettingSelection_SetDefault_0x4632e0.md) |
| `Deselected` | `0x463310` | No | [`function doc`](../functions/SelectScreen_SettingSelection_Deselected_0x463310.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`MenuSelection`](MenuSelection.md) |
| `struct_field` | [`MobileSetting`](../types_enums/MobileSetting.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RadioSelection`](RadioSelection.md) |
| `param_type` | [`Deselected`](../types_funcdefs/Deselected.md) |
| `param_type` | [`HandleInput`](../types_funcdefs/HandleInput.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`SetDefault`](../types_funcdefs/SetDefault.md) |
| `param_type` | [`~SettingSelection`](../types_funcdefs/dtor_SettingSelection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_MenuSelection | MenuSelection | 16 |  |  |
| 0x10 | forSetting | MobileSetting | 4 |  |  |
| 0x14 | curMoveReq | float | 4 |  |  |
| 0x18 | sliderX1 | float | 4 |  |  |
| 0x1c | sliderX2 | float | 4 |  |  |
| 0x20 | sliding | bool | 1 |  |  |
