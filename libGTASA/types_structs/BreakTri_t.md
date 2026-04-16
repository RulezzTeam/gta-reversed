# Struct `BreakTri_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BreakObject.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`BreakGroup_t`](BreakGroup_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_verts | RwV3d[3] | 36 |  |  |
| 0x24 | m_texCoords | RwTexCoords[3] | 24 |  |  |
| 0x3c | m_col | RwRGBA[3] | 12 |  |  |
