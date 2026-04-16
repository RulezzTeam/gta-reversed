# Struct `RxObjSpace3DVertex`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pip2model.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`RwTexCoords`](RwTexCoords.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rwIm3DPoolStash`](rwIm3DPoolStash.md) |
| `typedef_base` | [`RwIm3DVertex`](../types_typedefs/RwIm3DVertex.md) |
| `typedef_base` | [`RxObjSpace3DLitVertex`](../types_typedefs/RxObjSpace3DLitVertex.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | position | RwV3d | 12 |  |  |
| 0xc | normal | RwV3d | 12 |  |  |
| 0x18 | color | RwRGBA | 4 |  |  |
| 0x1c | texCoords | RwTexCoords | 8 |  |  |
