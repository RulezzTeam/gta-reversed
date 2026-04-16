# Struct `rpMTEffectGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/multiTexEffect.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RpMTEffectDict`](RpMTEffectDict.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwChar`](../types_typedefs/RwChar.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rpMultiTextureGlobals`](rpMultiTextureGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dictList | RwLinkList | 16 |  |  |
| 0x10 | currentDict | RpMTEffectDict * | 8 |  |  |
| 0x18 | pathSize | RwInt32 | 4 |  |  |
| 0x20 | path | RwChar * | 8 |  |  |
| 0x28 | scratchMem | RwChar * | 8 |  |  |
