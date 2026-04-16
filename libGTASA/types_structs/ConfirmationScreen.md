# Struct `ConfirmationScreen`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ConfirmationScreen::ConfirmationScreen` |

Related class-like documentation: [`ConfirmationScreen`](ConfirmationScreen.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CharSelectScreen`](CharSelectScreen.md) |  |
| `composes` | ← | [`YesNoScreen`](YesNoScreen.md) |  |
| `composes` | ← | [`CloudWaitScreen`](CloudWaitScreen.md) |  |
| `composes` | ← | [`OkScreen`](OkScreen.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetStartY` | `0x467538` | No | [`function doc`](../functions/ConfirmationScreen_GetStartY_0x467538.md) |
| `Render` | `0x467544` | No | [`function doc`](../functions/ConfirmationScreen_Render_0x467544.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CharSelectScreen`](CharSelectScreen.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CloudWaitScreen`](CloudWaitScreen.md) |
| `struct_field` | [`OkScreen`](OkScreen.md) |
| `struct_field` | [`YesNoScreen`](YesNoScreen.md) |
| `param_type` | [`GetStartY`](../types_funcdefs/GetStartY.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CharSelectScreen | CharSelectScreen | 96 |  |  |
| 0x60 | subtitle | char * | 8 |  |  |
