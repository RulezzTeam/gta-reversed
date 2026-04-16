# Struct `rpMultiTextureRegEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/multiTex.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwPlatformID`](../types_enums/RwPlatformID.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpMultiTexture`](RpMultiTexture.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | platformID | RwPlatformID | 4 |  |  |
| 0x4 | pluginID | RwUInt32 | 4 |  |  |
| 0x8 | materialOffset | RwUInt32 | 4 |  |  |
| 0xc | extensionSize | RwUInt32 | 4 |  |  |
