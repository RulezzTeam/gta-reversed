# Struct `LoadScreenSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/LoadScreen` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `LoadScreen::LoadScreenSelection::LoadScreenSelection` |

Related class-like documentation: [`LoadScreenSelection`](LoadScreenSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`SaveSelection`](SaveSelection.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Load` | `0x31d290` | No | [`function doc`](../functions/LoadScreen_LoadScreenSelection_Load_0x31d290.md) |
| `~LoadScreenSelection` | `0x4662a4` | No | [`function doc`](../functions/LoadScreen_LoadScreenSelection_dtor_LoadScreenSelection_0x4662a4.md) |
| `HandleInput` | `0x4664f4` | No | [`function doc`](../functions/LoadScreen_LoadScreenSelection_HandleInput_0x4664f4.md) |
| `ConfirmLoad` | `0x466694` | No | [`function doc`](../functions/LoadScreen_LoadScreenSelection_ConfirmLoad_0x466694.md) |
| `Load` | `0x466698` | No | [`function doc`](../functions/LoadScreen_LoadScreenSelection_Load_0x466698.md) |
| `LoadFailed` | `0x46680c` | No | [`function doc`](../functions/LoadScreen_LoadScreenSelection_LoadFailed_0x46680c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SaveSelection`](SaveSelection.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`HandleInput`](../types_funcdefs/HandleInput.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`~LoadScreenSelection`](../types_funcdefs/dtor_LoadScreenSelection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_SaveSelection | SaveSelection | 21 |  |  |
| 0x15 | shouldConfirm | bool | 1 |  |  |
| 0x16 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
