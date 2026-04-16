# Struct `RwVideoMode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/badevice.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwVideoModeFlag`](../types_enums/RwVideoModeFlag.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`RwEngineGetVideoModeInfo`](../types_funcdefs/RwEngineGetVideoModeInfo.md) |
| `param_type` | [`RwEngineGetVideoModeInfo`](../types_funcdefs/RwEngineGetVideoModeInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | width | RwInt32 | 4 |  |  |
| 0x4 | height | RwInt32 | 4 |  |  |
| 0x8 | depth | RwInt32 | 4 |  |  |
| 0xc | flags | RwVideoModeFlag | 4 |  |  |
