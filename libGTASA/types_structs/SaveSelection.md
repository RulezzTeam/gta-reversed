# Struct `SaveSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/SaveSelectScreen` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `SaveSelectScreen::SaveSelection::SaveSelection` |

Related class-like documentation: [`SaveSelection`](SaveSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`MenuSelection`](MenuSelection.md) |  |
| `composes` | ← | [`SaveScreenSelection`](SaveScreenSelection.md) |  |
| `composes` | ← | [`DeleteScreenSelection`](DeleteScreenSelection.md) |  |
| `composes` | ← | [`LoadScreenSelection`](LoadScreenSelection.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetColor` | `0x4662a8` | No | [`function doc`](../functions/SaveSelectScreen_SaveSelection_GetColor_0x4662a8.md) |
| `GetTitle` | `0x4662f8` | No | [`function doc`](../functions/SaveSelectScreen_SaveSelection_GetTitle_0x4662f8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`MenuSelection`](MenuSelection.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`DeleteScreenSelection`](DeleteScreenSelection.md) |
| `struct_field` | [`LoadScreenSelection`](LoadScreenSelection.md) |
| `struct_field` | [`SaveScreenSelection`](SaveScreenSelection.md) |
| `param_type` | [`GetColor`](../types_funcdefs/GetColor.md) |
| `param_type` | [`GetTitle`](../types_funcdefs/GetTitle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_MenuSelection | MenuSelection | 16 |  |  |
| 0x10 | slotNum | int | 4 |  |  |
| 0x14 | autosave | bool | 1 |  |  |
