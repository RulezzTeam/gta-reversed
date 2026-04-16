# Struct `SaveScreenSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/SaveScreen` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `SaveScreen::SaveScreenSelection::SaveScreenSelection` |

Related class-like documentation: [`SaveScreenSelection`](SaveScreenSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`SaveSelection`](SaveSelection.md) |  |
| `composes` | → | [`SaveScreen`](SaveScreen.md) |  |
| `composes` | ← | [`SaveScreen`](SaveScreen.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Save` | `0x329b70` | No | [`function doc`](../functions/SaveScreen_SaveScreenSelection_Save_0x329b70.md) |
| `~SaveScreenSelection` | `0x466f38` | No | [`function doc`](../functions/SaveScreen_SaveScreenSelection_dtor_SaveScreenSelection_0x466f38.md) |
| `HandleInput` | `0x466f3c` | No | [`function doc`](../functions/SaveScreen_SaveScreenSelection_HandleInput_0x466f3c.md) |
| `ConfirmSave` | `0x4670fc` | No | [`function doc`](../functions/SaveScreen_SaveScreenSelection_ConfirmSave_0x4670fc.md) |
| `Save` | `0x467100` | No | [`function doc`](../functions/SaveScreen_SaveScreenSelection_Save_0x467100.md) |
| `SaveDone` | `0x4672b4` | No | [`function doc`](../functions/SaveScreen_SaveScreenSelection_SaveDone_0x4672b4.md) |
| `SaveFailed` | `0x467304` | No | [`function doc`](../functions/SaveScreen_SaveScreenSelection_SaveFailed_0x467304.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SaveSelection`](SaveSelection.md) |
| `struct_field` | [`SaveScreen`](SaveScreen.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`SaveScreen`](SaveScreen.md) |
| `param_type` | [`HandleInput`](../types_funcdefs/HandleInput.md) |
| `param_type` | [`Save`](../types_funcdefs/Save.md) |
| `param_type` | [`~SaveScreenSelection`](../types_funcdefs/dtor_SaveScreenSelection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_SaveSelection | SaveSelection | 24 |  |  |
| 0x18 | ownerScreen | SaveScreen * | 8 |  |  |
