# Struct `EffectRegEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/multiTexEffect.cpp` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwPlatformID`](../types_enums/RwPlatformID.md) |
| `struct_field` | [`rpMTEffectDestroyCallBack`](../types_typedefs/rpMTEffectDestroyCallBack.md) |
| `struct_field` | [`rpMTEffectStreamReadCallBack`](../types_typedefs/rpMTEffectStreamReadCallBack.md) |
| `struct_field` | [`rpMTEffectStreamWriteCallBack`](../types_typedefs/rpMTEffectStreamWriteCallBack.md) |
| `struct_field` | [`rpMTEffectStreamGetSizeCallBack`](../types_typedefs/rpMTEffectStreamGetSizeCallBack.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | platformID | RwPlatformID | 4 |  |  |
| 0x8 | destroy | rpMTEffectDestroyCallBack | 8 |  |  |
| 0x10 | streamRead | rpMTEffectStreamReadCallBack | 8 |  |  |
| 0x18 | streamWrite | rpMTEffectStreamWriteCallBack | 8 |  |  |
| 0x20 | streamGetSize | rpMTEffectStreamGetSizeCallBack | 8 |  |  |
