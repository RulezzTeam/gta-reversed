# Struct `SkinSplitData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skin.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpSkin`](RpSkin.md) |
| `struct_field` | [`SkinGlobals`](SkinGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | boneLimit | RwUInt32 | 4 |  |  |
| 0x4 | numMeshes | RwUInt32 | 4 |  |  |
| 0x8 | numRLE | RwUInt32 | 4 |  |  |
| 0x10 | matrixRemapIndices | RwUInt8 * | 8 |  |  |
| 0x18 | meshRLECount | RwUInt8 * | 8 |  |  |
| 0x20 | meshRLE | RwUInt8 * | 8 |  |  |
