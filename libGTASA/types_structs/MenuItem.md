# Struct `MenuItem`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/FlowScreen` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`_func_void`](../types_funcdefs/func_void.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<FlowScreen::MenuItem>`](OSArray_FlowScreen_MenuItem.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | itemTex | RwTexture * | 8 |  |  |
| 0x8 | text | char * | 8 |  |  |
| 0x10 | selected | _func_void * | 8 |  |  |
