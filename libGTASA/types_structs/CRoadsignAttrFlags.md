# Struct `CRoadsignAttrFlags`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2DEffect.h` |
| **Size** | 2 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Roadsign_GetNumLettersFromFlags`](../types_funcdefs/Roadsign_GetNumLettersFromFlags.md) |
| `param_type` | [`Roadsign_GetNumLinesFromFlags`](../types_funcdefs/Roadsign_GetNumLinesFromFlags.md) |
| `param_type` | [`Roadsign_GetPaletteIDFromFlags`](../types_funcdefs/Roadsign_GetPaletteIDFromFlags.md) |
| `union_field` | [`anon_union_2_2_2f7cbac0_for_CRoadsignAttr_5`](../types_unions/anon_union_2_2_2f7cbac0_for_CRoadsignAttr_5.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nNumLetters | uint16:2 | 1 | bitfield[None+None] |  |
| 0x0 | nNumLines | uint16:2 | 1 | bitfield[None+None] |  |
| 0x0 | nPaletteID | uint16:2 | 1 | bitfield[None+None] |  |
