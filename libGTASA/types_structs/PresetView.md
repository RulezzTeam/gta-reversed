# Struct `PresetView`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skeleton.cpp` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwChar`](../types_typedefs/RwChar.md) |
| `struct_field` | [`PresetView`](PresetView.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`PresetView`](PresetView.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pos | RwV3d | 12 |  |  |
| 0xc | el | RwReal | 4 |  |  |
| 0x10 | az | RwReal | 4 |  |  |
| 0x14 | nearClip | RwReal | 4 |  |  |
| 0x18 | farClip | RwReal | 4 |  |  |
| 0x20 | description | RwChar * | 8 |  |  |
| 0x28 | next | PresetView * | 8 |  |  |
