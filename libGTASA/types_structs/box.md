# Struct `box`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/palquant.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rwPalQuant`](rwPalQuant.md) |
| `param_type` | [`addvolume`](../types_funcdefs/addvolume.md) |
| `param_type` | [`assignindex`](../types_funcdefs/assignindex.md) |
| `param_type` | [`nMaximize`](../types_funcdefs/nMaximize.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | col0 | RwRGBA | 4 |  |  |
| 0x4 | col1 | RwRGBA | 4 |  |  |
