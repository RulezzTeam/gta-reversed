# Struct `DeleteScreenSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/DeleteScreen` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `DeleteScreen::DeleteScreenSelection::DeleteScreenSelection` |

Related class-like documentation: [`DeleteScreenSelection`](DeleteScreenSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`SaveSelection`](SaveSelection.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~DeleteScreenSelection` | `0x466834` | No | [`function doc`](../functions/DeleteScreen_DeleteScreenSelection_dtor_DeleteScreenSelection_0x466834.md) |
| `HandleInput` | `0x466838` | No | [`function doc`](../functions/DeleteScreen_DeleteScreenSelection_HandleInput_0x466838.md) |
| `ConfirmDelete` | `0x4669c0` | No | [`function doc`](../functions/DeleteScreen_DeleteScreenSelection_ConfirmDelete_0x4669c0.md) |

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
| `param_type` | [`~DeleteScreenSelection`](../types_funcdefs/dtor_DeleteScreenSelection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_SaveSelection | SaveSelection | 24 |  |  |
