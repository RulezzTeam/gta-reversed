# Struct `KeyboardMappingSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/KeyboardControlsScreen` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `KeyboardControlsScreen::KeyboardMappingSelection::KeyboardMappingSelection` |

Related class-like documentation: [`KeyboardMappingSelection`](KeyboardMappingSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`MenuSelection`](MenuSelection.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~KeyboardMappingSelection` | `0x460f2c` | No | [`function doc`](../functions/KeyboardControlsScreen_KeyboardMappingSelection_dtor_KeyboardMappingSelection_0x460f2c.md) |
| `Render` | `0x460f30` | No | [`function doc`](../functions/KeyboardControlsScreen_KeyboardMappingSelection_Render_0x460f30.md) |
| `HandleInput` | `0x461234` | No | [`function doc`](../functions/KeyboardControlsScreen_KeyboardMappingSelection_HandleInput_0x461234.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`MenuSelection`](MenuSelection.md) |
| `struct_field` | [`_func_void_SelectScreen_ptr_int32`](../types_funcdefs/func_void_SelectScreen_ptr_int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`HandleInput`](../types_funcdefs/HandleInput.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`~KeyboardMappingSelection`](../types_funcdefs/dtor_KeyboardMappingSelection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_MenuSelection | MenuSelection | 16 |  |  |
| 0x10 | OnSelect | _func_void_SelectScreen_ptr_int32 * | 8 |  |  |
| 0x18 | data | int | 4 |  |  |
