# Struct `ActionSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/SelectScreen` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `SelectScreen::ActionSelection::ActionSelection` |

Related class-like documentation: [`ActionSelection`](ActionSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`MenuSelection`](MenuSelection.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~ActionSelection` | `0x461b9c` | No | [`function doc`](../functions/SelectScreen_ActionSelection_dtor_ActionSelection_0x461b9c.md) |
| `GetTextPercent` | `0x461ba0` | No | [`function doc`](../functions/SelectScreen_ActionSelection_GetTextPercent_0x461ba0.md) |
| `HandleInput` | `0x461ba8` | No | [`function doc`](../functions/SelectScreen_ActionSelection_HandleInput_0x461ba8.md) |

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
| `param_type` | [`GetTextPercent`](../types_funcdefs/GetTextPercent.md) |
| `param_type` | [`HandleInput`](../types_funcdefs/HandleInput.md) |
| `param_type` | [`~ActionSelection`](../types_funcdefs/dtor_ActionSelection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_MenuSelection | MenuSelection | 16 |  |  |
| 0x10 | OnSelect | _func_void_SelectScreen_ptr_int32 * | 8 |  |  |
| 0x18 | data | int | 4 |  |  |
